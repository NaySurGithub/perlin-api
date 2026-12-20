#include "../host/PluginDependencies.hpp"
#include <iostream>

using namespace perlin::mods;
int main() {
    std::vector<PluginDescriptor> mods{
        {"addon", "1", {{"lib", ">=1.9"}}},
        {"lib", "1.10.0"},
        {"needs-old", "1", {{"lib", "1.8"}}},
        {"cycle-a", "", {{"cycle-b", "*"}}},
        {"cycle-b", "", {{"cycle-a", "*"}}},
        {"broken", ""},
        {"consumer", "", {{"broken", "*"}}},
        {"missing", "", {{"absent", "*"}}},
        {"another", "1", {{"addon", "*"}}}};
    std::vector<size_t> order;
    LoadInDependencyOrder(mods, [&](size_t i) -> std::string {
        order.push_back(i);
        return i == 5 ? "init failed" : "";
    });
    if (order != std::vector<size_t>{1,5,0,8}) return 1;
    for (size_t i : {2,3,4,5,6,7})
        if (mods[i].error.empty()) return 2;
    if (VersionMatches("2.bad", ">=1") || VersionMatches("1.2", ">=1.2.1") ||
        VersionMatches("2.0", ">=1.") || !VersionMatches("2.0", ">=1.2.3")) return 3;
    std::cout << "Dependency ordering, failure propagation, versions and cycles passed\n";
}
