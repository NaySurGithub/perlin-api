#pragma once
#include <array>
#include <charconv>
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace perlin::mods {
    struct PluginRequirement {
        std::string id, version;
    };
    struct PluginDescriptor {
        std::string id, version;
        std::vector<PluginRequirement> dependencies;
        std::string error;
    };

    inline bool VersionMatches(std::string_view actual, std::string_view required) {
        if (required == "*") return true;
        if (!required.starts_with(">=")) return !required.empty() && actual == required;
        const auto numeric = [](std::string_view text) -> std::optional<std::array<unsigned, 3>> {
            std::array<unsigned, 3> parts{};
            for (auto& part : parts) {
                if (text.empty()) return {};
                const auto end = text.data() + text.size();
                const auto [p, ec] = std::from_chars(text.data(), end, part);
                if (ec != std::errc{}) return {};
                if (p == end) return parts;
                if (*p != '.') return {};
                text.remove_prefix(p - text.data() + 1);
            }
            return {};
        };
        auto have = numeric(actual), need = numeric(required.substr(2));
        return have && need && *have >= *need;
    }

    template<class Load>
    void LoadInDependencyOrder(std::vector<PluginDescriptor>& plugins, Load load) {
        std::map<std::string, size_t> byId;
        for (size_t i = 0; i < plugins.size(); ++i) {
            auto [entry, added] = byId.emplace(plugins[i].id, i);
            if (!added) plugins[i].error = plugins[entry->second].error = "duplicate plugin id";
        }
        std::vector<size_t> pending(plugins.size());
        std::vector<std::vector<size_t>> consumers(plugins.size());
        std::vector<size_t> queue;
        for (size_t i = 0; i < plugins.size(); ++i) {
            auto& mod = plugins[i];
            for (const auto& dep : mod.dependencies) {
                if (!mod.error.empty()) break;
                auto it = byId.find(dep.id);
                if (it == byId.end()) {
                    mod.error = "missing " + dep.id;
                } else if (!VersionMatches(plugins[it->second].version, dep.version)) {
                    mod.error = "requires " + dep.id + " " + dep.version;
                } else {
                    ++pending[i];
                    consumers[it->second].push_back(i);
                }
            }
            if (!pending[i]) queue.push_back(i);
        }
        for (size_t j = 0; j < queue.size(); ++j) {
            const size_t i = queue[j];
            auto& mod = plugins[i];
            if (mod.error.empty()) mod.error = load(i);
            for (size_t k : consumers[i]) {
                if (!mod.error.empty() && plugins[k].error.empty())
                    plugins[k].error = "unavailable " + mod.id;
                if (!--pending[k]) queue.push_back(k);
            }
        }
        for (size_t i = 0; i < plugins.size(); ++i)
            if (pending[i]) plugins[i].error = "dependency cycle or blocked by cycle";
    }
}
