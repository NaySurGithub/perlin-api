#pragma once
#include "perlin/rpc.hpp"

namespace perlin::api {
    inline ::perlin::Result<void> log(::perlin::abi::LogLevel level, std::string text) {
        return ::perlin::call<::perlin::abi::Op::Log>(::perlin::abi::LogRequest{level, std::move(text)});
    }
    inline ::perlin::Result<::perlin::abi::Meta> meta() {
        return ::perlin::call<::perlin::abi::Op::Meta>();
    }
    inline ::perlin::Result<int64_t> clock() {
        return ::perlin::call<::perlin::abi::Op::Clock>();
    }
    inline ::perlin::Result<::perlin::abi::ApiInfoResponse> api_info() {
        return ::perlin::call<::perlin::abi::Op::ApiInfo>();
    }
    inline ::perlin::Result<::perlin::abi::CapabilityList> capabilities() {
        return ::perlin::call<::perlin::abi::Op::Capabilities>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerState> player_state() {
        return ::perlin::call<::perlin::abi::Op::PlayerState>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerEffectsResponse> player_effects() {
        return ::perlin::call<::perlin::abi::Op::PlayerEffects>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerLookResponse> player_look() {
        return ::perlin::call<::perlin::abi::Op::PlayerLook>();
    }
    inline ::perlin::Result<::perlin::abi::ScoreboardInfo> scoreboard_get() {
        return ::perlin::call<::perlin::abi::Op::ScoreboardGet>();
    }
    inline ::perlin::Result<::perlin::abi::BossbarListResponse> bossbar_list() {
        return ::perlin::call<::perlin::abi::Op::BossbarList>();
    }
    inline ::perlin::Result<::perlin::abi::Inventory> inventory() {
        return ::perlin::call<::perlin::abi::Op::Inventory>();
    }
    inline ::perlin::Result<void> inventory_select(int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::InventorySelect>(::perlin::abi::InventorySelectRequest{slot});
    }
    inline ::perlin::Result<void> inventory_drop(int32_t count) {
        return ::perlin::call<::perlin::abi::Op::InventoryDrop>(::perlin::abi::InventoryDropRequest{count});
    }
    inline ::perlin::Result<void> inventory_swap(int32_t a, int32_t b) {
        return ::perlin::call<::perlin::abi::Op::InventorySwap>(::perlin::abi::InventorySwapRequest{a, b});
    }
    inline ::perlin::Result<void> inventory_click(int32_t slot, bool right, bool shift) {
        return ::perlin::call<::perlin::abi::Op::InventoryClick>(::perlin::abi::InventoryClickRequest{slot, right, shift});
    }
    inline ::perlin::Result<void> inventory_open() {
        return ::perlin::call<::perlin::abi::Op::InventoryOpen>();
    }
    inline ::perlin::Result<void> inventory_close() {
        return ::perlin::call<::perlin::abi::Op::InventoryClose>();
    }
    inline ::perlin::Result<::perlin::abi::ItemInfoData> item_info(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ItemInfo>(::perlin::abi::ItemInfoRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ItemNamesResponse> item_names() {
        return ::perlin::call<::perlin::abi::Op::ItemNames>();
    }
    inline ::perlin::Result<void> slot_overlay(const ::perlin::abi::SlotOverlayData& request) {
        return ::perlin::call<::perlin::abi::Op::SlotOverlay>(request);
    }
    inline ::perlin::Result<void> slot_overlay_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::SlotOverlayClear>(::perlin::abi::SlotOverlayClearRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::WorldState> world_state() {
        return ::perlin::call<::perlin::abi::Op::WorldState>();
    }
    inline ::perlin::Result<::perlin::abi::BlockInfo> block(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::Block>(::perlin::abi::BlockRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::Region> region(int32_t x0, int32_t y0, int32_t z0, int32_t x1, int32_t y1, int32_t z1) {
        return ::perlin::call<::perlin::abi::Op::Region>(::perlin::abi::RegionRequest{x0, y0, z0, x1, y1, z1});
    }
    inline ::perlin::Result<::perlin::abi::RayHit> raycast(double ox, double oy, double oz, double dx, double dy, double dz, double maxDistance, bool liquids) {
        return ::perlin::call<::perlin::abi::Op::Raycast>(::perlin::abi::RaycastRequest{ox, oy, oz, dx, dy, dz, maxDistance, liquids});
    }
    inline ::perlin::Result<::perlin::abi::AimState> aim() {
        return ::perlin::call<::perlin::abi::Op::Aim>();
    }
    inline ::perlin::Result<::perlin::abi::FindBlocksResponse> find_blocks(int32_t x, int32_t y, int32_t z, int32_t radius, int32_t limit, bool exact, std::string name) {
        return ::perlin::call<::perlin::abi::Op::FindBlocks>(::perlin::abi::FindBlocksRequest{x, y, z, radius, limit, exact, std::move(name)});
    }
    inline ::perlin::Result<bool> chunk_loaded(int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ChunkLoaded>(::perlin::abi::ChunkLoadedRequest{x, z});
    }
    inline ::perlin::Result<::perlin::abi::BlockNamesResponse> block_names() {
        return ::perlin::call<::perlin::abi::Op::BlockNames>();
    }
    inline ::perlin::Result<::perlin::abi::BlockProps> block_props(std::string name) {
        return ::perlin::call<::perlin::abi::Op::BlockProps>(::perlin::abi::BlockPropsRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::BlockEntityInfo> block_entity_data(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::BlockEntityData>(::perlin::abi::BlockEntityDataRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::RestText> display_name(::perlin::abi::NameKind kind, std::string id, int32_t aux) {
        return ::perlin::call<::perlin::abi::Op::DisplayName>(::perlin::abi::DisplayNameRequest{kind, std::move(id), aux});
    }
    inline ::perlin::Result<::perlin::abi::BreakState> break_progress() {
        return ::perlin::call<::perlin::abi::Op::BreakProgress>();
    }
    inline ::perlin::Result<::perlin::abi::RestBytes> map_chunk(int32_t x, int32_t z, int32_t caveY) {
        return ::perlin::call<::perlin::abi::Op::MapChunk>(::perlin::abi::MapChunkRequest{x, z, caveY});
    }
    inline ::perlin::Result<::perlin::abi::EntitiesResponse> entities(double radius, std::string type, bool playersOnly, bool includeItems) {
        return ::perlin::call<::perlin::abi::Op::Entities>(::perlin::abi::EntitiesRequest{radius, std::move(type), playersOnly, includeItems});
    }
    inline ::perlin::Result<::perlin::abi::Entity> entity_by_id(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::EntityById>(::perlin::abi::EntityByIdRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::PlayerListResponse> player_list() {
        return ::perlin::call<::perlin::abi::Op::PlayerList>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> options() {
        return ::perlin::call<::perlin::abi::Op::Options>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> option_get(std::string key) {
        return ::perlin::call<::perlin::abi::Op::OptionGet>(::perlin::abi::OptionGetRequest{std::move(key)});
    }
    inline ::perlin::Result<void> option_set(std::string key, std::string value) {
        return ::perlin::call<::perlin::abi::Op::OptionSet>(::perlin::abi::OptionSetRequest{std::move(key), std::move(value)});
    }
    inline ::perlin::Result<::perlin::abi::ScreenState> screen() {
        return ::perlin::call<::perlin::abi::Op::Screen>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> translate(std::string key) {
        return ::perlin::call<::perlin::abi::Op::Translate>(::perlin::abi::TranslateRequest{std::move(key)});
    }
    inline ::perlin::Result<void> reload_resources() {
        return ::perlin::call<::perlin::abi::Op::ReloadResources>();
    }
    inline ::perlin::Result<::perlin::abi::Perspective> perspective_get() {
        return ::perlin::call<::perlin::abi::Op::PerspectiveGet>();
    }
    inline ::perlin::Result<void> perspective_set(::perlin::abi::Perspective perspective) {
        return ::perlin::call<::perlin::abi::Op::PerspectiveSet>(::perlin::abi::PerspectiveSetRequest{perspective});
    }
    inline ::perlin::Result<::perlin::abi::ResourcePacksResponse> resource_packs() {
        return ::perlin::call<::perlin::abi::Op::ResourcePacks>();
    }
    inline ::perlin::Result<bool> input_down(std::string name) {
        return ::perlin::call<::perlin::abi::Op::InputDown>(::perlin::abi::InputDownRequest{std::move(name)});
    }
    inline ::perlin::Result<void> input_override(const ::perlin::abi::InputOverrideState& request) {
        return ::perlin::call<::perlin::abi::Op::InputOverride>(request);
    }
    inline ::perlin::Result<void> key_register(std::string id, std::string label, std::string fallback) {
        return ::perlin::call<::perlin::abi::Op::KeyRegister>(::perlin::abi::KeyRegisterRequest{std::move(id), std::move(label), std::move(fallback)});
    }
    inline ::perlin::Result<::perlin::abi::InputActionsResponse> input_actions() {
        return ::perlin::call<::perlin::abi::Op::InputActions>();
    }
    inline ::perlin::Result<::perlin::abi::MousePositionResponse> mouse_position() {
        return ::perlin::call<::perlin::abi::Op::MousePosition>();
    }
    inline ::perlin::Result<void> chat(std::string text) {
        return ::perlin::call<::perlin::abi::Op::Chat>(::perlin::abi::ChatRequest{std::move(text)});
    }
    inline ::perlin::Result<void> command(std::string line) {
        return ::perlin::call<::perlin::abi::Op::Command>(::perlin::abi::CommandRequest{std::move(line)});
    }
    inline ::perlin::Result<void> local_message(std::string text) {
        return ::perlin::call<::perlin::abi::Op::LocalMessage>(::perlin::abi::LocalMessageRequest{std::move(text)});
    }
    inline ::perlin::Result<void> command_register(std::string name, std::string usage, std::string description) {
        return ::perlin::call<::perlin::abi::Op::CommandRegister>(::perlin::abi::CommandRegisterRequest{std::move(name), std::move(usage), std::move(description)});
    }
    inline ::perlin::Result<void> command_unregister(std::string name) {
        return ::perlin::call<::perlin::abi::Op::CommandUnregister>(::perlin::abi::CommandUnregisterRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ServerCommandsResponse> server_commands() {
        return ::perlin::call<::perlin::abi::Op::ServerCommands>();
    }
    inline ::perlin::Result<void> toast(std::string text, int32_t ms) {
        return ::perlin::call<::perlin::abi::Op::Toast>(::perlin::abi::ToastRequest{std::move(text), ms});
    }
    inline ::perlin::Result<void> title(std::string title, std::string subtitle, int32_t fadeIn, int32_t stay, int32_t fadeOut) {
        return ::perlin::call<::perlin::abi::Op::Title>(::perlin::abi::TitleRequest{std::move(title), std::move(subtitle), fadeIn, stay, fadeOut});
    }
    inline ::perlin::Result<::perlin::abi::ChatHistoryResponse> chat_history(uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::ChatHistory>(::perlin::abi::ChatHistoryRequest{count});
    }
    inline ::perlin::Result<::perlin::abi::TitleStateData> title_state() {
        return ::perlin::call<::perlin::abi::Op::TitleState>();
    }
    inline ::perlin::Result<void> swing_arm() {
        return ::perlin::call<::perlin::abi::Op::SwingArm>();
    }
    inline ::perlin::Result<void> use_item() {
        return ::perlin::call<::perlin::abi::Op::UseItem>();
    }
    inline ::perlin::Result<void> use_on_block(int32_t x, int32_t y, int32_t z, ::perlin::abi::Face face) {
        return ::perlin::call<::perlin::abi::Op::UseOnBlock>(::perlin::abi::UseOnBlockRequest{x, y, z, face});
    }
    inline ::perlin::Result<void> attack_entity(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::AttackEntity>(::perlin::abi::AttackEntityRequest{entity});
    }
    inline ::perlin::Result<void> interact_entity(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::InteractEntity>(::perlin::abi::InteractEntityRequest{entity});
    }
    inline ::perlin::Result<void> break_block(int32_t x, int32_t y, int32_t z, ::perlin::abi::Face face) {
        return ::perlin::call<::perlin::abi::Op::BreakBlock>(::perlin::abi::BreakBlockRequest{x, y, z, face});
    }
    inline ::perlin::Result<void> look(float yaw, float pitch) {
        return ::perlin::call<::perlin::abi::Op::Look>(::perlin::abi::LookRequest{yaw, pitch});
    }
    inline ::perlin::Result<void> respawn() {
        return ::perlin::call<::perlin::abi::Op::Respawn>();
    }
    inline ::perlin::Result<void> disconnect() {
        return ::perlin::call<::perlin::abi::Op::Disconnect>();
    }
    inline ::perlin::Result<void> play_sound(std::string name, bool positional, float x, float y, float z, float volume, float pitch) {
        return ::perlin::call<::perlin::abi::Op::PlaySound>(::perlin::abi::PlaySoundRequest{std::move(name), positional, x, y, z, volume, pitch});
    }
    inline ::perlin::Result<void> jump() {
        return ::perlin::call<::perlin::abi::Op::Jump>();
    }
    inline ::perlin::Result<void> ui_submit(std::string layer, int32_t z, std::vector<uint8_t> commands) {
        return ::perlin::call<::perlin::abi::Op::UiSubmit>(::perlin::abi::UiSubmitRequest{std::move(layer), z, std::move(commands)});
    }
    inline ::perlin::Result<void> ui_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::UiClear>(::perlin::abi::UiClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<float> ui_measure(std::string text, float scale) {
        return ::perlin::call<::perlin::abi::Op::UiMeasure>(::perlin::abi::UiMeasureRequest{std::move(text), scale});
    }
    inline ::perlin::Result<uint32_t> gfx_texture_create(int32_t width, int32_t height, bool linear, std::vector<uint8_t> rgba) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureCreate>(::perlin::abi::GfxTextureCreateRequest{width, height, linear, std::move(rgba)});
    }
    inline ::perlin::Result<void> gfx_texture_update(uint32_t id, int32_t x, int32_t y, int32_t width, int32_t height, std::vector<uint8_t> rgba) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureUpdate>(::perlin::abi::GfxTextureUpdateRequest{id, x, y, width, height, std::move(rgba)});
    }
    inline ::perlin::Result<void> gfx_texture_destroy(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureDestroy>(::perlin::abi::GfxTextureDestroyRequest{id});
    }
    inline ::perlin::Result<void> gfx_submit(std::string layer, int32_t z, std::vector<uint8_t> blob) {
        return ::perlin::call<::perlin::abi::Op::GfxSubmit>(::perlin::abi::GfxSubmitRequest{std::move(layer), z, std::move(blob)});
    }
    inline ::perlin::Result<void> gfx_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::GfxClear>(::perlin::abi::GfxClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<::perlin::abi::GfxDisplayInfo> gfx_display() {
        return ::perlin::call<::perlin::abi::Op::GfxDisplay>();
    }
    inline ::perlin::Result<::perlin::abi::GfxImageLoadResponse> gfx_image_load(std::string path) {
        return ::perlin::call<::perlin::abi::Op::GfxImageLoad>(::perlin::abi::GfxImageLoadRequest{std::move(path)});
    }
    inline ::perlin::Result<void> input_grab(bool mouse, bool keyboard) {
        return ::perlin::call<::perlin::abi::Op::InputGrab>(::perlin::abi::InputGrabRequest{mouse, keyboard});
    }
    inline ::perlin::Result<::perlin::abi::NativeHandles> native_info() {
        return ::perlin::call<::perlin::abi::Op::NativeInfo>();
    }
    inline ::perlin::Result<::perlin::abi::RestBytes> storage_read(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageRead>(::perlin::abi::StorageReadRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_write(std::string path, std::vector<uint8_t> data) {
        return ::perlin::call<::perlin::abi::Op::StorageWrite>(::perlin::abi::StorageWriteRequest{std::move(path), std::move(data)});
    }
    inline ::perlin::Result<::perlin::abi::StorageListResponse> storage_list(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageList>(::perlin::abi::StorageListRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_remove(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageRemove>(::perlin::abi::StorageRemoveRequest{std::move(path)});
    }
    inline ::perlin::Result<bool> storage_exists(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageExists>(::perlin::abi::StorageExistsRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_make_dir(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageMakeDir>(::perlin::abi::StorageMakeDirRequest{std::move(path)});
    }
    inline ::perlin::Result<void> http_request(uint32_t id, std::string method, std::string url, int32_t timeoutMs, std::vector<std::pair<std::string, std::string>> headers, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::HttpRequest>(::perlin::abi::HttpRequestRequest{id, std::move(method), std::move(url), timeoutMs, std::move(headers), std::move(body)});
    }
    inline ::perlin::Result<void> packet_send(uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketSend>(::perlin::abi::PacketSendRequest{id, std::move(body)});
    }
    inline ::perlin::Result<::perlin::abi::RestText> packet_name(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::PacketName>(::perlin::abi::PacketNameRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::RestText> setting_get(std::string id) {
        return ::perlin::call<::perlin::abi::Op::SettingGet>(::perlin::abi::SettingGetRequest{std::move(id)});
    }
    inline ::perlin::Result<void> setting_set(std::string id, std::string value) {
        return ::perlin::call<::perlin::abi::Op::SettingSet>(::perlin::abi::SettingSetRequest{std::move(id), std::move(value)});
    }
    inline ::perlin::Result<::perlin::abi::SettingListResponse> setting_list() {
        return ::perlin::call<::perlin::abi::Op::SettingList>();
    }
    inline ::perlin::Result<::perlin::abi::ModListResponse> mod_list() {
        return ::perlin::call<::perlin::abi::Op::ModList>();
    }
    inline ::perlin::Result<void> icon_set(std::string path) {
        return ::perlin::call<::perlin::abi::Op::IconSet>(::perlin::abi::IconSetRequest{std::move(path)});
    }
    inline ::perlin::Result<void> open_screen(::perlin::abi::Screen screen) {
        return ::perlin::call<::perlin::abi::Op::OpenScreen>(::perlin::abi::OpenScreenRequest{screen});
    }
    inline ::perlin::Result<void> open_mod_settings(std::string mod) {
        return ::perlin::call<::perlin::abi::Op::OpenModSettings>(::perlin::abi::OpenModSettingsRequest{std::move(mod)});
    }
    inline ::perlin::Result<void> take_screenshot() {
        return ::perlin::call<::perlin::abi::Op::TakeScreenshot>();
    }
    inline ::perlin::Result<void> cycle_perspective() {
        return ::perlin::call<::perlin::abi::Op::CyclePerspective>();
    }
    inline ::perlin::Result<void> copy_to_clipboard(std::string text) {
        return ::perlin::call<::perlin::abi::Op::CopyToClipboard>(::perlin::abi::CopyToClipboardRequest{std::move(text)});
    }
    inline ::perlin::Result<void> open_url(std::string url) {
        return ::perlin::call<::perlin::abi::Op::OpenUrl>(::perlin::abi::OpenUrlRequest{std::move(url)});
    }
    inline ::perlin::Result<void> toggle_hud() {
        return ::perlin::call<::perlin::abi::Op::ToggleHud>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> clipboard_read() {
        return ::perlin::call<::perlin::abi::Op::ClipboardRead>();
    }
    inline ::perlin::Result<void> window_control(const ::perlin::abi::WindowControlData& request) {
        return ::perlin::call<::perlin::abi::Op::WindowControl>(request);
    }
    inline ::perlin::Result<void> server_connect(std::string address) {
        return ::perlin::call<::perlin::abi::Op::ServerConnect>(::perlin::abi::ServerConnectRequest{std::move(address)});
    }
    inline ::perlin::Result<void> copy_file(::perlin::abi::FileLocation from, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::CopyFile>(::perlin::abi::CopyFileRequest{std::move(from), std::move(to)});
    }
    inline ::perlin::Result<void> move_file(::perlin::abi::FileLocation from, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::MoveFile>(::perlin::abi::MoveFileRequest{std::move(from), std::move(to)});
    }
    inline ::perlin::Result<void> download_file(uint32_t id, std::string url, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::DownloadFile>(::perlin::abi::DownloadFileRequest{id, std::move(url), std::move(to)});
    }
    inline ::perlin::Result<void> camera_control(const ::perlin::abi::CameraControlState& request) {
        return ::perlin::call<::perlin::abi::Op::CameraControl>(request);
    }
    inline ::perlin::Result<::perlin::abi::CameraInfo> camera_state() {
        return ::perlin::call<::perlin::abi::Op::CameraState>();
    }
    inline ::perlin::Result<::perlin::abi::ScreenPoint> world_to_screen(const ::perlin::abi::WorldPoint& request) {
        return ::perlin::call<::perlin::abi::Op::WorldToScreen>(request);
    }
    inline ::perlin::Result<void> player_motion(const ::perlin::abi::MotionRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerMotion>(request);
    }
    inline ::perlin::Result<void> player_teleport(const ::perlin::abi::TeleportRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerTeleport>(request);
    }
    inline ::perlin::Result<void> player_model_pose(const ::perlin::abi::ModelPose& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerModelPose>(request);
    }
    inline ::perlin::Result<void> player_set_look(const ::perlin::abi::LookSet& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetLook>(request);
    }
    inline ::perlin::Result<void> world_lines(const ::perlin::abi::WorldLines& request) {
        return ::perlin::call<::perlin::abi::Op::WorldLines>(request);
    }
    inline ::perlin::Result<void> world_boxes(const ::perlin::abi::WorldBoxes& request) {
        return ::perlin::call<::perlin::abi::Op::WorldBoxes>(request);
    }
    inline ::perlin::Result<void> client_block_set(const ::perlin::abi::ClientBlockEdits& request) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::BlockQueryResult> client_block_get(const ::perlin::abi::BlockQuery& request) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockGet>(request);
    }
    inline ::perlin::Result<void> packet_drop(const ::perlin::abi::PacketDropRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PacketDrop>(request);
    }
    inline ::perlin::Result<::perlin::abi::PacketCountersResponse> packet_counters() {
        return ::perlin::call<::perlin::abi::Op::PacketCounters>();
    }
    inline ::perlin::Result<void> packet_inject(uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketInject>(::perlin::abi::PacketInjectRequest{id, std::move(body)});
    }
    inline ::perlin::Result<void> hud_element_set(const ::perlin::abi::HudElementState& request) {
        return ::perlin::call<::perlin::abi::Op::HudElementSet>(request);
    }
    inline ::perlin::Result<void> debug_lines(const ::perlin::abi::DebugLinesData& request) {
        return ::perlin::call<::perlin::abi::Op::DebugLines>(request);
    }
    inline ::perlin::Result<void> fog_set(const ::perlin::abi::FogOverride& request) {
        return ::perlin::call<::perlin::abi::Op::FogSet>(request);
    }
    inline ::perlin::Result<void> screen_tint(const ::perlin::abi::ScreenTintData& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenTint>(request);
    }
    inline ::perlin::Result<void> entity_render_override(const ::perlin::abi::EntityOverride& request) {
        return ::perlin::call<::perlin::abi::Op::EntityRenderOverride>(request);
    }
    inline ::perlin::Result<void> world_mesh(const ::perlin::abi::WorldMeshData& request) {
        return ::perlin::call<::perlin::abi::Op::WorldMesh>(request);
    }
    inline ::perlin::Result<void> world_mesh_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::WorldMeshClear>(::perlin::abi::WorldMeshClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> frame_limit(const ::perlin::abi::FrameLimitData& request) {
        return ::perlin::call<::perlin::abi::Op::FrameLimit>(request);
    }
    inline ::perlin::Result<::perlin::abi::WindowInfo> window_state() {
        return ::perlin::call<::perlin::abi::Op::WindowState>();
    }
    inline ::perlin::Result<void> screen_button_add(const ::perlin::abi::ScreenButtonDef& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenButtonAdd>(request);
    }
    inline ::perlin::Result<void> screen_button_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ScreenButtonRemove>(::perlin::abi::ScreenButtonRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<void> screen_open_custom(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ScreenOpenCustom>(::perlin::abi::ScreenOpenCustomRequest{std::move(id)});
    }
    inline ::perlin::Result<void> tooltip_append(std::vector<std::string> lines) {
        return ::perlin::call<::perlin::abi::Op::TooltipAppend>(::perlin::abi::TooltipAppendRequest{std::move(lines)});
    }
    inline ::perlin::Result<void> loading_overlay(const ::perlin::abi::LoadingOverlayData& request) {
        return ::perlin::call<::perlin::abi::Op::LoadingOverlay>(request);
    }
    inline ::perlin::Result<void> skin_override(const ::perlin::abi::SkinOverrideData& request) {
        return ::perlin::call<::perlin::abi::Op::SkinOverride>(request);
    }
    inline ::perlin::Result<void> ambient_sound(const ::perlin::abi::AmbientSoundData& request) {
        return ::perlin::call<::perlin::abi::Op::AmbientSound>(request);
    }
    inline ::perlin::Result<uint32_t> server_ping(const ::perlin::abi::ServerPingRequest& request) {
        return ::perlin::call<::perlin::abi::Op::ServerPing>(request);
    }
    inline ::perlin::Result<void> mod_send(const ::perlin::abi::ModMessageData& request) {
        return ::perlin::call<::perlin::abi::Op::ModSend>(request);
    }
    inline ::perlin::Result<void> pack_register(const ::perlin::abi::PackRegistration& request) {
        return ::perlin::call<::perlin::abi::Op::PackRegister>(request);
    }
    inline ::perlin::Result<void> shader_pack_set(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ShaderPackSet>(::perlin::abi::ShaderPackSetRequest{std::move(name)});
    }
    inline ::perlin::Result<void> particle_spawn(const ::perlin::abi::ParticleRequest& request) {
        return ::perlin::call<::perlin::abi::Op::ParticleSpawn>(request);
    }
    inline ::perlin::Result<void> key_register_ex(const ::perlin::abi::KeyBindEx& request) {
        return ::perlin::call<::perlin::abi::Op::KeyRegisterEx>(request);
    }
    inline ::perlin::Result<void> client_time(const ::perlin::abi::ClientTimeData& request) {
        return ::perlin::call<::perlin::abi::Op::ClientTime>(request);
    }
    inline ::perlin::Result<void> client_weather(const ::perlin::abi::ClientWeatherData& request) {
        return ::perlin::call<::perlin::abi::Op::ClientWeather>(request);
    }
    inline ::perlin::Result<void> view_model(const ::perlin::abi::ViewModelData& request) {
        return ::perlin::call<::perlin::abi::Op::ViewModel>(request);
    }
    inline ::perlin::Result<void> block_outline(const ::perlin::abi::BlockOutlineData& request) {
        return ::perlin::call<::perlin::abi::Op::BlockOutline>(request);
    }
    inline ::perlin::Result<void> entity_mesh(const ::perlin::abi::EntityMeshData& request) {
        return ::perlin::call<::perlin::abi::Op::EntityMesh>(request);
    }
    inline ::perlin::Result<void> entity_mesh_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::EntityMeshClear>(::perlin::abi::EntityMeshClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> socket_open(const ::perlin::abi::SocketOpenRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketOpen>(request);
    }
    inline ::perlin::Result<void> socket_send(const ::perlin::abi::SocketSendRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketSend>(request);
    }
    inline ::perlin::Result<void> socket_close(const ::perlin::abi::SocketCloseRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketClose>(request);
    }
    inline ::perlin::Result<::perlin::abi::ConnectionStatsData> connection_stats() {
        return ::perlin::call<::perlin::abi::Op::ConnectionStats>();
    }
    inline ::perlin::Result<uint32_t> audio_stream_open(const ::perlin::abi::AudioStreamRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamOpen>(request);
    }
    inline ::perlin::Result<::perlin::abi::AudioStreamStatus> audio_stream_write(const ::perlin::abi::AudioStreamWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamWrite>(request);
    }
    inline ::perlin::Result<void> audio_stream_update(const ::perlin::abi::AudioStreamUpdateRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamUpdate>(request);
    }
    inline ::perlin::Result<void> audio_stream_close(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamClose>(::perlin::abi::AudioStreamCloseRequest{id});
    }
    inline ::perlin::Result<void> sound_stop(std::string name) {
        return ::perlin::call<::perlin::abi::Op::SoundStop>(::perlin::abi::SoundStopRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::MicListResponse> mic_list() {
        return ::perlin::call<::perlin::abi::Op::MicList>();
    }
    inline ::perlin::Result<void> mic_start(const ::perlin::abi::MicStartRequest& request) {
        return ::perlin::call<::perlin::abi::Op::MicStart>(request);
    }
    inline ::perlin::Result<void> mic_stop() {
        return ::perlin::call<::perlin::abi::Op::MicStop>();
    }
    inline ::perlin::Result<::perlin::abi::MicStateData> mic_state() {
        return ::perlin::call<::perlin::abi::Op::MicState>();
    }
    inline ::perlin::Result<void> post_effect(const ::perlin::abi::PostEffectData& request) {
        return ::perlin::call<::perlin::abi::Op::PostEffect>(request);
    }
    inline ::perlin::Result<::perlin::abi::GpuInfoData> gpu_info() {
        return ::perlin::call<::perlin::abi::Op::GpuInfo>();
    }
    inline ::perlin::Result<::perlin::abi::GpuPackInfo> gpu_pack_load(std::vector<uint8_t> data) {
        return ::perlin::call<::perlin::abi::Op::GpuPackLoad>(::perlin::abi::GpuPackLoadRequest{std::move(data)});
    }
    inline ::perlin::Result<uint32_t> gpu_buffer_create(const ::perlin::abi::GpuBufferRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferCreate>(request);
    }
    inline ::perlin::Result<void> gpu_buffer_write(const ::perlin::abi::GpuBufferWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferWrite>(request);
    }
    inline ::perlin::Result<void> gpu_buffer_read(const ::perlin::abi::GpuBufferReadRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferRead>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_texture_create(const ::perlin::abi::GpuTextureRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuTextureCreate>(request);
    }
    inline ::perlin::Result<void> gpu_texture_write(const ::perlin::abi::GpuTextureWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuTextureWrite>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_sampler_create(const ::perlin::abi::GpuSamplerRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuSamplerCreate>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_pipeline_create(const ::perlin::abi::GpuPipelineRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuPipelineCreate>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_compute_pipeline_create(const ::perlin::abi::GpuComputePipelineRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuComputePipelineCreate>(request);
    }
    inline ::perlin::Result<void> gpu_destroy(::perlin::abi::GpuResource kind, uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::GpuDestroy>(::perlin::abi::GpuDestroyRequest{kind, id});
    }
    inline ::perlin::Result<void> gpu_submit(const ::perlin::abi::GpuSubmitRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuSubmit>(request);
    }
    inline ::perlin::Result<void> gpu_layer_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::GpuLayerClear>(::perlin::abi::GpuLayerClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<::perlin::abi::GpuErrorsResponse> gpu_errors() {
        return ::perlin::call<::perlin::abi::Op::GpuErrors>();
    }
    inline ::perlin::Result<void> camera_detach(const ::perlin::abi::CameraDetachState& request) {
        return ::perlin::call<::perlin::abi::Op::CameraDetach>(request);
    }
    inline ::perlin::Result<::perlin::abi::CameraDetachState> camera_detach_get() {
        return ::perlin::call<::perlin::abi::Op::CameraDetachGet>();
    }
    inline ::perlin::Result<void> block_remap_set(const ::perlin::abi::BlockRemapData& request) {
        return ::perlin::call<::perlin::abi::Op::BlockRemapSet>(request);
    }
    inline ::perlin::Result<void> block_remap_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::BlockRemapClear>(::perlin::abi::BlockRemapClearRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::BlockRemapStateData> block_remap_state() {
        return ::perlin::call<::perlin::abi::Op::BlockRemapState>();
    }
    inline ::perlin::Result<void> entity_bone_pose(const ::perlin::abi::BonePoseData& request) {
        return ::perlin::call<::perlin::abi::Op::EntityBonePose>(request);
    }
    inline ::perlin::Result<void> entity_bone_pose_clear(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityBonePoseClear>(::perlin::abi::EntityBonePoseClearRequest{entity});
    }
    inline ::perlin::Result<void> animation_style_set(const ::perlin::abi::AnimationStyleData& request) {
        return ::perlin::call<::perlin::abi::Op::AnimationStyleSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::HandStateData> hand_state() {
        return ::perlin::call<::perlin::abi::Op::HandState>();
    }
    inline ::perlin::Result<void> broadcast(const ::perlin::abi::TextMessage& request) {
        return ::perlin::call<::perlin::abi::Op::Broadcast>(request);
    }
    inline ::perlin::Result<void> player_message(const ::perlin::abi::PlayerText& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerMessage>(request);
    }
    inline ::perlin::Result<void> kick(const ::perlin::abi::PlayerText& request) {
        return ::perlin::call<::perlin::abi::Op::Kick>(request);
    }
    inline ::perlin::Result<::perlin::abi::OnlinePlayerList> online_players() {
        return ::perlin::call<::perlin::abi::Op::OnlinePlayers>();
    }
    inline ::perlin::Result<void> teleport(const ::perlin::abi::ServerTeleport& request) {
        return ::perlin::call<::perlin::abi::Op::Teleport>(request);
    }
    inline ::perlin::Result<void> set_block(const ::perlin::abi::BlockWrite& request) {
        return ::perlin::call<::perlin::abi::Op::SetBlock>(request);
    }
    inline ::perlin::Result<::perlin::abi::TextMessage> block_name(const ::perlin::abi::BlockCoord& request) {
        return ::perlin::call<::perlin::abi::Op::BlockName>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerStatus> server_info() {
        return ::perlin::call<::perlin::abi::Op::ServerInfo>();
    }
    inline ::perlin::Result<::perlin::abi::GiveItemResult> give_item(const ::perlin::abi::GiveItemRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GiveItem>(request);
    }
    inline ::perlin::Result<::perlin::abi::PlayerDetails> player_info(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerInfo>(::perlin::abi::PlayerInfoRequest{player});
    }
    inline ::perlin::Result<void> player_set_game_mode(uint64_t player, ::perlin::abi::GameMode mode) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetGameMode>(::perlin::abi::PlayerSetGameModeRequest{player, mode});
    }
    inline ::perlin::Result<void> player_set_health(uint64_t player, float health) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetHealth>(::perlin::abi::PlayerSetHealthRequest{player, health});
    }
    inline ::perlin::Result<bool> player_damage(uint64_t player, float amount, ::perlin::abi::DamageCause cause, bool knockback) {
        return ::perlin::call<::perlin::abi::Op::PlayerDamage>(::perlin::abi::PlayerDamageRequest{player, amount, cause, knockback});
    }
    inline ::perlin::Result<void> player_kill(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerKill>(::perlin::abi::PlayerKillRequest{player});
    }
    inline ::perlin::Result<void> player_set_food(uint64_t player, int32_t food, float saturation) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetFood>(::perlin::abi::PlayerSetFoodRequest{player, food, saturation});
    }
    inline ::perlin::Result<void> player_add_experience(uint64_t player, int32_t points, int32_t levels) {
        return ::perlin::call<::perlin::abi::Op::PlayerAddExperience>(::perlin::abi::PlayerAddExperienceRequest{player, points, levels});
    }
    inline ::perlin::Result<void> player_effect_add(uint64_t player, ::perlin::abi::EffectId effect, int32_t amplifier, int32_t ticks, bool particles) {
        return ::perlin::call<::perlin::abi::Op::PlayerEffectAdd>(::perlin::abi::PlayerEffectAddRequest{player, effect, amplifier, ticks, particles});
    }
    inline ::perlin::Result<void> player_effect_remove(uint64_t player, int32_t effect) {
        return ::perlin::call<::perlin::abi::Op::PlayerEffectRemove>(::perlin::abi::PlayerEffectRemoveRequest{player, effect});
    }
    inline ::perlin::Result<::perlin::abi::ServerInventory> player_inventory(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerInventory>(::perlin::abi::PlayerInventoryRequest{player});
    }
    inline ::perlin::Result<void> player_set_slot(uint64_t player, int32_t container, int32_t slot, ::perlin::abi::ServerItem item) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetSlot>(::perlin::abi::PlayerSetSlotRequest{player, container, slot, std::move(item)});
    }
    inline ::perlin::Result<void> player_clear_inventory(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerClearInventory>(::perlin::abi::PlayerClearInventoryRequest{player});
    }
    inline ::perlin::Result<void> player_set_velocity(uint64_t player, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetVelocity>(::perlin::abi::PlayerSetVelocityRequest{player, x, y, z});
    }
    inline ::perlin::Result<void> player_transfer_dimension(uint64_t player, ::perlin::abi::Dimension dimension, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::PlayerTransferDimension>(::perlin::abi::PlayerTransferDimensionRequest{player, dimension, x, y, z});
    }
    inline ::perlin::Result<void> player_title(uint64_t player, std::string title, std::string subtitle, int32_t fadeIn, int32_t stay, int32_t fadeOut) {
        return ::perlin::call<::perlin::abi::Op::PlayerTitle>(::perlin::abi::PlayerTitleRequest{player, std::move(title), std::move(subtitle), fadeIn, stay, fadeOut});
    }
    inline ::perlin::Result<void> player_action_bar(uint64_t player, std::string text) {
        return ::perlin::call<::perlin::abi::Op::PlayerActionBar>(::perlin::abi::PlayerActionBarRequest{player, std::move(text)});
    }
    inline ::perlin::Result<void> player_sound(uint64_t player, std::string sound, double x, double y, double z, float volume, float pitch) {
        return ::perlin::call<::perlin::abi::Op::PlayerSound>(::perlin::abi::PlayerSoundRequest{player, std::move(sound), x, y, z, volume, pitch});
    }
    inline ::perlin::Result<void> player_transfer(uint64_t player, std::string host, uint16_t port) {
        return ::perlin::call<::perlin::abi::Op::PlayerTransfer>(::perlin::abi::PlayerTransferRequest{player, std::move(host), port});
    }
    inline ::perlin::Result<void> player_set_operator(uint64_t player, bool isOperator) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetOperator>(::perlin::abi::PlayerSetOperatorRequest{player, isOperator});
    }
    inline ::perlin::Result<uint32_t> player_form(uint64_t player, ::perlin::abi::Form form) {
        return ::perlin::call<::perlin::abi::Op::PlayerForm>(::perlin::abi::PlayerFormRequest{player, std::move(form)});
    }
    inline ::perlin::Result<void> player_run_command(uint64_t player, std::string line) {
        return ::perlin::call<::perlin::abi::Op::PlayerRunCommand>(::perlin::abi::PlayerRunCommandRequest{player, std::move(line)});
    }
    inline ::perlin::Result<void> player_set_spawn(uint64_t player, int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetSpawn>(::perlin::abi::PlayerSetSpawnRequest{player, x, y, z});
    }
    inline ::perlin::Result<uint64_t> player_by_name(std::string name) {
        return ::perlin::call<::perlin::abi::Op::PlayerByName>(::perlin::abi::PlayerByNameRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::BlockInfo> block_state(::perlin::abi::Dimension dimension, int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::BlockState>(::perlin::abi::BlockStateRequest{dimension, x, y, z});
    }
    inline ::perlin::Result<void> block_state_set(::perlin::abi::Dimension dimension, int32_t x, int32_t y, int32_t z, std::string name, std::vector<std::pair<std::string, std::string>> states) {
        return ::perlin::call<::perlin::abi::Op::BlockStateSet>(::perlin::abi::BlockStateSetRequest{dimension, x, y, z, std::move(name), std::move(states)});
    }
    inline ::perlin::Result<uint32_t> fill(::perlin::abi::Dimension dimension, int32_t x0, int32_t y0, int32_t z0, int32_t x1, int32_t y1, int32_t z1, std::string block) {
        return ::perlin::call<::perlin::abi::Op::Fill>(::perlin::abi::FillRequest{dimension, x0, y0, z0, x1, y1, z1, std::move(block)});
    }
    inline ::perlin::Result<::perlin::abi::TimeGetResponse> time_get() {
        return ::perlin::call<::perlin::abi::Op::TimeGet>();
    }
    inline ::perlin::Result<void> time_set(int64_t time) {
        return ::perlin::call<::perlin::abi::Op::TimeSet>(::perlin::abi::TimeSetRequest{time});
    }
    inline ::perlin::Result<void> weather_set(::perlin::abi::Weather weather, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::WeatherSet>(::perlin::abi::WeatherSetRequest{weather, ticks});
    }
    inline ::perlin::Result<int32_t> game_rule_get(std::string name) {
        return ::perlin::call<::perlin::abi::Op::GameRuleGet>(::perlin::abi::GameRuleGetRequest{std::move(name)});
    }
    inline ::perlin::Result<void> game_rule_set(std::string name, int32_t value) {
        return ::perlin::call<::perlin::abi::Op::GameRuleSet>(::perlin::abi::GameRuleSetRequest{std::move(name), value});
    }
    inline ::perlin::Result<void> difficulty_set(::perlin::abi::Difficulty difficulty) {
        return ::perlin::call<::perlin::abi::Op::DifficultySet>(::perlin::abi::DifficultySetRequest{difficulty});
    }
    inline ::perlin::Result<void> explode(::perlin::abi::Dimension dimension, double x, double y, double z, float power, bool breakBlocks) {
        return ::perlin::call<::perlin::abi::Op::Explode>(::perlin::abi::ExplodeRequest{dimension, x, y, z, power, breakBlocks});
    }
    inline ::perlin::Result<int32_t> highest_block(::perlin::abi::Dimension dimension, int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::HighestBlock>(::perlin::abi::HighestBlockRequest{dimension, x, z});
    }
    inline ::perlin::Result<void> particle_at(::perlin::abi::Dimension dimension, std::string name, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::ParticleAt>(::perlin::abi::ParticleAtRequest{dimension, std::move(name), x, y, z});
    }
    inline ::perlin::Result<void> drop_item(::perlin::abi::Dimension dimension, ::perlin::abi::ServerItem item, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::DropItem>(::perlin::abi::DropItemRequest{dimension, std::move(item), x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::BlockCoord> world_spawn_get() {
        return ::perlin::call<::perlin::abi::Op::WorldSpawnGet>();
    }
    inline ::perlin::Result<void> world_spawn_set(const ::perlin::abi::BlockCoord& request) {
        return ::perlin::call<::perlin::abi::Op::WorldSpawnSet>(request);
    }
    inline ::perlin::Result<uint64_t> entity_spawn(std::string type, double x, double y, double z, bool baby) {
        return ::perlin::call<::perlin::abi::Op::EntitySpawn>(::perlin::abi::EntitySpawnRequest{std::move(type), x, y, z, baby});
    }
    inline ::perlin::Result<::perlin::abi::EntityListResponse> entity_list(double x, double y, double z, double radius, std::string type) {
        return ::perlin::call<::perlin::abi::Op::EntityList>(::perlin::abi::EntityListRequest{x, y, z, radius, std::move(type)});
    }
    inline ::perlin::Result<void> entity_remove(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityRemove>(::perlin::abi::EntityRemoveRequest{entity});
    }
    inline ::perlin::Result<bool> entity_damage(uint64_t entity, float amount) {
        return ::perlin::call<::perlin::abi::Op::EntityDamage>(::perlin::abi::EntityDamageRequest{entity, amount});
    }
    inline ::perlin::Result<void> entity_teleport(uint64_t entity, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::EntityTeleport>(::perlin::abi::EntityTeleportRequest{entity, x, y, z});
    }
    inline ::perlin::Result<void> entity_set_velocity(uint64_t entity, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::EntitySetVelocity>(::perlin::abi::EntitySetVelocityRequest{entity, x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::ServerEntity> entity_info(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityInfo>(::perlin::abi::EntityInfoRequest{entity});
    }
    inline ::perlin::Result<void> entity_set_health(uint64_t entity, float health) {
        return ::perlin::call<::perlin::abi::Op::EntitySetHealth>(::perlin::abi::EntitySetHealthRequest{entity, health});
    }
    inline ::perlin::Result<::perlin::abi::RestText> run_command(std::string line) {
        return ::perlin::call<::perlin::abi::Op::RunCommand>(::perlin::abi::RunCommandRequest{std::move(line)});
    }
    inline ::perlin::Result<void> motd_set(std::string motd) {
        return ::perlin::call<::perlin::abi::Op::MotdSet>(::perlin::abi::MotdSetRequest{std::move(motd)});
    }
    inline ::perlin::Result<void> loot_table_override(std::string key, std::string json) {
        return ::perlin::call<::perlin::abi::Op::LootTableOverride>(::perlin::abi::LootTableOverrideRequest{std::move(key), std::move(json)});
    }
    inline ::perlin::Result<::perlin::abi::RestText> loot_table_get(std::string key) {
        return ::perlin::call<::perlin::abi::Op::LootTableGet>(::perlin::abi::LootTableGetRequest{std::move(key)});
    }
    inline ::perlin::Result<void> event_amend(std::string field, double number, std::string text) {
        return ::perlin::call<::perlin::abi::Op::EventAmend>(::perlin::abi::EventAmendRequest{std::move(field), number, std::move(text)});
    }
    inline ::perlin::Result<void> content_entity_register(const ::perlin::abi::ContentEntity& request) {
        return ::perlin::call<::perlin::abi::Op::ContentEntityRegister>(request);
    }
    inline ::perlin::Result<void> content_item_register(const ::perlin::abi::ContentItem& request) {
        return ::perlin::call<::perlin::abi::Op::ContentItemRegister>(request);
    }
    inline ::perlin::Result<void> content_block_register(const ::perlin::abi::ContentBlock& request) {
        return ::perlin::call<::perlin::abi::Op::ContentBlockRegister>(request);
    }
    inline ::perlin::Result<void> content_biome_register(const ::perlin::abi::ContentBiome& request) {
        return ::perlin::call<::perlin::abi::Op::ContentBiomeRegister>(request);
    }
    inline ::perlin::Result<void> content_unregister(std::string kind, std::string id) {
        return ::perlin::call<::perlin::abi::Op::ContentUnregister>(::perlin::abi::ContentUnregisterRequest{std::move(kind), std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::ContentListResponse> content_list() {
        return ::perlin::call<::perlin::abi::Op::ContentList>();
    }
    inline ::perlin::Result<void> mod_channel_send(const ::perlin::abi::ModChannelMessage& request) {
        return ::perlin::call<::perlin::abi::Op::ModChannelSend>(request);
    }
    inline ::perlin::Result<uint64_t> replay_submit(const ::perlin::abi::ReplayActionData& request) {
        return ::perlin::call<::perlin::abi::Op::ReplaySubmit>(request);
    }
    inline ::perlin::Result<::perlin::abi::ReplayCommandInfo> replay_result(uint64_t ticket) {
        return ::perlin::call<::perlin::abi::Op::ReplayResult>(::perlin::abi::ReplayResultRequest{ticket});
    }
    inline ::perlin::Result<::perlin::abi::ReplayStateInfo> replay_status() {
        return ::perlin::call<::perlin::abi::Op::ReplayStatus>();
    }
    inline ::perlin::Result<::perlin::abi::ReplayTimelineData> replay_timeline_get() {
        return ::perlin::call<::perlin::abi::Op::ReplayTimelineGet>();
    }
    inline ::perlin::Result<uint64_t> local_actor_spawn(const ::perlin::abi::LocalActorState& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorSpawn>(request);
    }
    inline ::perlin::Result<void> local_actor_update(const ::perlin::abi::LocalActorEntry& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorUpdate>(request);
    }
    inline ::perlin::Result<::perlin::abi::LocalActorState> local_actor_get(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::LocalActorGet>(::perlin::abi::LocalActorGetRequest{id});
    }
    inline ::perlin::Result<void> local_actor_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::LocalActorRemove>(::perlin::abi::LocalActorRemoveRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::LocalActorListResponse> local_actor_list() {
        return ::perlin::call<::perlin::abi::Op::LocalActorList>();
    }
    inline ::perlin::Result<bool> client_headless() {
        return ::perlin::call<::perlin::abi::Op::ClientHeadless>();
    }
    inline ::perlin::Result<void> gfx_layer_configure(const ::perlin::abi::GfxLayerConfig& request) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerConfigure>(request);
    }
    inline ::perlin::Result<::perlin::abi::GfxLayerInfo> gfx_layer_get(std::string name) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerGet>(::perlin::abi::GfxLayerGetRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::GfxLayerListResponse> gfx_layer_list() {
        return ::perlin::call<::perlin::abi::Op::GfxLayerList>();
    }
    inline ::perlin::Result<::perlin::abi::GfxUsage> gfx_usage_get() {
        return ::perlin::call<::perlin::abi::Op::GfxUsageGet>();
    }
    inline ::perlin::Result<void> gfx_layer_patch_vertices(std::string name, uint32_t first, std::vector<::perlin::abi::GfxVertex> vertices) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerPatchVertices>(::perlin::abi::GfxLayerPatchVerticesRequest{std::move(name), first, std::move(vertices)});
    }
    inline ::perlin::Result<void> gfx_layer_patch_commands(std::string name, uint32_t first, std::vector<::perlin::abi::GfxCmd> commands) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerPatchCommands>(::perlin::abi::GfxLayerPatchCommandsRequest{std::move(name), first, std::move(commands)});
    }
    inline ::perlin::Result<::perlin::abi::BatchReadResponse> batch_read(std::vector<::perlin::abi::HostBatchCall> calls) {
        return ::perlin::call<::perlin::abi::Op::BatchRead>(::perlin::abi::BatchReadRequest{std::move(calls)});
    }
    inline ::perlin::Result<::perlin::abi::BatchApplyResponse> batch_apply(std::vector<::perlin::abi::HostBatchCall> calls) {
        return ::perlin::call<::perlin::abi::Op::BatchApply>(::perlin::abi::BatchApplyRequest{std::move(calls)});
    }
    inline ::perlin::Result<::perlin::abi::BatchSupportedResponse> batch_supported() {
        return ::perlin::call<::perlin::abi::Op::BatchSupported>();
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerSnapshot> resource_layer_list() {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerList>();
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerReadResponse> resource_layer_read(uint64_t generation, uint32_t index, std::string path) {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerRead>(::perlin::abi::ResourceLayerReadRequest{generation, index, std::move(path)});
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerFilesResponse> resource_layer_files(uint64_t generation, uint32_t index, std::string directory, std::string suffix) {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerFiles>(::perlin::abi::ResourceLayerFilesRequest{generation, index, std::move(directory), std::move(suffix)});
    }
    inline ::perlin::Result<void> client_exit() {
        return ::perlin::call<::perlin::abi::Op::ClientExit>();
    }
    inline ::perlin::Result<void> service_publish(const ::perlin::abi::PluginService& request) {
        return ::perlin::call<::perlin::abi::Op::ServicePublish>(request);
    }
    inline ::perlin::Result<void> service_remove(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ServiceRemove>(::perlin::abi::ServiceRemoveRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ServiceListResponse> service_list(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ServiceList>(::perlin::abi::ServiceListRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::PluginProfile> plugin_profile_get() {
        return ::perlin::call<::perlin::abi::Op::PluginProfileGet>();
    }
    inline ::perlin::Result<void> plugin_profile_reset() {
        return ::perlin::call<::perlin::abi::Op::PluginProfileReset>();
    }
    inline ::perlin::Result<void> plugin_reload_self() {
        return ::perlin::call<::perlin::abi::Op::PluginReloadSelf>();
    }
    inline ::perlin::Result<void> plugin_profile_enable(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::PluginProfileEnable>(::perlin::abi::PluginProfileEnableRequest{enabled});
    }
    inline ::perlin::Result<void> runtime_assets_replace(std::vector<::perlin::abi::RuntimeAsset> assets) {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetsReplace>(::perlin::abi::RuntimeAssetsReplaceRequest{std::move(assets)});
    }
    inline ::perlin::Result<::perlin::abi::RuntimeAssetsListResponse> runtime_assets_list() {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetsList>();
    }
    inline ::perlin::Result<uint64_t> audio_voice_start(const ::perlin::abi::AudioVoiceData& request) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceStart>(request);
    }
    inline ::perlin::Result<void> audio_voice_update(const ::perlin::abi::AudioVoiceControl& request) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceUpdate>(request);
    }
    inline ::perlin::Result<void> audio_voice_seek(uint64_t id, float seconds) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceSeek>(::perlin::abi::AudioVoiceSeekRequest{id, seconds});
    }
    inline ::perlin::Result<void> audio_voice_stop(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceStop>(::perlin::abi::AudioVoiceStopRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::AudioVoiceListResponse> audio_voice_list() {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceList>();
    }
    inline ::perlin::Result<::perlin::abi::AudioMixerGetResponse> audio_mixer_get() {
        return ::perlin::call<::perlin::abi::Op::AudioMixerGet>();
    }
    inline ::perlin::Result<void> audio_mixer_set(std::vector<float> gains) {
        return ::perlin::call<::perlin::abi::Op::AudioMixerSet>(::perlin::abi::AudioMixerSetRequest{std::move(gains)});
    }
    inline ::perlin::Result<void> screen_replace(const ::perlin::abi::ScreenReplacement& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenReplace>(request);
    }
    inline ::perlin::Result<::perlin::abi::ScreenReplaceListResponse> screen_replace_list() {
        return ::perlin::call<::perlin::abi::Op::ScreenReplaceList>();
    }
    inline ::perlin::Result<void> screen_close_custom() {
        return ::perlin::call<::perlin::abi::Op::ScreenCloseCustom>();
    }
    inline ::perlin::Result<void> virtual_section_set(const ::perlin::abi::VirtualSection& request) {
        return ::perlin::call<::perlin::abi::Op::VirtualSectionSet>(request);
    }
    inline ::perlin::Result<void> virtual_chunk_remove(int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::VirtualChunkRemove>(::perlin::abi::VirtualChunkRemoveRequest{x, z});
    }
    inline ::perlin::Result<void> local_actor_move(const ::perlin::abi::LocalActorTransform& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorMove>(request);
    }
    inline ::perlin::Result<void> local_actor_variable_set(uint64_t id, std::string name, float value) {
        return ::perlin::call<::perlin::abi::Op::LocalActorVariableSet>(::perlin::abi::LocalActorVariableSetRequest{id, std::move(name), value});
    }
    inline ::perlin::Result<void> local_actor_variable_remove(uint64_t id, std::string name) {
        return ::perlin::call<::perlin::abi::Op::LocalActorVariableRemove>(::perlin::abi::LocalActorVariableRemoveRequest{id, std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::PostEffectData> post_effect_get() {
        return ::perlin::call<::perlin::abi::Op::PostEffectGet>();
    }
    inline ::perlin::Result<bool> post_effect_available() {
        return ::perlin::call<::perlin::abi::Op::PostEffectAvailable>();
    }
    inline ::perlin::Result<::perlin::abi::ClientPerformanceInfo> client_performance_get() {
        return ::perlin::call<::perlin::abi::Op::ClientPerformanceGet>();
    }
    inline ::perlin::Result<::perlin::abi::MomentsInfo> moments_status() {
        return ::perlin::call<::perlin::abi::Op::MomentsStatus>();
    }
    inline ::perlin::Result<void> moments_save() {
        return ::perlin::call<::perlin::abi::Op::MomentsSave>();
    }
    inline ::perlin::Result<::perlin::abi::ServerTickMetrics> server_tick_metrics_get() {
        return ::perlin::call<::perlin::abi::Op::ServerTickMetricsGet>();
    }
    inline ::perlin::Result<void> client_fullbright_set(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::ClientFullbrightSet>(::perlin::abi::ClientFullbrightSetRequest{enabled});
    }
    inline ::perlin::Result<::perlin::abi::ClientLightingStatus> client_lighting_get() {
        return ::perlin::call<::perlin::abi::Op::ClientLightingGet>();
    }
    inline ::perlin::Result<void> client_block_lighting_replace(std::vector<::perlin::abi::BlockEmissionRule> rules) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockLightingReplace>(::perlin::abi::ClientBlockLightingReplaceRequest{std::move(rules)});
    }
    inline ::perlin::Result<::perlin::abi::ClientLightSample> client_light_sample_at(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientLightSampleAt>(::perlin::abi::ClientLightSampleAtRequest{x, y, z});
    }
    inline ::perlin::Result<void> client_point_lights_replace(std::vector<::perlin::abi::ClientPointLight> lights) {
        return ::perlin::call<::perlin::abi::Op::ClientPointLightsReplace>(::perlin::abi::ClientPointLightsReplaceRequest{std::move(lights)});
    }
    inline ::perlin::Result<::perlin::abi::ClientPointLightsGetResponse> client_point_lights_get() {
        return ::perlin::call<::perlin::abi::Op::ClientPointLightsGet>();
    }
    inline ::perlin::Result<uint64_t> server_actor_spawn(const ::perlin::abi::ServerSpawnSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorSpawn>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerActorQueryResponse> server_actor_query(::perlin::abi::Dimension dimension, double x, double y, double z, double radius, std::string type, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::ServerActorQuery>(::perlin::abi::ServerActorQueryRequest{dimension, x, y, z, radius, std::move(type), limit});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorState> server_actor_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorGet>(::perlin::abi::ServerActorGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_pose_set(const ::perlin::abi::ServerActorPose& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorPoseSet>(request);
    }
    inline ::perlin::Result<void> server_actor_appearance_set(const ::perlin::abi::ServerActorAppearance& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorAppearanceSet>(request);
    }
    inline ::perlin::Result<void> server_actor_vitals_set(uint64_t entity, float health, float maxHealth) {
        return ::perlin::call<::perlin::abi::Op::ServerActorVitalsSet>(::perlin::abi::ServerActorVitalsSetRequest{entity, health, maxHealth});
    }
    inline ::perlin::Result<uint64_t> server_projectile_spawn(const ::perlin::abi::ServerProjectileSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerProjectileSpawn>(request);
    }
    inline ::perlin::Result<uint64_t> server_falling_block_spawn(::perlin::abi::Dimension dimension, double x, double y, double z, std::string block) {
        return ::perlin::call<::perlin::abi::Op::ServerFallingBlockSpawn>(::perlin::abi::ServerFallingBlockSpawnRequest{dimension, x, y, z, std::move(block)});
    }
    inline ::perlin::Result<uint64_t> server_crystal_spawn(::perlin::abi::Dimension dimension, double x, double y, double z, bool showBase) {
        return ::perlin::call<::perlin::abi::Op::ServerCrystalSpawn>(::perlin::abi::ServerCrystalSpawnRequest{dimension, x, y, z, showBase});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorTypesResponse> server_actor_types() {
        return ::perlin::call<::perlin::abi::Op::ServerActorTypes>();
    }
    inline ::perlin::Result<void> gpu_buffer_write_batch(std::vector<::perlin::abi::GpuBufferWriteRequest> writes) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferWriteBatch>(::perlin::abi::GpuBufferWriteBatchRequest{std::move(writes)});
    }
    inline ::perlin::Result<::perlin::abi::GpuResourceUsage> gpu_resources_get() {
        return ::perlin::call<::perlin::abi::Op::GpuResourcesGet>();
    }
    inline ::perlin::Result<::perlin::abi::GpuLayersGetResponse> gpu_layers_get() {
        return ::perlin::call<::perlin::abi::Op::GpuLayersGet>();
    }
    inline ::perlin::Result<void> gpu_profile_enable(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::GpuProfileEnable>(::perlin::abi::GpuProfileEnableRequest{enabled});
    }
    inline ::perlin::Result<::perlin::abi::GpuProfileData> gpu_profile_get() {
        return ::perlin::call<::perlin::abi::Op::GpuProfileGet>();
    }
    inline ::perlin::Result<void> replay_job_cancel(uint64_t ticket) {
        return ::perlin::call<::perlin::abi::Op::ReplayJobCancel>(::perlin::abi::ReplayJobCancelRequest{ticket});
    }
    inline ::perlin::Result<::perlin::abi::ReplayJobsGetResponse> replay_jobs_get() {
        return ::perlin::call<::perlin::abi::Op::ReplayJobsGet>();
    }
    inline ::perlin::Result<::perlin::abi::CustomScreenState> custom_screen_get() {
        return ::perlin::call<::perlin::abi::Op::CustomScreenGet>();
    }
    inline ::perlin::Result<void> custom_screen_buttons_replace(std::vector<::perlin::abi::ScreenButtonDef> buttons) {
        return ::perlin::call<::perlin::abi::Op::CustomScreenButtonsReplace>(::perlin::abi::CustomScreenButtonsReplaceRequest{std::move(buttons)});
    }
    inline ::perlin::Result<::perlin::abi::ServerRegionSnapshot> server_region_read(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRegionRead>(request);
    }
    inline ::perlin::Result<uint32_t> server_blocks_apply(::perlin::abi::Dimension dimension, std::vector<::perlin::abi::ServerCellEdit> edits) {
        return ::perlin::call<::perlin::abi::Op::ServerBlocksApply>(::perlin::abi::ServerBlocksApplyRequest{dimension, std::move(edits)});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorTraits> server_actor_traits_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorTraitsGet>(::perlin::abi::ServerActorTraitsGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_traits_set(const ::perlin::abi::ServerActorTraits& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorTraitsSet>(request);
    }
    inline ::perlin::Result<uint32_t> server_recipe_register(const ::perlin::abi::ServerRecipeSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeRegister>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerRecipeListResponse> server_recipe_list() {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeList>();
    }
    inline ::perlin::Result<void> server_recipe_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeRemove>(::perlin::abi::ServerRecipeRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::ServerContentOwnedResponse> server_content_owned() {
        return ::perlin::call<::perlin::abi::Op::ServerContentOwned>();
    }
    inline ::perlin::Result<::perlin::abi::RemoteApiInfo> remote_api_get() {
        return ::perlin::call<::perlin::abi::Op::RemoteApiGet>();
    }
    inline ::perlin::Result<::perlin::abi::RemoteApiInfo> server_client_api_get(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::ServerClientApiGet>(::perlin::abi::ServerClientApiGetRequest{player});
    }
    inline ::perlin::Result<void> timer_set(const ::perlin::abi::TimerSpec& request) {
        return ::perlin::call<::perlin::abi::Op::TimerSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::TimerListResponse> timer_list() {
        return ::perlin::call<::perlin::abi::Op::TimerList>();
    }
    inline ::perlin::Result<void> timer_acknowledge(uint32_t id, uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::TimerAcknowledge>(::perlin::abi::TimerAcknowledgeRequest{id, count});
    }
    inline ::perlin::Result<void> timer_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::TimerCancel>(::perlin::abi::TimerCancelRequest{id});
    }
    inline ::perlin::Result<void> data_job_submit(const ::perlin::abi::DataJobSpec& request) {
        return ::perlin::call<::perlin::abi::Op::DataJobSubmit>(request);
    }
    inline ::perlin::Result<::perlin::abi::DataJobListResponse> data_job_list() {
        return ::perlin::call<::perlin::abi::Op::DataJobList>();
    }
    inline ::perlin::Result<::perlin::abi::DataJobResult> data_job_get(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobGet>(::perlin::abi::DataJobGetRequest{id});
    }
    inline ::perlin::Result<void> data_job_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobCancel>(::perlin::abi::DataJobCancelRequest{id});
    }
    inline ::perlin::Result<void> data_job_release(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobRelease>(::perlin::abi::DataJobReleaseRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::WorldVolumeSnapshot> client_region_snapshot(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ClientRegionSnapshot>(request);
    }
    inline ::perlin::Result<::perlin::abi::WorldVolumeSnapshot> server_region_snapshot_full(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRegionSnapshotFull>(request);
    }
    inline ::perlin::Result<void> server_actor_navigate(const ::perlin::abi::ServerNavigationGoal& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorNavigate>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerNavigationGoal> server_actor_navigation_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorNavigationGet>(::perlin::abi::ServerActorNavigationGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_held_item_set(uint64_t entity, std::string item) {
        return ::perlin::call<::perlin::abi::Op::ServerActorHeldItemSet>(::perlin::abi::ServerActorHeldItemSetRequest{entity, std::move(item)});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorHeldItemGetResponse> server_actor_held_item_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorHeldItemGet>(::perlin::abi::ServerActorHeldItemGetRequest{entity});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorEffectsGetResponse> server_actor_effects_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectsGet>(::perlin::abi::ServerActorEffectsGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_effect_set(uint64_t entity, ::perlin::abi::EffectId effect, int32_t amplifier, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectSet>(::perlin::abi::ServerActorEffectSetRequest{entity, effect, amplifier, ticks});
    }
    inline ::perlin::Result<void> server_actor_effects_clear(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectsClear>(::perlin::abi::ServerActorEffectsClearRequest{entity});
    }
    inline ::perlin::Result<void> async_frames_set(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::AsyncFramesSet>(::perlin::abi::AsyncFramesSetRequest{enabled});
    }
    inline ::perlin::Result<void> async_task_submit(const ::perlin::abi::AsyncWork& request) {
        return ::perlin::call<::perlin::abi::Op::AsyncTaskSubmit>(request);
    }
    inline ::perlin::Result<void> async_task_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::AsyncTaskCancel>(::perlin::abi::AsyncTaskCancelRequest{id});
    }
    inline ::perlin::Result<void> terrain_materials_set(std::vector<::perlin::abi::TerrainMaterial> rules) {
        return ::perlin::call<::perlin::abi::Op::TerrainMaterialsSet>(::perlin::abi::TerrainMaterialsSetRequest{std::move(rules)});
    }
    inline ::perlin::Result<void> client_movement_tune(const ::perlin::abi::MovementTuning& request) {
        return ::perlin::call<::perlin::abi::Op::ClientMovementTune>(request);
    }
    inline ::perlin::Result<void> widget_patches_set(std::vector<::perlin::abi::WidgetPatch> patches) {
        return ::perlin::call<::perlin::abi::Op::WidgetPatchesSet>(::perlin::abi::WidgetPatchesSetRequest{std::move(patches)});
    }
    inline ::perlin::Result<::perlin::abi::MachineState> machine_read(const ::perlin::abi::MachinePosition& request) {
        return ::perlin::call<::perlin::abi::Op::MachineRead>(request);
    }
    inline ::perlin::Result<void> machine_write(::perlin::abi::MachinePosition position, std::string data, int32_t slot, ::perlin::abi::ServerItem item) {
        return ::perlin::call<::perlin::abi::Op::MachineWrite>(::perlin::abi::MachineWriteRequest{std::move(position), std::move(data), slot, std::move(item)});
    }
    inline ::perlin::Result<void> chunk_feature_register(const ::perlin::abi::ChunkFeature& request) {
        return ::perlin::call<::perlin::abi::Op::ChunkFeatureRegister>(request);
    }
    inline ::perlin::Result<::perlin::abi::Dimension> content_dimension_register(const ::perlin::abi::ContentDimension& request) {
        return ::perlin::call<::perlin::abi::Op::ContentDimensionRegister>(request);
    }
}
