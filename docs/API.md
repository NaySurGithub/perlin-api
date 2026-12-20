# Perlin mod API reference (schema v10)

Generated from `api/*.papi` by `codegen/generate.py`. Edit the schema, not this file.

## Tags

| Tag | Parameters | Applies to | Meaning |
|---|---|---|---|
| `@doc` | text | any | Human-readable description; every backend copies it into its docs |
| `@hosts` | name... | op, event | Which programs answer the call or raise the event: client, server |
| `@permission` | name... | op | Permission bits the plugin manifest must grant before the host runs the call |
| `@since` | int | any | API version that introduced the declaration |
| `@deprecated` | text? | any | Still served, scheduled for removal; the text names the replacement |
| `@internal` | - | event | Consumed by the SDK runtime instead of becoming an onName method |
| `@cancellable` | - | event | A handler may return cancel; the host then skips the default behaviour |
| `@hot` | - | event, op | Raised or called many times per second; bindings should avoid allocations |
| `@cpp` | text | struct | Extra C++ members appended to the generated struct |
| `@range` | int, int | enum | Valid enumerator range for reflection-based helpers |
| `@unit` | text | field | Physical unit of the value: blocks, ticks, ms, degrees, pixels |
| `@max` | int | field | Largest accepted length or value; hosts reject anything above it |
| `@layout` | name | struct | packed: a binary blob layout with a fixed size, also usable inside bytes fields |
| `@size` | int | struct | Expected sizeof for a packed layout |
| `@category` | name | op, event | Groups declarations in generated documentation and language modules |

## Ops

| Id | Op | C | Request | Response | Hosts | Permission | Notes |
|---|---|---|---|---|---|---|---|
| 0x0001 | Log | `perlin_log` | [LogRequest](#logrequest) | - | client, server | - | `@category(core)` |
| 0x0002 | Meta | `perlin_meta` | - | [Meta](#meta) | client | - | `@category(core)` |
| 0x0003 | Clock | `perlin_clock` | - | `i64` | client, server | - | `@category(core)` |
| 0x0004 | ApiInfo | `perlin_api_info` | - | [ApiInfoResponse](#apiinforesponse) | client, server | - | `@category(core)` |
| 0x0005 | Capabilities | `perlin_capabilities` | - | [CapabilityList](#capabilitylist) | client, server | - | `@category(core)` |
| 0x0100 | PlayerState | `perlin_player_state` | - | [PlayerState](#playerstate) | client | - | `@category(player)` `@hot` |
| 0x0101 | PlayerEffects | `perlin_player_effects` | - | [PlayerEffectsResponse](#playereffectsresponse) | client | - | `@category(player)` |
| 0x0102 | PlayerLook | `perlin_player_look` | - | [PlayerLookResponse](#playerlookresponse) | client | - | `@category(player)` |
| 0x0110 | ScoreboardGet | `perlin_scoreboard_get` | - | [ScoreboardInfo](#scoreboardinfo) | client | - | `@category(hud)` |
| 0x0111 | BossbarList | `perlin_bossbar_list` | - | [BossbarListResponse](#bossbarlistresponse) | client | - | `@category(hud)` |
| 0x0200 | Inventory | `perlin_inventory` | - | [Inventory](#inventory) | client | - | `@category(inventory)` |
| 0x0201 | InventorySelect | `perlin_inventory_select` | [InventorySelectRequest](#inventoryselectrequest) | - | client | Control | `@category(inventory)` |
| 0x0202 | InventoryDrop | `perlin_inventory_drop` | [InventoryDropRequest](#inventorydroprequest) | - | client | Control | `@category(inventory)` |
| 0x0203 | InventorySwap | `perlin_inventory_swap` | [InventorySwapRequest](#inventoryswaprequest) | - | client | Control | `@category(inventory)` |
| 0x0204 | InventoryClick | `perlin_inventory_click` | [InventoryClickRequest](#inventoryclickrequest) | - | client | Control | `@category(inventory)` |
| 0x0205 | InventoryOpen | `perlin_inventory_open` | - | - | client | Control | `@category(inventory)` |
| 0x0206 | InventoryClose | `perlin_inventory_close` | - | - | client | Control | `@category(inventory)` |
| 0x0210 | ItemInfo | `perlin_item_info` | [ItemInfoRequest](#iteminforequest) | [ItemInfoData](#iteminfodata) | client | - | `@category(inventory)` |
| 0x0211 | ItemNames | `perlin_item_names` | - | [ItemNamesResponse](#itemnamesresponse) | client | - | `@category(inventory)` |
| 0x0220 | SlotOverlay | `perlin_slot_overlay` | [SlotOverlayData](#slotoverlaydata) | - | client | - | `@category(hud)` |
| 0x0221 | SlotOverlayClear | `perlin_slot_overlay_clear` | [SlotOverlayClearRequest](#slotoverlayclearrequest) | - | client | - | `@category(hud)` |
| 0x0300 | WorldState | `perlin_world_state` | - | [WorldState](#worldstate) | client | - | `@category(world)` |
| 0x0301 | Block | `perlin_block` | [BlockRequest](#blockrequest) | [BlockInfo](#blockinfo) | client | - | `@category(world)` `@hot` |
| 0x0302 | Region | `perlin_region` | [RegionRequest](#regionrequest) | [Region](#region) | client | - | `@category(world)` |
| 0x0303 | Raycast | `perlin_raycast` | [RaycastRequest](#raycastrequest) | [RayHit](#rayhit) | client | - | `@category(world)` |
| 0x0304 | Aim | `perlin_aim` | - | [AimState](#aimstate) | client | - | `@category(world)` |
| 0x0305 | FindBlocks | `perlin_find_blocks` | [FindBlocksRequest](#findblocksrequest) | [FindBlocksResponse](#findblocksresponse) | client | - | `@category(world)` |
| 0x0306 | ChunkLoaded | `perlin_chunk_loaded` | [ChunkLoadedRequest](#chunkloadedrequest) | `bool` | client | - | `@category(world)` |
| 0x0307 | BlockNames | `perlin_block_names` | - | [BlockNamesResponse](#blocknamesresponse) | client | - | `@category(world)` |
| 0x0308 | BlockProps | `perlin_block_props` | [BlockPropsRequest](#blockpropsrequest) | [BlockProps](#blockprops) | client | - | `@category(world)` |
| 0x0309 | BlockEntityData | `perlin_block_entity_data` | [BlockEntityDataRequest](#blockentitydatarequest) | [BlockEntityInfo](#blockentityinfo) | client | - | `@category(world)` |
| 0x030A | DisplayName | `perlin_display_name` | [DisplayNameRequest](#displaynamerequest) | `rest_text` | client | - | `@category(world)` |
| 0x030B | BreakProgress | `perlin_break_progress` | - | [BreakState](#breakstate) | client | - | `@category(world)` |
| 0x030C | MapChunk | `perlin_map_chunk` | [MapChunkRequest](#mapchunkrequest) | `rest_bytes` | client | - | bool fresh, u64 version, then the column grid: see game::map_chunk in sdk/perlin/game.hpp `@category(world)` |
| 0x0400 | Entities | `perlin_entities` | [EntitiesRequest](#entitiesrequest) | [EntitiesResponse](#entitiesresponse) | client | - | `@category(entity)` |
| 0x0401 | EntityById | `perlin_entity_by_id` | [EntityByIdRequest](#entitybyidrequest) | [Entity](#entity) | client | - | `@category(entity)` |
| 0x0402 | PlayerList | `perlin_player_list` | - | [PlayerListResponse](#playerlistresponse) | client | - | `@category(entity)` |
| 0x0500 | Options | `perlin_options` | - | `rest_text` | client | - | every option as one JSON object `@category(options)` |
| 0x0501 | OptionGet | `perlin_option_get` | [OptionGetRequest](#optiongetrequest) | `rest_text` | client | - | `@category(options)` |
| 0x0502 | OptionSet | `perlin_option_set` | [OptionSetRequest](#optionsetrequest) | - | client | Control | `@category(options)` |
| 0x0503 | Screen | `perlin_screen` | - | [ScreenState](#screenstate) | client | - | `@category(ui)` |
| 0x0504 | Translate | `perlin_translate` | [TranslateRequest](#translaterequest) | `rest_text` | client | - | `@category(ui)` |
| 0x0505 | ReloadResources | `perlin_reload_resources` | - | - | client | Control | `@category(resources)` |
| 0x0506 | PerspectiveGet | `perlin_perspective_get` | - | [Perspective](#perspective) | client | - | `@category(camera)` |
| 0x0507 | PerspectiveSet | `perlin_perspective_set` | [PerspectiveSetRequest](#perspectivesetrequest) | - | client | - | `@category(camera)` |
| 0x0508 | ResourcePacks | `perlin_resource_packs` | - | [ResourcePacksResponse](#resourcepacksresponse) | client | - | `@category(resources)` |
| 0x0600 | InputDown | `perlin_input_down` | [InputDownRequest](#inputdownrequest) | `bool` | client | - | `@category(input)` |
| 0x0601 | InputOverride | `perlin_input_override` | [InputOverrideState](#inputoverridestate) | - | client | Control | `@category(input)` |
| 0x0602 | KeyRegister | `perlin_key_register` | [KeyRegisterRequest](#keyregisterrequest) | - | client | - | `@category(input)` |
| 0x0603 | InputActions | `perlin_input_actions` | - | [InputActionsResponse](#inputactionsresponse) | client | - | `@category(input)` |
| 0x0604 | MousePosition | `perlin_mouse_position` | - | [MousePositionResponse](#mousepositionresponse) | client | - | `@category(input)` |
| 0x0700 | Chat | `perlin_chat` | [ChatRequest](#chatrequest) | - | client | Control | `@category(chat)` |
| 0x0701 | Command | `perlin_command` | [CommandRequest](#commandrequest) | - | client | Control | `@category(chat)` |
| 0x0702 | LocalMessage | `perlin_local_message` | [LocalMessageRequest](#localmessagerequest) | - | client | - | `@category(chat)` |
| 0x0703 | CommandRegister | `perlin_command_register` | [CommandRegisterRequest](#commandregisterrequest) | - | client, server | - | `@category(chat)` |
| 0x0704 | CommandUnregister | `perlin_command_unregister` | [CommandUnregisterRequest](#commandunregisterrequest) | - | client, server | - | `@category(chat)` |
| 0x0705 | ServerCommands | `perlin_server_commands` | - | [ServerCommandsResponse](#servercommandsresponse) | client | - | `@category(chat)` |
| 0x0706 | Toast | `perlin_toast` | [ToastRequest](#toastrequest) | - | client | - | `@category(ui)` |
| 0x0707 | Title | `perlin_title` | [TitleRequest](#titlerequest) | - | client | - | `@category(ui)` |
| 0x0708 | ChatHistory | `perlin_chat_history` | [ChatHistoryRequest](#chathistoryrequest) | [ChatHistoryResponse](#chathistoryresponse) | client | - | `@category(chat)` |
| 0x0709 | TitleState | `perlin_title_state` | - | [TitleStateData](#titlestatedata) | client | - | `@category(ui)` |
| 0x0800 | SwingArm | `perlin_swing_arm` | - | - | client | Control | `@category(action)` |
| 0x0801 | UseItem | `perlin_use_item` | - | - | client | Control | `@category(action)` |
| 0x0802 | UseOnBlock | `perlin_use_on_block` | [UseOnBlockRequest](#useonblockrequest) | - | client | Control | `@category(action)` |
| 0x0803 | AttackEntity | `perlin_attack_entity` | [AttackEntityRequest](#attackentityrequest) | - | client | Control | `@category(action)` |
| 0x0804 | InteractEntity | `perlin_interact_entity` | [InteractEntityRequest](#interactentityrequest) | - | client | Control | `@category(action)` |
| 0x0805 | BreakBlock | `perlin_break_block` | [BreakBlockRequest](#breakblockrequest) | - | client | Control | `@category(action)` |
| 0x0806 | Look | `perlin_look` | [LookRequest](#lookrequest) | - | client | Control | `@category(action)` |
| 0x0807 | Respawn | `perlin_respawn` | - | - | client | Control | `@category(action)` |
| 0x0808 | Disconnect | `perlin_disconnect` | - | - | client | Control | `@category(action)` |
| 0x0809 | PlaySound | `perlin_play_sound` | [PlaySoundRequest](#playsoundrequest) | - | client | - | `@category(audio)` |
| 0x080B | Jump | `perlin_jump` | - | - | client | Control | `@category(action)` |
| 0x0900 | UiSubmit | `perlin_ui_submit` | [UiSubmitRequest](#uisubmitrequest) | - | client | - | `@category(ui)` `@hot` |
| 0x0901 | UiClear | `perlin_ui_clear` | [UiClearRequest](#uiclearrequest) | - | client | - | `@category(ui)` |
| 0x0902 | UiMeasure | `perlin_ui_measure` | [UiMeasureRequest](#uimeasurerequest) | `f32` | client | - | `@category(ui)` |
| 0x0910 | GfxTextureCreate | `perlin_gfx_texture_create` | [GfxTextureCreateRequest](#gfxtexturecreaterequest) | `u32` | client | - | `@category(gfx)` |
| 0x0911 | GfxTextureUpdate | `perlin_gfx_texture_update` | [GfxTextureUpdateRequest](#gfxtextureupdaterequest) | - | client | - | `@category(gfx)` `@hot` |
| 0x0912 | GfxTextureDestroy | `perlin_gfx_texture_destroy` | [GfxTextureDestroyRequest](#gfxtexturedestroyrequest) | - | client | - | `@category(gfx)` |
| 0x0913 | GfxSubmit | `perlin_gfx_submit` | [GfxSubmitRequest](#gfxsubmitrequest) | - | client | - | `@category(gfx)` `@hot` |
| 0x0914 | GfxClear | `perlin_gfx_clear` | [GfxClearRequest](#gfxclearrequest) | - | client | - | `@category(gfx)` |
| 0x0915 | GfxDisplay | `perlin_gfx_display` | - | [GfxDisplayInfo](#gfxdisplayinfo) | client | - | `@category(gfx)` |
| 0x0916 | GfxImageLoad | `perlin_gfx_image_load` | [GfxImageLoadRequest](#gfximageloadrequest) | [GfxImageLoadResponse](#gfximageloadresponse) | client | - | `@category(gfx)` |
| 0x0920 | InputGrab | `perlin_input_grab` | [InputGrabRequest](#inputgrabrequest) | - | client | Control | `@category(input)` |
| 0x0930 | NativeInfo | `perlin_native_info` | - | [NativeHandles](#nativehandles) | client | Native | `@category(gfx)` |
| 0x0A00 | StorageRead | `perlin_storage_read` | [StorageReadRequest](#storagereadrequest) | `rest_bytes` | client, server | Storage | `@category(storage)` |
| 0x0A01 | StorageWrite | `perlin_storage_write` | [StorageWriteRequest](#storagewriterequest) | - | client, server | Storage | `@category(storage)` |
| 0x0A02 | StorageList | `perlin_storage_list` | [StorageListRequest](#storagelistrequest) | [StorageListResponse](#storagelistresponse) | client, server | Storage | `@category(storage)` |
| 0x0A03 | StorageRemove | `perlin_storage_remove` | [StorageRemoveRequest](#storageremoverequest) | - | client, server | Storage | `@category(storage)` |
| 0x0A04 | StorageExists | `perlin_storage_exists` | [StorageExistsRequest](#storageexistsrequest) | `bool` | client, server | Storage | `@category(storage)` |
| 0x0A05 | StorageMakeDir | `perlin_storage_make_dir` | [StorageMakeDirRequest](#storagemakedirrequest) | - | client, server | Storage | `@category(storage)` |
| 0x0B00 | HttpRequest | `perlin_http_request` | [HttpRequestRequest](#httprequestrequest) | - | client, server | Network | the answer arrives as the HttpResponse event with the same id `@category(network)` |
| 0x0B01 | PacketSend | `perlin_packet_send` | [PacketSendRequest](#packetsendrequest) | - | client | Packets | `@category(network)` |
| 0x0B02 | PacketName | `perlin_packet_name` | [PacketNameRequest](#packetnamerequest) | `rest_text` | client | - | `@category(network)` |
| 0x0C01 | SettingGet | `perlin_setting_get` | [SettingGetRequest](#settinggetrequest) | `rest_text` | client, server | - | `@category(settings)` |
| 0x0C02 | SettingSet | `perlin_setting_set` | [SettingSetRequest](#settingsetrequest) | - | client, server | - | `@category(settings)` |
| 0x0C03 | SettingList | `perlin_setting_list` | - | [SettingListResponse](#settinglistresponse) | client, server | - | `@category(settings)` |
| 0x0C10 | ModList | `perlin_mod_list` | - | [ModListResponse](#modlistresponse) | client, server | - | `@category(mods)` |
| 0x0C11 | IconSet | `perlin_icon_set` | [IconSetRequest](#iconsetrequest) | - | client | - | `@category(mods)` |
| 0x0D00 | OpenScreen | `perlin_open_screen` | [OpenScreenRequest](#openscreenrequest) | - | client | - | `@category(ui)` |
| 0x0D01 | OpenModSettings | `perlin_open_mod_settings` | [OpenModSettingsRequest](#openmodsettingsrequest) | - | client | - | `@category(ui)` |
| 0x0D02 | TakeScreenshot | `perlin_take_screenshot` | - | - | client | - | `@category(ui)` |
| 0x0D03 | CyclePerspective | `perlin_cycle_perspective` | - | - | client | - | `@category(camera)` |
| 0x0D04 | CopyToClipboard | `perlin_copy_to_clipboard` | [CopyToClipboardRequest](#copytoclipboardrequest) | - | client | - | `@category(ui)` |
| 0x0D05 | OpenUrl | `perlin_open_url` | [OpenUrlRequest](#openurlrequest) | - | client | Network | `@category(ui)` |
| 0x0D06 | ToggleHud | `perlin_toggle_hud` | - | - | client | - | `@category(ui)` |
| 0x0D10 | ClipboardRead | `perlin_clipboard_read` | - | `rest_text` | client | Clipboard | `@category(ui)` |
| 0x0D20 | WindowControl | `perlin_window_control` | [WindowControlData](#windowcontroldata) | - | client | Window | `@category(ui)` |
| 0x0D30 | ServerConnect | `perlin_server_connect` | [ServerConnectRequest](#serverconnectrequest) | - | client | Control | `@category(network)` |
| 0x0E00 | CopyFile | `perlin_copy_file` | [CopyFileRequest](#copyfilerequest) | - | client | Files | `@category(storage)` |
| 0x0E01 | MoveFile | `perlin_move_file` | [MoveFileRequest](#movefilerequest) | - | client | Files | `@category(storage)` |
| 0x0E02 | DownloadFile | `perlin_download_file` | [DownloadFileRequest](#downloadfilerequest) | - | client | Network, Files | `@category(storage)` |
| 0x0F00 | CameraControl | `perlin_camera_control` | [CameraControlState](#cameracontrolstate) | - | client | Control | `@category(camera)` |
| 0x0F01 | CameraState | `perlin_camera_state` | - | [CameraInfo](#camerainfo) | client | - | `@category(camera)` |
| 0x0F02 | WorldToScreen | `perlin_world_to_screen` | [WorldPoint](#worldpoint) | [ScreenPoint](#screenpoint) | client | - | `@category(camera)` |
| 0x0F10 | PlayerMotion | `perlin_player_motion` | [MotionRequest](#motionrequest) | - | client | Control | `@category(player)` |
| 0x0F11 | PlayerTeleport | `perlin_player_teleport` | [TeleportRequest](#teleportrequest) | - | client | Control | `@category(player)` |
| 0x0F20 | PlayerModelPose | `perlin_player_model_pose` | [ModelPose](#modelpose) | - | client | Control | `@category(player)` |
| 0x0F21 | PlayerSetLook | `perlin_player_set_look` | [LookSet](#lookset) | - | client | Control | `@category(player)` |
| 0x0F30 | WorldLines | `perlin_world_lines` | [WorldLines](#worldlines) | - | client | - | `@category(render)` |
| 0x0F31 | WorldBoxes | `perlin_world_boxes` | [WorldBoxes](#worldboxes) | - | client | - | `@category(render)` |
| 0x0F40 | ClientBlockSet | `perlin_client_block_set` | [ClientBlockEdits](#clientblockedits) | - | client | Control | `@category(world)` |
| 0x0F41 | ClientBlockGet | `perlin_client_block_get` | [BlockQuery](#blockquery) | [BlockQueryResult](#blockqueryresult) | client | - | `@category(world)` |
| 0x0F50 | PacketDrop | `perlin_packet_drop` | [PacketDropRequest](#packetdroprequest) | - | client | Packets, Control | `@category(network)` |
| 0x0F51 | PacketCounters | `perlin_packet_counters` | - | [PacketCountersResponse](#packetcountersresponse) | client | - | `@category(network)` |
| 0x0F52 | PacketInject | `perlin_packet_inject` | [PacketInjectRequest](#packetinjectrequest) | - | client | Packets, Control | `@category(network)` |
| 0x1000 | HudElementSet | `perlin_hud_element_set` | [HudElementState](#hudelementstate) | - | client | - | `@category(ui)` |
| 0x1001 | DebugLines | `perlin_debug_lines` | [DebugLinesData](#debuglinesdata) | - | client | - | `@category(ui)` |
| 0x1002 | FogSet | `perlin_fog_set` | [FogOverride](#fogoverride) | - | client | - | `@category(render)` |
| 0x1003 | ScreenTint | `perlin_screen_tint` | [ScreenTintData](#screentintdata) | - | client | - | `@category(render)` |
| 0x1010 | EntityRenderOverride | `perlin_entity_render_override` | [EntityOverride](#entityoverride) | - | client | - | `@category(render)` |
| 0x1011 | WorldMesh | `perlin_world_mesh` | [WorldMeshData](#worldmeshdata) | - | client | - | `@category(render)` |
| 0x1012 | WorldMeshClear | `perlin_world_mesh_clear` | [WorldMeshClearRequest](#worldmeshclearrequest) | - | client | - | `@category(render)` |
| 0x1020 | FrameLimit | `perlin_frame_limit` | [FrameLimitData](#framelimitdata) | - | client | - | `@category(render)` |
| 0x1021 | WindowState | `perlin_window_state` | - | [WindowInfo](#windowinfo) | client | - | `@category(ui)` |
| 0x1030 | ScreenButtonAdd | `perlin_screen_button_add` | [ScreenButtonDef](#screenbuttondef) | - | client | - | `@category(ui)` |
| 0x1031 | ScreenButtonRemove | `perlin_screen_button_remove` | [ScreenButtonRemoveRequest](#screenbuttonremoverequest) | - | client | - | `@category(ui)` |
| 0x1032 | ScreenOpenCustom | `perlin_screen_open_custom` | [ScreenOpenCustomRequest](#screenopencustomrequest) | - | client | - | `@category(ui)` |
| 0x1033 | TooltipAppend | `perlin_tooltip_append` | [TooltipAppendRequest](#tooltipappendrequest) | - | client | - | `@category(ui)` |
| 0x1040 | LoadingOverlay | `perlin_loading_overlay` | [LoadingOverlayData](#loadingoverlaydata) | - | client | - | `@category(ui)` |
| 0x1041 | SkinOverride | `perlin_skin_override` | [SkinOverrideData](#skinoverridedata) | - | client | - | `@category(render)` |
| 0x1050 | AmbientSound | `perlin_ambient_sound` | [AmbientSoundData](#ambientsounddata) | - | client | - | `@category(audio)` |
| 0x1060 | ServerPing | `perlin_server_ping` | [ServerPingRequest](#serverpingrequest) | `u32` | client | Network | request id; the answer arrives as the ServerPing event `@category(network)` |
| 0x1070 | ModSend | `perlin_mod_send` | [ModMessageData](#modmessagedata) | - | client, server | - | `@category(mods)` |
| 0x1080 | PackRegister | `perlin_pack_register` | [PackRegistration](#packregistration) | - | client | Files | `@category(resources)` |
| 0x1081 | ShaderPackSet | `perlin_shader_pack_set` | [ShaderPackSetRequest](#shaderpacksetrequest) | - | client | Control | `@category(resources)` |
| 0x1090 | ParticleSpawn | `perlin_particle_spawn` | [ParticleRequest](#particlerequest) | - | client | - | `@category(render)` |
| 0x10A0 | KeyRegisterEx | `perlin_key_register_ex` | [KeyBindEx](#keybindex) | - | client | - | `@category(input)` |
| 0x10B0 | ClientTime | `perlin_client_time` | [ClientTimeData](#clienttimedata) | - | client | - | `@category(render)` |
| 0x10B1 | ClientWeather | `perlin_client_weather` | [ClientWeatherData](#clientweatherdata) | - | client | - | `@category(render)` |
| 0x10B2 | ViewModel | `perlin_view_model` | [ViewModelData](#viewmodeldata) | - | client | - | `@category(render)` |
| 0x10B3 | BlockOutline | `perlin_block_outline` | [BlockOutlineData](#blockoutlinedata) | - | client | - | `@category(render)` |
| 0x10B4 | EntityMesh | `perlin_entity_mesh` | [EntityMeshData](#entitymeshdata) | - | client | - | `@category(render)` |
| 0x10B5 | EntityMeshClear | `perlin_entity_mesh_clear` | [EntityMeshClearRequest](#entitymeshclearrequest) | - | client | - | `@category(render)` |
| 0x1100 | SocketOpen | `perlin_socket_open` | [SocketOpenRequest](#socketopenrequest) | - | client, server | Sockets | the result arrives as the SocketOpen or SocketClose event with the same id `@category(network)` |
| 0x1101 | SocketSend | `perlin_socket_send` | [SocketSendRequest](#socketsendrequest) | - | client, server | Sockets | `@category(network)` `@hot` |
| 0x1102 | SocketClose | `perlin_socket_close` | [SocketCloseRequest](#socketcloserequest) | - | client, server | Sockets | `@category(network)` |
| 0x1110 | ConnectionStats | `perlin_connection_stats` | - | [ConnectionStatsData](#connectionstatsdata) | client | - | `@category(network)` |
| 0x1200 | AudioStreamOpen | `perlin_audio_stream_open` | [AudioStreamRequest](#audiostreamrequest) | `u32` | client | - | `@category(audio)` |
| 0x1201 | AudioStreamWrite | `perlin_audio_stream_write` | [AudioStreamWriteRequest](#audiostreamwriterequest) | [AudioStreamStatus](#audiostreamstatus) | client | - | `@category(audio)` `@hot` |
| 0x1202 | AudioStreamUpdate | `perlin_audio_stream_update` | [AudioStreamUpdateRequest](#audiostreamupdaterequest) | - | client | - | `@category(audio)` |
| 0x1203 | AudioStreamClose | `perlin_audio_stream_close` | [AudioStreamCloseRequest](#audiostreamcloserequest) | - | client | - | `@category(audio)` |
| 0x1204 | SoundStop | `perlin_sound_stop` | [SoundStopRequest](#soundstoprequest) | - | client | - | `@category(audio)` |
| 0x1210 | MicList | `perlin_mic_list` | - | [MicListResponse](#miclistresponse) | client | Microphone | `@category(audio)` |
| 0x1211 | MicStart | `perlin_mic_start` | [MicStartRequest](#micstartrequest) | - | client | Microphone | `@category(audio)` |
| 0x1212 | MicStop | `perlin_mic_stop` | - | - | client | Microphone | `@category(audio)` |
| 0x1213 | MicState | `perlin_mic_state` | - | [MicStateData](#micstatedata) | client | Microphone | `@category(audio)` |
| 0x1400 | PostEffect | `perlin_post_effect` | [PostEffectData](#posteffectdata) | - | client | - | `@category(render)` |
| 0x1500 | GpuInfo | `perlin_gpu_info` | - | [GpuInfoData](#gpuinfodata) | client | - | `@category(gpu)` |
| 0x1501 | GpuPackLoad | `perlin_gpu_pack_load` | [GpuPackLoadRequest](#gpupackloadrequest) | [GpuPackInfo](#gpupackinfo) | client | Gpu | `@category(gpu)` |
| 0x1510 | GpuBufferCreate | `perlin_gpu_buffer_create` | [GpuBufferRequest](#gpubufferrequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1511 | GpuBufferWrite | `perlin_gpu_buffer_write` | [GpuBufferWriteRequest](#gpubufferwriterequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1512 | GpuBufferRead | `perlin_gpu_buffer_read` | [GpuBufferReadRequest](#gpubufferreadrequest) | - | client | Gpu | the contents arrive as a GpuReadback event `@category(gpu)` |
| 0x1520 | GpuTextureCreate | `perlin_gpu_texture_create` | [GpuTextureRequest](#gputexturerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1521 | GpuTextureWrite | `perlin_gpu_texture_write` | [GpuTextureWriteRequest](#gputexturewriterequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1530 | GpuSamplerCreate | `perlin_gpu_sampler_create` | [GpuSamplerRequest](#gpusamplerrequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1540 | GpuPipelineCreate | `perlin_gpu_pipeline_create` | [GpuPipelineRequest](#gpupipelinerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1541 | GpuComputePipelineCreate | `perlin_gpu_compute_pipeline_create` | [GpuComputePipelineRequest](#gpucomputepipelinerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1550 | GpuDestroy | `perlin_gpu_destroy` | [GpuDestroyRequest](#gpudestroyrequest) | - | client | Gpu | `@category(gpu)` |
| 0x1560 | GpuSubmit | `perlin_gpu_submit` | [GpuSubmitRequest](#gpusubmitrequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1561 | GpuLayerClear | `perlin_gpu_layer_clear` | [GpuLayerClearRequest](#gpulayerclearrequest) | - | client | Gpu | `@category(gpu)` |
| 0x1570 | GpuErrors | `perlin_gpu_errors` | - | [GpuErrorsResponse](#gpuerrorsresponse) | client | Gpu | problems the renderer found in this plugin's resources and streams, oldest first; reading clears them `@category(gpu)` |
| 0x1600 | CameraDetach | `perlin_camera_detach` | [CameraDetachState](#cameradetachstate) | - | client | Control | freelook and freecam `@since(2)` `@category(camera)` |
| 0x1601 | CameraDetachGet | `perlin_camera_detach_get` | - | [CameraDetachState](#cameradetachstate) | client | - | the detach in effect, mode Attached when none `@since(2)` `@category(camera)` |
| 0x1610 | BlockRemapSet | `perlin_block_remap_set` | [BlockRemapData](#blockremapdata) | - | client | - | `@since(2)` `@category(render)` |
| 0x1611 | BlockRemapClear | `perlin_block_remap_clear` | [BlockRemapClearRequest](#blockremapclearrequest) | - | client | - | `@since(2)` `@category(render)` |
| 0x1612 | BlockRemapState | `perlin_block_remap_state` | - | [BlockRemapStateData](#blockremapstatedata) | client | - | `@since(2)` `@category(render)` |
| 0x1620 | EntityBonePose | `perlin_entity_bone_pose` | [BonePoseData](#boneposedata) | - | client | - | `@since(2)` `@category(render)` `@hot` |
| 0x1621 | EntityBonePoseClear | `perlin_entity_bone_pose_clear` | [EntityBonePoseClearRequest](#entityboneposeclearrequest) | - | client | - | `@since(2)` `@category(render)` |
| 0x1622 | AnimationStyleSet | `perlin_animation_style_set` | [AnimationStyleData](#animationstyledata) | - | client | - | `@since(2)` `@category(render)` |
| 0x1623 | HandState | `perlin_hand_state` | - | [HandStateData](#handstatedata) | client | - | `@since(2)` `@category(render)` `@hot` |
| 0x7000 | Broadcast | `perlin_broadcast` | [TextMessage](#textmessage) | - | server | - | `@category(server)` |
| 0x7001 | PlayerMessage | `perlin_player_message` | [PlayerText](#playertext) | - | server | - | `@category(server)` |
| 0x7002 | Kick | `perlin_kick` | [PlayerText](#playertext) | - | server | Admin | `@category(server)` |
| 0x7003 | OnlinePlayers | `perlin_online_players` | - | [OnlinePlayerList](#onlineplayerlist) | server | - | `@category(server)` |
| 0x7004 | Teleport | `perlin_teleport` | [ServerTeleport](#serverteleport) | - | server | Players | `@category(players)` |
| 0x7005 | SetBlock | `perlin_set_block` | [BlockWrite](#blockwrite) | - | server | World | `@category(world)` |
| 0x7006 | BlockName | `perlin_block_name` | [BlockCoord](#blockcoord) | [TextMessage](#textmessage) | server | - | `@category(world)` |
| 0x7007 | ServerInfo | `perlin_server_info` | - | [ServerStatus](#serverstatus) | server | - | `@category(server)` |
| 0x7008 | GiveItem | `perlin_give_item` | [GiveItemRequest](#giveitemrequest) | [GiveItemResult](#giveitemresult) | server | Players | `@category(inventory)` |
| 0x7010 | PlayerInfo | `perlin_player_info` | [PlayerInfoRequest](#playerinforequest) | [PlayerDetails](#playerdetails) | server | - | `@category(players)` |
| 0x7011 | PlayerSetGameMode | `perlin_player_set_game_mode` | [PlayerSetGameModeRequest](#playersetgamemoderequest) | - | server | Players | `@category(players)` |
| 0x7012 | PlayerSetHealth | `perlin_player_set_health` | [PlayerSetHealthRequest](#playersethealthrequest) | - | server | Players | `@category(players)` |
| 0x7013 | PlayerDamage | `perlin_player_damage` | [PlayerDamageRequest](#playerdamagerequest) | `bool` | server | Players | `@category(players)` |
| 0x7014 | PlayerKill | `perlin_player_kill` | [PlayerKillRequest](#playerkillrequest) | - | server | Players | `@category(players)` |
| 0x7015 | PlayerSetFood | `perlin_player_set_food` | [PlayerSetFoodRequest](#playersetfoodrequest) | - | server | Players | `@category(players)` |
| 0x7016 | PlayerAddExperience | `perlin_player_add_experience` | [PlayerAddExperienceRequest](#playeraddexperiencerequest) | - | server | Players | `@category(players)` |
| 0x7017 | PlayerEffectAdd | `perlin_player_effect_add` | [PlayerEffectAddRequest](#playereffectaddrequest) | - | server | Players | `@category(players)` |
| 0x7018 | PlayerEffectRemove | `perlin_player_effect_remove` | [PlayerEffectRemoveRequest](#playereffectremoverequest) | - | server | Players | `@category(players)` |
| 0x7019 | PlayerInventory | `perlin_player_inventory` | [PlayerInventoryRequest](#playerinventoryrequest) | [ServerInventory](#serverinventory) | server | - | `@category(inventory)` |
| 0x701A | PlayerSetSlot | `perlin_player_set_slot` | [PlayerSetSlotRequest](#playersetslotrequest) | - | server | Players | `@category(inventory)` |
| 0x701B | PlayerClearInventory | `perlin_player_clear_inventory` | [PlayerClearInventoryRequest](#playerclearinventoryrequest) | - | server | Players | `@category(inventory)` |
| 0x701C | PlayerSetVelocity | `perlin_player_set_velocity` | [PlayerSetVelocityRequest](#playersetvelocityrequest) | - | server | Players | `@category(players)` |
| 0x701D | PlayerTransferDimension | `perlin_player_transfer_dimension` | [PlayerTransferDimensionRequest](#playertransferdimensionrequest) | - | server | Players | `@category(players)` |
| 0x701E | PlayerTitle | `perlin_player_title` | [PlayerTitleRequest](#playertitlerequest) | - | server | - | `@category(players)` |
| 0x701F | PlayerActionBar | `perlin_player_action_bar` | [PlayerActionBarRequest](#playeractionbarrequest) | - | server | - | `@category(players)` |
| 0x7020 | PlayerSound | `perlin_player_sound` | [PlayerSoundRequest](#playersoundrequest) | - | server | - | `@category(players)` |
| 0x7021 | PlayerTransfer | `perlin_player_transfer` | [PlayerTransferRequest](#playertransferrequest) | - | server | Admin | `@category(players)` |
| 0x7022 | PlayerSetOperator | `perlin_player_set_operator` | [PlayerSetOperatorRequest](#playersetoperatorrequest) | - | server | Admin | `@category(players)` |
| 0x7023 | PlayerForm | `perlin_player_form` | [PlayerFormRequest](#playerformrequest) | `u32` | server | - | form id; the answer arrives as FormResponse `@category(ui)` |
| 0x7024 | PlayerRunCommand | `perlin_player_run_command` | [PlayerRunCommandRequest](#playerruncommandrequest) | - | server | Admin | `@category(players)` |
| 0x7025 | PlayerSetSpawn | `perlin_player_set_spawn` | [PlayerSetSpawnRequest](#playersetspawnrequest) | - | server | Players | `@category(players)` |
| 0x7026 | PlayerByName | `perlin_player_by_name` | [PlayerByNameRequest](#playerbynamerequest) | `u64` | server | - | `@category(players)` |
| 0x7040 | BlockState | `perlin_block_state` | [BlockStateRequest](#blockstaterequest) | [BlockInfo](#blockinfo) | server | - | `@category(world)` |
| 0x7041 | BlockStateSet | `perlin_block_state_set` | [BlockStateSetRequest](#blockstatesetrequest) | - | server | World | `@category(world)` |
| 0x7042 | Fill | `perlin_fill` | [FillRequest](#fillrequest) | `u32` | server | World | `@category(world)` |
| 0x7043 | TimeGet | `perlin_time_get` | - | [TimeGetResponse](#timegetresponse) | server | - | `@category(world)` |
| 0x7044 | TimeSet | `perlin_time_set` | [TimeSetRequest](#timesetrequest) | - | server | World | `@category(world)` |
| 0x7045 | WeatherSet | `perlin_weather_set` | [WeatherSetRequest](#weathersetrequest) | - | server | World | `@category(world)` |
| 0x7046 | GameRuleGet | `perlin_game_rule_get` | [GameRuleGetRequest](#gamerulegetrequest) | `i32` | server | - | `@category(world)` |
| 0x7047 | GameRuleSet | `perlin_game_rule_set` | [GameRuleSetRequest](#gamerulesetrequest) | - | server | Admin | `@category(world)` |
| 0x7048 | DifficultySet | `perlin_difficulty_set` | [DifficultySetRequest](#difficultysetrequest) | - | server | Admin | `@category(world)` |
| 0x7049 | Explode | `perlin_explode` | [ExplodeRequest](#exploderequest) | - | server | World | `@category(world)` |
| 0x704A | HighestBlock | `perlin_highest_block` | [HighestBlockRequest](#highestblockrequest) | `i32` | server | - | `@category(world)` |
| 0x704B | ParticleAt | `perlin_particle_at` | [ParticleAtRequest](#particleatrequest) | - | server | - | `@category(world)` |
| 0x704C | DropItem | `perlin_drop_item` | [DropItemRequest](#dropitemrequest) | - | server | World | `@category(world)` |
| 0x704D | WorldSpawnGet | `perlin_world_spawn_get` | - | [BlockCoord](#blockcoord) | server | - | `@category(world)` |
| 0x704E | WorldSpawnSet | `perlin_world_spawn_set` | [BlockCoord](#blockcoord) | - | server | Admin | `@category(world)` |
| 0x7060 | EntitySpawn | `perlin_entity_spawn` | [EntitySpawnRequest](#entityspawnrequest) | `u64` | server | World | `@category(entity)` |
| 0x7061 | EntityList | `perlin_entity_list` | [EntityListRequest](#entitylistrequest) | [EntityListResponse](#entitylistresponse) | server | - | `@category(entity)` |
| 0x7062 | EntityRemove | `perlin_entity_remove` | [EntityRemoveRequest](#entityremoverequest) | - | server | World | `@category(entity)` |
| 0x7063 | EntityDamage | `perlin_entity_damage` | [EntityDamageRequest](#entitydamagerequest) | `bool` | server | World | `@category(entity)` |
| 0x7064 | EntityTeleport | `perlin_entity_teleport` | [EntityTeleportRequest](#entityteleportrequest) | - | server | World | `@category(entity)` |
| 0x7065 | EntitySetVelocity | `perlin_entity_set_velocity` | [EntitySetVelocityRequest](#entitysetvelocityrequest) | - | server | World | `@category(entity)` |
| 0x7066 | EntityInfo | `perlin_entity_info` | [EntityInfoRequest](#entityinforequest) | [ServerEntity](#serverentity) | server | - | `@category(entity)` |
| 0x7067 | EntitySetHealth | `perlin_entity_set_health` | [EntitySetHealthRequest](#entitysethealthrequest) | - | server | World | `@category(entity)` |
| 0x7080 | RunCommand | `perlin_run_command` | [RunCommandRequest](#runcommandrequest) | `rest_text` | server | Admin | `@category(server)` |
| 0x7081 | MotdSet | `perlin_motd_set` | [MotdSetRequest](#motdsetrequest) | - | server | Admin | `@category(server)` |
| 0x7082 | LootTableOverride | `perlin_loot_table_override` | [LootTableOverrideRequest](#loottableoverriderequest) | - | server | World | `@category(loot)` |
| 0x7083 | LootTableGet | `perlin_loot_table_get` | [LootTableGetRequest](#loottablegetrequest) | `rest_text` | server | - | `@category(loot)` |
| 0x7084 | EventAmend | `perlin_event_amend` | [EventAmendRequest](#eventamendrequest) | - | server | - | changes the event being handled: PlayerDamage amount, EntityDamage amount, PlayerChat message, Explosion power, ServerCommand line, PreLogin reason `@category(events)` |
| 0x7100 | ContentEntityRegister | `perlin_content_entity_register` | [ContentEntity](#contententity) | - | server | World | `@since(3)` `@category(content)` |
| 0x7101 | ContentItemRegister | `perlin_content_item_register` | [ContentItem](#contentitem) | - | server | World | `@since(3)` `@category(content)` |
| 0x7102 | ContentBlockRegister | `perlin_content_block_register` | [ContentBlock](#contentblock) | - | server | World | `@since(3)` `@category(content)` |
| 0x7103 | ContentBiomeRegister | `perlin_content_biome_register` | [ContentBiome](#contentbiome) | - | server | World | `@since(3)` `@category(content)` |
| 0x7104 | ContentUnregister | `perlin_content_unregister` | [ContentUnregisterRequest](#contentunregisterrequest) | - | server | World | `@since(3)` `@category(content)` |
| 0x7105 | ContentList | `perlin_content_list` | - | [ContentListResponse](#contentlistresponse) | client, server | - | server: everything registered; client: what the server announced `@since(3)` `@category(content)` |
| 0x7106 | ModChannelSend | `perlin_mod_channel_send` | [ModChannelMessage](#modchannelmessage) | - | client, server | - | to the client mods of a player (server) or to the server mods (client), over the game connection `@since(3)` `@category(mods)` |
| 0x8000 | ReplaySubmit | `perlin_replay_submit` | [ReplayActionData](#replayactiondata) | `u64` | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8001 | ReplayResult | `perlin_replay_result` | [ReplayResultRequest](#replayresultrequest) | [ReplayCommandInfo](#replaycommandinfo) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8002 | ReplayStatus | `perlin_replay_status` | - | [ReplayStateInfo](#replaystateinfo) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8003 | ReplayTimelineGet | `perlin_replay_timeline_get` | - | [ReplayTimelineData](#replaytimelinedata) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8010 | LocalActorSpawn | `perlin_local_actor_spawn` | [LocalActorState](#localactorstate) | `u64` | client | Control | `@since(4)` `@category(actors)` |
| 0x8011 | LocalActorUpdate | `perlin_local_actor_update` | [LocalActorEntry](#localactorentry) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8012 | LocalActorGet | `perlin_local_actor_get` | [LocalActorGetRequest](#localactorgetrequest) | [LocalActorState](#localactorstate) | client | Control | `@since(4)` `@category(actors)` |
| 0x8013 | LocalActorRemove | `perlin_local_actor_remove` | [LocalActorRemoveRequest](#localactorremoverequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8014 | LocalActorList | `perlin_local_actor_list` | - | [LocalActorListResponse](#localactorlistresponse) | client | Control | `@since(4)` `@category(actors)` |
| 0x8020 | ClientHeadless | `perlin_client_headless` | - | `bool` | client | - | `@since(4)` `@category(core)` |
| 0x8100 | GfxLayerConfigure | `perlin_gfx_layer_configure` | [GfxLayerConfig](#gfxlayerconfig) | - | client | - | Change existing layer visibility, order, positive scale and translation without resending geometry; streaming opts into frame-ring meshes `@since(5)` `@category(gfx)` |
| 0x8101 | GfxLayerGet | `perlin_gfx_layer_get` | [GfxLayerGetRequest](#gfxlayergetrequest) | [GfxLayerInfo](#gfxlayerinfo) | client | - | `@since(5)` `@category(gfx)` |
| 0x8102 | GfxLayerList | `perlin_gfx_layer_list` | - | [GfxLayerListResponse](#gfxlayerlistresponse) | client | - | `@since(5)` `@category(gfx)` |
| 0x8103 | GfxUsageGet | `perlin_gfx_usage_get` | - | [GfxUsage](#gfxusage) | client | - | `@since(5)` `@category(gfx)` |
| 0x8104 | GfxLayerPatchVertices | `perlin_gfx_layer_patch_vertices` | [GfxLayerPatchVerticesRequest](#gfxlayerpatchverticesrequest) | - | client | - | `@since(5)` `@category(gfx)` `@hot` |
| 0x8105 | GfxLayerPatchCommands | `perlin_gfx_layer_patch_commands` | [GfxLayerPatchCommandsRequest](#gfxlayerpatchcommandsrequest) | - | client | - | `@since(5)` `@category(gfx)` `@hot` |
| 0x8110 | BatchRead | `perlin_batch_read` | [BatchReadRequest](#batchreadrequest) | [BatchReadResponse](#batchreadresponse) | client | - | At most 64 allowlisted read-only calls, 1 MiB request, 4 MiB response; each retains its own permission and status `@since(5)` `@category(core)` |
| 0x8111 | BatchApply | `perlin_batch_apply` | [BatchApplyRequest](#batchapplyrequest) | [BatchApplyResponse](#batchapplyresponse) | client | - | At most 64 allowlisted void operations, 8 MiB request. Ordered, non-transactional, each retains its permission and status. No side effects if output buffer is too small `@since(5)` `@category(core)` |
| 0x8112 | BatchSupported | `perlin_batch_supported` | - | [BatchSupportedResponse](#batchsupportedresponse) | client | - | `@since(5)` `@category(core)` |
| 0x8120 | ResourceLayerList | `perlin_resource_layer_list` | - | [ResourceLayerSnapshot](#resourcelayersnapshot) | client | Files | Mounted local texture pack stack, in mount order; generation guards against stale layer indexes `@since(5)` `@category(resources)` |
| 0x8121 | ResourceLayerRead | `perlin_resource_layer_read` | [ResourceLayerReadRequest](#resourcelayerreadrequest) | [ResourceLayerReadResponse](#resourcelayerreadresponse) | client | Files | Read up to 1 MiB from a mounted local texture pack, not arbitrary disk paths `@since(5)` `@category(resources)` |
| 0x8122 | ResourceLayerFiles | `perlin_resource_layer_files` | [ResourceLayerFilesRequest](#resourcelayerfilesrequest) | [ResourceLayerFilesResponse](#resourcelayerfilesresponse) | client | Files | List direct children of a directory in a mounted local texture pack, up to 4096 results `@since(5)` `@category(resources)` |
| 0x8130 | ClientExit | `perlin_client_exit` | - | - | client | Control | Request orderly process shutdown on the main thread, including headless sessions `@since(5)` `@category(core)` |
| 0x8200 | ServicePublish | `perlin_service_publish` | [PluginService](#pluginservice) | - | client | - | Advertise a versioned local service; use directed ModSend on its channel. Registration is scoped to this loaded plugin instance `@since(4)` `@category(mods)` |
| 0x8201 | ServiceRemove | `perlin_service_remove` | [ServiceRemoveRequest](#serviceremoverequest) | - | client | - | `@since(4)` `@category(mods)` |
| 0x8202 | ServiceList | `perlin_service_list` | [ServiceListRequest](#servicelistrequest) | [ServiceListResponse](#servicelistresponse) | client | - | `@since(4)` `@category(mods)` |
| 0x8203 | PluginProfileGet | `perlin_plugin_profile_get` | - | [PluginProfile](#pluginprofile) | client | - | This instance's completed event wall time and guest-to-host call counters, in nanoseconds `@since(4)` `@category(mods)` |
| 0x8204 | PluginProfileReset | `perlin_plugin_profile_reset` | - | - | client | - | `@since(4)` `@category(mods)` |
| 0x8205 | PluginReloadSelf | `perlin_plugin_reload_self` | - | - | client | Control | Queue own reload for the next manager scan; never unload inside a guest callback `@since(4)` `@category(mods)` |
| 0x8206 | PluginProfileEnable | `perlin_plugin_profile_enable` | [PluginProfileEnableRequest](#pluginprofileenablerequest) | - | client | - | Enable opt-in profiling; disabled by default to minimize hot-path overhead `@since(4)` `@category(mods)` |
| 0x8210 | RuntimeAssetsReplace | `perlin_runtime_assets_replace` | [RuntimeAssetsReplaceRequest](#runtimeassetsreplacerequest) | - | client | Files | Atomically replace the caller's highest-priority in-memory Bedrock asset layer; up to 8 MiB and 256 files. Empty removes the layer. Resource caches refresh on the main thread `@since(4)` `@category(resources)` |
| 0x8211 | RuntimeAssetsList | `perlin_runtime_assets_list` | - | [RuntimeAssetsListResponse](#runtimeassetslistresponse) | client | Files | `@since(4)` `@category(resources)` |
| 0x8220 | AudioVoiceStart | `perlin_audio_voice_start` | [AudioVoiceData](#audiovoicedata) | `u64` | client | - | Start owned, finite PCM16LE sample, up to 2 MiB. Supports looping, spatialization and category mixer routing `@since(4)` `@category(audio)` |
| 0x8221 | AudioVoiceUpdate | `perlin_audio_voice_update` | [AudioVoiceControl](#audiovoicecontrol) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8222 | AudioVoiceSeek | `perlin_audio_voice_seek` | [AudioVoiceSeekRequest](#audiovoiceseekrequest) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8223 | AudioVoiceStop | `perlin_audio_voice_stop` | [AudioVoiceStopRequest](#audiovoicestoprequest) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8224 | AudioVoiceList | `perlin_audio_voice_list` | - | [AudioVoiceListResponse](#audiovoicelistresponse) | client | - | `@since(4)` `@category(audio)` |
| 0x8225 | AudioMixerGet | `perlin_audio_mixer_get` | - | [AudioMixerGetResponse](#audiomixergetresponse) | client | - | Effective gains in AudioCategory order; includes plugin mixer multipliers `@since(4)` `@category(audio)` |
| 0x8226 | AudioMixerSet | `perlin_audio_mixer_set` | [AudioMixerSetRequest](#audiomixersetrequest) | - | client | Control | Ten per-category gain multipliers from 0 to 1, multiplied with user settings and other plugins; empty clears own contribution `@since(4)` `@category(audio)` |
| 0x8230 | ScreenReplace | `perlin_screen_replace` | [ScreenReplacement](#screenreplacement) | - | client | Control | Register replacement for an open native screen. Owner must cancel ScreenReplaceFrame each frame to suppress native update/render; Escape always falls back to native UI `@since(4)` `@category(ui)` |
| 0x8231 | ScreenReplaceList | `perlin_screen_replace_list` | - | [ScreenReplaceListResponse](#screenreplacelistresponse) | client | - | `@since(4)` `@category(ui)` |
| 0x8232 | ScreenCloseCustom | `perlin_screen_close_custom` | - | - | client | - | Close only your own custom screen `@since(4)` `@category(ui)` |
| 0x8240 | VirtualSectionSet | `perlin_virtual_section_set` | [VirtualSection](#virtualsection) | - | client | Control | Populate a client-only offline chunk section. 4096 indices in YZX order, optional 4096 liquid indices and biome bytes; runtime IDs use the active local palette. Never modifies a remote server `@since(4)` `@category(world)` |
| 0x8241 | VirtualChunkRemove | `perlin_virtual_chunk_remove` | [VirtualChunkRemoveRequest](#virtualchunkremoverequest) | - | client | Control | Remove a plugin-owned offline chunk only `@since(4)` `@category(world)` |
| 0x8250 | LocalActorMove | `perlin_local_actor_move` | [LocalActorTransform](#localactortransform) | - | client | Control | `@since(4)` `@category(actors)` `@hot` |
| 0x8251 | LocalActorVariableSet | `perlin_local_actor_variable_set` | [LocalActorVariableSetRequest](#localactorvariablesetrequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8252 | LocalActorVariableRemove | `perlin_local_actor_variable_remove` | [LocalActorVariableRemoveRequest](#localactorvariableremoverequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8260 | PostEffectGet | `perlin_post_effect_get` | - | [PostEffectData](#posteffectdata) | client | - | Read the calling plugin's active world post effect or disabled defaults `@since(4)` `@category(render)` |
| 0x8261 | PostEffectAvailable | `perlin_post_effect_available` | - | `bool` | client | - | True if the active renderer and shader chain support the built-in effect `@since(4)` `@category(render)` |
| 0x8300 | ClientPerformanceGet | `perlin_client_performance_get` | - | [ClientPerformanceInfo](#clientperformanceinfo) | client | - | Read effective FPS cap and renderer plus configured graphics and pacing policy. Frame time is estimated from sampled FPS, not an individual GPU timestamp `@since(6)` `@category(core)` |
| 0x8301 | MomentsStatus | `perlin_moments_status` | - | [MomentsInfo](#momentsinfo) | client | - | Inspect opt-in status and bounded replay history without exposing raw packets `@since(6)` `@category(replay)` |
| 0x8302 | MomentsSave | `perlin_moments_save` | - | - | client | Control, Files | Queue a moment save on the main thread. Requires user opt-in and a live buffer; does not enable capture or change settings. Success means queued, not written `@since(6)` `@category(replay)` |
| 0x8303 | ServerTickMetricsGet | `perlin_server_tick_metrics_get` | - | [ServerTickMetrics](#servertickmetrics) | server | - | Read recent server tick processing durations and target rate. Zero samples means no timing data yet `@since(6)` `@category(server)` |
| 0x8400 | ClientFullbrightSet | `perlin_client_fullbright_set` | [ClientFullbrightSetRequest](#clientfullbrightsetrequest) | - | client | Control | Force both light channels to 15 in terrain and actors and use a white lightmap; client visual only, not server lighting. Shadows and arbitrary shader-authored lighting remain independent. Released on plugin unload `@since(7)` `@category(render)` |
| 0x8401 | ClientLightingGet | `perlin_client_lighting_get` | - | [ClientLightingStatus](#clientlightingstatus) | client | - | `@since(7)` `@category(render)` |
| 0x8402 | ClientBlockLightingReplace | `perlin_client_block_lighting_replace` | [ClientBlockLightingReplaceRequest](#clientblocklightingreplacerequest) | - | client | Control | Replace your exact-name block light rules atomically, including real client light propagation. Empty restores defaults. At most 256 per plugin; conflicts resolved by lexically first plugin name per field `@since(7)` `@category(render)` |
| 0x8403 | ClientLightSampleAt | `perlin_client_light_sample_at` | [ClientLightSampleAtRequest](#clientlightsampleatrequest) | [ClientLightSample](#clientlightsample) | client | - | Read propagated static light in a loaded cell; excludes moving point lights; may return Unavailable during contention `@since(7)` `@category(world)` |
| 0x8404 | ClientPointLightsReplace | `perlin_client_point_lights_replace` | [ClientPointLightsReplaceRequest](#clientpointlightsreplacerequest) | - | client | Control | Replace own position-specific moving lights in the current world and dimension. Up to 32 per plugin, nearest lights share the renderer budget. Local visual only; cleared on unload or world change `@since(7)` `@category(render)` |
| 0x8405 | ClientPointLightsGet | `perlin_client_point_lights_get` | - | [ClientPointLightsGetResponse](#clientpointlightsgetresponse) | client | - | `@since(7)` `@category(render)` |
| 0x8410 | ServerActorSpawn | `perlin_server_actor_spawn` | [ServerSpawnSpec](#serverspawnspec) | `u64` | server | World | Spawn a registered mob in a loaded chunk with initial pose and metadata before broadcasting; returns authoritative runtime ID. Spawn hooks can cancel `@since(7)` `@category(entity)` |
| 0x8411 | ServerActorQuery | `perlin_server_actor_query` | [ServerActorQueryRequest](#serveractorqueryrequest) | [ServerActorQueryResponse](#serveractorqueryresponse) | server | - | Dimension-filtered living actors, including special actor kinds. Radius 0 means unbounded; limit 1..1024 `@since(7)` `@category(entity)` |
| 0x8412 | ServerActorGet | `perlin_server_actor_get` | [ServerActorGetRequest](#serveractorgetrequest) | [ServerActorState](#serveractorstate) | server | - | `@since(7)` `@category(entity)` |
| 0x8413 | ServerActorPoseSet | `perlin_server_actor_pose_set` | [ServerActorPose](#serveractorpose) | - | server | World | Teleport and rotate an actor in its current dimension, clear old navigation, and synchronize motion. Target chunk must be loaded `@since(7)` `@category(entity)` |
| 0x8414 | ServerActorAppearanceSet | `perlin_server_actor_appearance_set` | [ServerActorAppearance](#serveractorappearance) | - | server | World | Set a living mob's custom name, age and persistence, with metadata broadcast; empty name clears it `@since(7)` `@category(entity)` |
| 0x8415 | ServerActorVitalsSet | `perlin_server_actor_vitals_set` | [ServerActorVitalsSetRequest](#serveractorvitalssetrequest) | - | server | World | Set authoritative health and maximum health for a living mob; health 0 kills normally. Max health in 1..2048 `@since(7)` `@category(entity)` |
| 0x8416 | ServerProjectileSpawn | `perlin_server_projectile_spawn` | [ServerProjectileSpec](#serverprojectilespec) | `u64` | server | World | Spawn a native simulated projectile, optionally owned by an actor or player in the same dimension `@since(7)` `@category(entity)` |
| 0x8417 | ServerFallingBlockSpawn | `perlin_server_falling_block_spawn` | [ServerFallingBlockSpawnRequest](#serverfallingblockspawnrequest) | `u64` | server | World | Spawn a falling block using the named default block state; can place the block on landing `@since(7)` `@category(entity)` |
| 0x8418 | ServerCrystalSpawn | `perlin_server_crystal_spawn` | [ServerCrystalSpawnRequest](#servercrystalspawnrequest) | `u64` | server | World | `@since(7)` `@category(entity)` |
| 0x8419 | ServerActorTypes | `perlin_server_actor_types` | - | [ServerActorTypesResponse](#serveractortypesresponse) | server | - | Enumerate registered spawnable mob identifiers including server content mods `@since(7)` `@category(entity)` |
| 0x8500 | GpuBufferWriteBatch | `perlin_gpu_buffer_write_batch` | [GpuBufferWriteBatchRequest](#gpubufferwritebatchrequest) | - | client | Gpu | Validate every range and handle before queuing any writes in order. At most 256 writes and 8 MiB per call `@since(8)` `@category(gpu)` |
| 0x8501 | GpuResourcesGet | `perlin_gpu_resources_get` | - | [GpuResourceUsage](#gpuresourceusage) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8502 | GpuLayersGet | `perlin_gpu_layers_get` | - | [GpuLayersGetResponse](#gpulayersgetresponse) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8503 | GpuProfileEnable | `perlin_gpu_profile_enable` | [GpuProfileEnableRequest](#gpuprofileenablerequest) | - | client | Gpu | Enable or disable own layer CPU recording and supported GPU timestamp profiling. Resets counters; opt-in `@since(8)` `@category(gpu)` |
| 0x8504 | GpuProfileGet | `perlin_gpu_profile_get` | - | [GpuProfileData](#gpuprofiledata) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8510 | ReplayJobCancel | `perlin_replay_job_cancel` | [ReplayJobCancelRequest](#replayjobcancelrequest) | - | client | Control, Files | Cancel an owned queued replay action before execution. Use ExportCancel for running exports `@since(8)` `@category(replay)` |
| 0x8511 | ReplayJobsGet | `perlin_replay_jobs_get` | - | [ReplayJobsGetResponse](#replayjobsgetresponse) | client | Control, Files | Recent owned queued and completed replay commands `@since(8)` `@category(replay)` |
| 0x8520 | CustomScreenGet | `perlin_custom_screen_get` | - | [CustomScreenState](#customscreenstate) | client | - | `@since(8)` `@category(ui)` |
| 0x8521 | CustomScreenButtonsReplace | `perlin_custom_screen_buttons_replace` | [CustomScreenButtonsReplaceRequest](#customscreenbuttonsreplacerequest) | - | client | Control | Atomically replace own Custom-screen native buttons; existing ScreenButton events. Empty clears; other screens unaffected `@since(8)` `@category(ui)` |
| 0x8530 | ServerRegionRead | `perlin_server_region_read` | [ServerRegionSpec](#serverregionspec) | [ServerRegionSnapshot](#serverregionsnapshot) | server | - | Read a bounded palette-compressed region of loaded cells in YZX order; no chunk generation. At most 4096 cells `@since(8)` `@category(world)` |
| 0x8531 | ServerBlocksApply | `perlin_server_blocks_apply` | [ServerBlocksApplyRequest](#serverblocksapplyrequest) | `u32` | server | World | Prevalidate all edits, exact states, loaded chunks, unique coordinates and optional expected hashes before applying normal block updates. Up to 1024 edits; not a rollback transaction for neighbor side effects `@since(8)` `@category(world)` |
| 0x8540 | ServerActorTraitsGet | `perlin_server_actor_traits_get` | [ServerActorTraitsGetRequest](#serveractortraitsgetrequest) | [ServerActorTraits](#serveractortraits) | server | - | `@since(8)` `@category(entity)` |
| 0x8541 | ServerActorTraitsSet | `perlin_server_actor_traits_set` | [ServerActorTraits](#serveractortraits) | - | server | World | Control native non-boss mob AI, attack damage and growth pause. Physics and environmental damage remain active; changes are live actor state `@since(8)` `@category(entity)` |
| 0x8550 | ServerRecipeRegister | `perlin_server_recipe_register` | [ServerRecipeSpec](#serverrecipespec) | `u32` | server | World | Register a namespaced shaped (1..3 by 1..3) or shapeless (width and height zero) crafting recipe of existing items. Only before players join `@since(8)` `@category(content)` |
| 0x8551 | ServerRecipeList | `perlin_server_recipe_list` | - | [ServerRecipeListResponse](#serverrecipelistresponse) | server | - | List the caller's plugin recipes `@since(8)` `@category(content)` |
| 0x8552 | ServerRecipeRemove | `perlin_server_recipe_remove` | [ServerRecipeRemoveRequest](#serverreciperemoverequest) | - | server | World | Remove an owned recipe when no players are online; remaining network IDs stay stable `@since(8)` `@category(content)` |
| 0x8553 | ServerContentOwned | `perlin_server_content_owned` | - | [ServerContentOwnedResponse](#servercontentownedresponse) | server | - | `@since(8)` `@category(content)` |
| 0x8560 | RemoteApiGet | `perlin_remote_api_get` | - | [RemoteApiInfo](#remoteapiinfo) | client | - | Advertised Perlite server capabilities for this connection. Not an authorization grant `@since(8)` `@category(mods)` |
| 0x8561 | ServerClientApiGet | `perlin_server_client_api_get` | [ServerClientApiGetRequest](#serverclientapigetrequest) | [RemoteApiInfo](#remoteapiinfo) | server | - | Client-advertised capabilities; do not trust for authorization `@since(8)` `@category(mods)` |
| 0x8600 | TimerSet | `perlin_timer_set` | [TimerSpec](#timerspec) | - | client, server | - | Create or replace own monotonic timer. Delay at most 7 days, repeating period 10 ms to 7 days or 0 for one shot. No guest callback from a worker `@since(9)` `@category(mods)` |
| 0x8601 | TimerList | `perlin_timer_list` | - | [TimerListResponse](#timerlistresponse) | client, server | - | Read timer state and due occurrences without consuming them. Poll on Tick or Frame `@since(9)` `@category(mods)` |
| 0x8602 | TimerAcknowledge | `perlin_timer_acknowledge` | [TimerAcknowledgeRequest](#timeracknowledgerequest) | - | client, server | - | Consume due occurrences; one-shot is removed. Repeat timers keep their original phase `@since(9)` `@category(mods)` |
| 0x8603 | TimerCancel | `perlin_timer_cancel` | [TimerCancelRequest](#timercancelrequest) | - | client, server | - | `@since(9)` `@category(mods)` |
| 0x8610 | DataJobSubmit | `perlin_data_job_submit` | [DataJobSpec](#datajobspec) | - | client, server | - | Run bounded zlib compression/decompression or CRC32 on a host worker. 4 MiB input, 8 MiB output, four retained jobs per plugin. Caller supplies a nonzero ID `@since(9)` `@category(mods)` |
| 0x8611 | DataJobList | `perlin_data_job_list` | - | [DataJobListResponse](#datajoblistresponse) | client, server | - | `@since(9)` `@category(mods)` |
| 0x8612 | DataJobGet | `perlin_data_job_get` | [DataJobGetRequest](#datajobgetrequest) | [DataJobResult](#datajobresult) | client, server | - | Read own status or completed result without consuming it `@since(9)` `@category(mods)` |
| 0x8613 | DataJobCancel | `perlin_data_job_cancel` | [DataJobCancelRequest](#datajobcancelrequest) | - | client, server | - | Cancel queued work immediately or discard the result of an executing bounded codec operation `@since(9)` `@category(mods)` |
| 0x8614 | DataJobRelease | `perlin_data_job_release` | [DataJobReleaseRequest](#datajobreleaserequest) | - | client, server | - | Discard own job and result; running work cannot publish into a reused ID `@since(9)` `@category(mods)` |
| 0x8620 | ClientRegionSnapshot | `perlin_client_region_snapshot` | [ServerRegionSpec](#serverregionspec) | [WorldVolumeSnapshot](#worldvolumesnapshot) | client | - | Consistent snapshot of loaded local cells in current dimension, exact primary and secondary states and biome IDs, YZX order. Unknown cells use 65535 indices. At most 4096 cells `@since(9)` `@category(world)` |
| 0x8621 | ServerRegionSnapshotFull | `perlin_server_region_snapshot_full` | [ServerRegionSpec](#serverregionspec) | [WorldVolumeSnapshot](#worldvolumesnapshot) | server | - | Exact primary and secondary states plus per-cell biome IDs in loaded server region. At most 4096 cells, no generation `@since(9)` `@category(world)` |
| 0x8630 | ServerActorNavigate | `perlin_server_actor_navigate` | [ServerNavigationGoal](#servernavigationgoal) | - | server | World | Temporarily override native mob AI destination using normal pathfinding, collision and environmental physics. 1..1200 ticks, speed multiplier 0.1..3; zero ticks cancels `@since(9)` `@category(entity)` |
| 0x8631 | ServerActorNavigationGet | `perlin_server_actor_navigation_get` | [ServerActorNavigationGetRequest](#serveractornavigationgetrequest) | [ServerNavigationGoal](#servernavigationgoal) | server | - | `@since(9)` `@category(entity)` |
| 0x8632 | ServerActorHeldItemSet | `perlin_server_actor_held_item_set` | [ServerActorHeldItemSetRequest](#serveractorhelditemsetrequest) | - | server | World | Set native mob main-hand item and synchronize viewers. Empty clears. Does not change its built-in attack behavior `@since(9)` `@category(entity)` |
| 0x8633 | ServerActorHeldItemGet | `perlin_server_actor_held_item_get` | [ServerActorHeldItemGetRequest](#serveractorhelditemgetrequest) | [ServerActorHeldItemGetResponse](#serveractorhelditemgetresponse) | server | - | `@since(9)` `@category(entity)` |
| 0x8634 | ServerActorEffectsGet | `perlin_server_actor_effects_get` | [ServerActorEffectsGetRequest](#serveractoreffectsgetrequest) | [ServerActorEffectsGetResponse](#serveractoreffectsgetresponse) | server | - | `@since(9)` `@category(entity)` |
| 0x8635 | ServerActorEffectSet | `perlin_server_actor_effect_set` | [ServerActorEffectSetRequest](#serveractoreffectsetrequest) | - | server | World | Set native simulated regeneration, poison or wither on a living mob; zero ticks removes. Does not introduce unsupported effect mechanics `@since(9)` `@category(entity)` |
| 0x8636 | ServerActorEffectsClear | `perlin_server_actor_effects_clear` | [ServerActorEffectsClearRequest](#serveractoreffectsclearrequest) | - | server | World | `@since(9)` `@category(entity)` |
| 0x9100 | AsyncFramesSet | `perlin_async_frames_set` | [AsyncFramesSetRequest](#asyncframessetrequest) | - | client | - | Run Frame without waiting on the rendering thread. Snapshot reads and retained UI/gfx submissions only. Missed frames accumulate dt. `@since(10)` `@category(mods)` |
| 0x9101 | AsyncTaskSubmit | `perlin_async_task_submit` | [AsyncWork](#asyncwork) | - | client | - | Queue an AsyncTask callback for arbitrary guest computation. Up to 16 queued tasks per plugin, nonzero unique queued ID, 64 KiB input each. `@since(10)` `@category(mods)` |
| 0x9102 | AsyncTaskCancel | `perlin_async_task_cancel` | [AsyncTaskCancelRequest](#asynctaskcancelrequest) | - | client | - | Remove a queued AsyncTask before it starts. `@since(10)` `@category(mods)` |
| 0x9200 | TerrainMaterialsSet | `perlin_terrain_materials_set` | [TerrainMaterialsSetRequest](#terrainmaterialssetrequest) | - | client | - | First match wins. Replace own material rules; empty clears. Opacity in [0,1] applies to chunk geometry after remapping. Triggers remeshing. `@since(10)` `@category(render)` |
| 0x9201 | ClientMovementTune | `perlin_client_movement_tune` | [MovementTuning](#movementtuning) | - | client | Control | Bedrock local prediction only. Ground gravity, jump and movement multipliers 0..4; disabled removes override. Servers can correct movement. `@since(10)` `@category(player)` |
| 0x9202 | WidgetPatchesSet | `perlin_widget_patches_set` | [WidgetPatchesSetRequest](#widgetpatchessetrequest) | - | client | Control | Replace own document and overlay widget patches. Target scene IDs. Empty clears. `@since(10)` `@category(ui)` |
| 0x9300 | MachineRead | `perlin_machine_read` | [MachinePosition](#machineposition) | [MachineState](#machinestate) | server | World | Read a loaded barrel-based block owned by this plugin. Slots expose name, count and damage only `@since(10)` `@category(content)` |
| 0x9301 | MachineWrite | `perlin_machine_write` | [MachineWriteRequest](#machinewriterequest) | - | server | World | Store up to 4096 bytes of text and optionally replace one slot. Use slot -1 for data only. Empty stack clears the slot `@since(10)` `@category(content)` |
| 0x9302 | ChunkFeatureRegister | `perlin_chunk_feature_register` | [ChunkFeature](#chunkfeature) | - | server | World | Place deterministic structures or veins in newly generated chunks. Up to 64 attempts and 256 blocks per feature. Empty replace matches any block `@since(10)` `@category(world)` |
| 0x9303 | ContentDimensionRegister | `perlin_content_dimension_register` | [ContentDimension](#contentdimension) | [Dimension](#dimension) | server | World | Register the fourth world during startup. Layers stack from Y -64, up to 384 blocks, followed by air. One namespaced dimension per save `@since(10)` `@category(world)` |

## Events

| Id | Event | Payload | Hosts | Notes |
|---|---|---|---|---|
| 1 | Load | - | client, server | `@internal` |
| 2 | Unload | - | client, server | `@internal` |
| 3 | Tick | [EventTick](#eventtick) | client, server | `@hot` |
| 4 | Frame | [EventFrame](#eventframe) | client | `@hot` |
| 5 | ChatReceived | [EventChat](#eventchat) | client | `@cancellable` |
| 6 | ChatSending | [EventText](#eventtext) | client | `@cancellable` |
| 7 | Connected | [EventConnection](#eventconnection) | client |  |
| 8 | Disconnected | [EventConnection](#eventconnection) | client |  |
| 9 | Key | [EventKey](#eventkey) | client |  |
| 10 | Command | [EventCommand](#eventcommand) | client, server | `@internal` |
| 11 | Damage | [EventDamage](#eventdamage) | client |  |
| 12 | Death | [EventText](#eventtext) | client |  |
| 13 | Respawned | - | client |  |
| 14 | DimensionChanged | [EventDimension](#eventdimension) | client |  |
| 15 | ScreenChanged | [EventScreen](#eventscreen) | client |  |
| 16 | SlotChanged | [EventSlot](#eventslot) | client |  |
| 17 | EntityAdded | [EventEntity](#evententity) | client |  |
| 18 | EntityRemoved | [EventEntity](#evententity) | client |  |
| 19 | Sound | [EventSound](#eventsound) | client | `@cancellable` |
| 20 | HttpResponse | [EventHttp](#eventhttp) | client, server | `@internal` |
| 21 | Packet | [EventPacket](#eventpacket) | client | `@cancellable` `@hot` |
| 22 | Title | [EventTitle](#eventtitle) | client | `@cancellable` |
| 23 | SettingChanged | [EventSettingChanged](#eventsettingchanged) | client |  |
| 24 | Look | [EventLook](#eventlook) | client | `@hot` `@cancellable` |
| 25 | MouseMove | [EventMouseMove](#eventmousemove) | client | `@hot` |
| 26 | MouseButton | [EventMouseButton](#eventmousebutton) | client | `@cancellable` |
| 27 | MouseWheel | [EventMouseWheel](#eventmousewheel) | client | `@cancellable` |
| 28 | KeyRaw | [EventKeyRaw](#eventkeyraw) | client | `@cancellable` |
| 29 | TextInput | [EventText](#eventtext) | client | `@cancellable` |
| 30 | ScreenRender | [EventScreenRender](#eventscreenrender) | client | `@hot` |
| 31 | SlotClick | [EventSlotClick](#eventslotclick) | client | `@cancellable` |
| 32 | Interact | [EventInteract](#eventinteract) | client | `@cancellable` |
| 33 | ChunkLoaded | [EventChunk](#eventchunk) | client |  |
| 34 | ChunkUnloaded | [EventChunk](#eventchunk) | client |  |
| 35 | BlockChanged | [EventBlockChanged](#eventblockchanged) | client, server |  |
| 36 | ResourcesReloaded | - | client |  |
| 37 | LevelLoaded | [EventLevel](#eventlevel) | client |  |
| 38 | LevelUnloaded | - | client |  |
| 39 | ModsLoaded | - | client, server |  |
| 40 | ClientStopping | - | client |  |
| 41 | Toast | [EventToast](#eventtoast) | client | `@cancellable` |
| 42 | ModMessage | [EventModMessage](#eventmodmessage) | client, server |  |
| 43 | Tooltip | [EventTooltip](#eventtooltip) | client |  |
| 44 | ScreenButton | [EventScreenButton](#eventscreenbutton) | client |  |
| 45 | WindowFocus | [EventWindow](#eventwindow) | client |  |
| 46 | ServerPing | [EventServerPing](#eventserverping) | client |  |
| 47 | PlayerJoin | [EventPlayer](#eventplayer) | server |  |
| 48 | PlayerQuit | [EventPlayer](#eventplayer) | server |  |
| 49 | PlayerChat | [EventPlayerChat](#eventplayerchat) | server | `@cancellable` |
| 50 | BlockBreak | [EventPlayerBlock](#eventplayerblock) | server | `@cancellable` |
| 51 | BlockPlace | [EventPlayerBlock](#eventplayerblock) | server | `@cancellable` |
| 52 | PlayerDamage | [EventServerDamage](#eventserverdamage) | server | `@cancellable` |
| 53 | PlayerDeath | [EventServerDeath](#eventserverdeath) | server |  |
| 54 | PlayerRespawn | [EventPlayer](#eventplayer) | server |  |
| 55 | PlayerUseBlock | [EventPlayerUse](#eventplayeruse) | server | `@cancellable` |
| 56 | PlayerAttack | [EventPlayerAttack](#eventplayerattack) | server | `@cancellable` |
| 57 | EntityDamage | [EventEntityDamage](#evententitydamage) | server | `@cancellable` |
| 58 | EntityDeath | [EventEntityDeath](#evententitydeath) | server |  |
| 59 | EntitySpawn | [EventEntitySpawn](#evententityspawn) | server | `@cancellable` |
| 60 | ItemConsume | [EventItem](#eventitem) | server | `@cancellable` |
| 61 | GameModeChange | [EventGameModeChange](#eventgamemodechange) | server |  |
| 62 | FormResponse | [EventFormResponse](#eventformresponse) | server |  |
| 63 | PlayerMove | [EventPlayerMove](#eventplayermove) | server | `@hot` |
| 64 | Explosion | [EventExplosion](#eventexplosion) | server | `@cancellable` |
| 65 | ItemDrop | [EventItem](#eventitem) | server | `@cancellable` |
| 66 | ItemPickup | [EventItem](#eventitem) | server | `@cancellable` |
| 67 | ContainerOpen | [EventContainer](#eventcontainer) | server | `@cancellable` |
| 68 | DimensionChange | [EventPlayerDimension](#eventplayerdimension) | server |  |
| 69 | ServerCommand | [EventServerCommand](#eventservercommand) | server | `@cancellable` |
| 70 | PreLogin | [EventPreLogin](#eventprelogin) | server | `@cancellable` |
| 71 | SocketOpen | [EventSocketOpen](#eventsocketopen) | client, server | `@category(network)` |
| 72 | SocketData | [EventSocketData](#eventsocketdata) | client, server | `@category(network)` `@hot` |
| 73 | SocketClose | [EventSocketClose](#eventsocketclose) | client, server | `@category(network)` |
| 74 | MicData | [EventMicData](#eventmicdata) | client | `@category(audio)` `@hot` |
| 75 | GpuReadback | [EventGpuReadback](#eventgpureadback) | client | `@category(gpu)` |
| 76 | GpuReset | [EventGpuReset](#eventgpureset) | client | the renderer was recreated; every pack, buffer, texture, sampler and pipeline id is void `@category(gpu)` |
| 77 | ChunkGenerated | [EventChunkGenerated](#eventchunkgenerated) | server | a new chunk is ready; blocks set now become part of it `@since(3)` `@category(world)` |
| 78 | ModChannel | [EventModChannel](#eventmodchannel) | client, server | `@since(3)` `@category(mods)` |
| 79 | ContentAnnounced | [EventContentAnnounced](#eventcontentannounced) | client | the server sent its content list; ContentList has it `@since(3)` `@category(content)` |
| 80 | ScreenReplaceFrame | [EventScreenReplace](#eventscreenreplace) | client | `@since(4)` `@cancellable` `@hot` `@category(ui)` |
| 110 | BeforeHandTick | [EventTick](#eventtick) | client | Before local hand simulation reads the view model settings. `@since(10)` `@category(render)` `@hot` |
| 111 | AfterHandTick | [EventTick](#eventtick) | client | After hand simulation. HandState now reports the latest pose. `@since(10)` `@category(render)` `@hot` |
| 116 | AsyncTask | [AsyncWork](#asyncwork) | client | Deferred guest work on the plugin worker, serialized with other callbacks. Same host restrictions as asynchronous Frame. `@since(10)` `@category(mods)` |
| 117 | ItemUse | [EventItemUse](#eventitemuse) | server | Validated item use in air or on a block before the default behavior `@since(10)` `@category(content)` `@cancellable` |
| 118 | ContentActors | [EventContentActors](#eventcontentactors) | server | Snapshots of living mod actors every four ticks, dispatched in batches of at most 128. Use actor traits and navigation to implement behavior `@since(10)` `@category(entity)` |

## Enums

### Status

Result of every call; negative values are returned by perlin.call (enum over `i32`)

`Ok`=0, `UnknownOp`=-1, `Denied`=-2, `BadArguments`=-3, `Unavailable`=-4, `NotFound`=-5, `Failed`=-6

### Permission

Capabilities a plugin manifest requests (flags over `u32`)

`Network`=1<<0, `Packets`=1<<1, `Control`=1<<2, `Storage`=1<<3, `Files`=1<<4, `Native`=1<<5, `World`=1<<6, `Players`=1<<7, `Admin`=1<<8, `Microphone`=1<<9, `Clipboard`=1<<10, `Window`=1<<11, `Sockets`=1<<12, `Gpu`=1<<13

### Draw

(enum over `u8`)

`Rect`=1, `Text`=2, `Item`=3, `Image`=4, `Line`=5, `Gradient`=6, `Border`=7

### Screen

(enum over `i32`)

`None`=0, `Pause`=1, `Chat`=2, `Inventory`=3, `Options`=4, `Mods`=5, `Wardrobe`=6, `Death`=7, `Workbench`=8, `Menu`=9, `Other`=10, `Custom`=11

### HudElement

(enum over `i32`)

`Hearts`=0, `Armor`=1, `Hunger`=2, `Air`=3, `Hotbar`=4, `Experience`=5, `Debug`=6, `Chat`=7, `Effects`=8, `Locator`=9, `Fire`=10, `Subtitles`=11, `Crosshair`=12

### InteractKind

(enum over `i32`)

`StartBreak`=0, `Attack`=1, `InteractEntity`=2, `UseOnBlock`=3, `UseItem`=4

### RenderStage

(enum over `i32`)

`AfterTerrain`=0, `AfterEntities`=1, `Overlay`=2

### KeyContext

(enum over `i32`)

`InGame`=0, `InScreen`=1, `Any`=2

### GameMode

(enum over `i32`)

`Survival`=0, `Creative`=1, `Adventure`=2, `SurvivalSpectator`=3, `CreativeSpectator`=4, `Default`=5, `Spectator`=6

### Dimension

(enum over `i32`)

`Overworld`=0, `Nether`=1, `End`=2, `Custom`=3

### Difficulty

(enum over `i32`)

`Peaceful`=0, `Easy`=1, `Normal`=2, `Hard`=3

### PermissionLevel

(enum over `i32`)

`Unknown`=-1, `Visitor`=0, `Member`=1, `Operator`=2, `Custom`=3

### Face

(enum over `i32`)

`Down`=0, `Up`=1, `North`=2, `South`=3, `West`=4, `East`=5

### AimKind

(enum over `i32`)

`None`=0, `Block`=1, `Entity`=2

### ChatType

(enum over `i32`)

`Raw`=0, `Chat`=1, `Translation`=2, `Popup`=3, `JukeboxPopup`=4, `Tip`=5, `System`=6, `Whisper`=7, `Announcement`=8, `ObjectWhisper`=9, `Object`=10, `ObjectAnnouncement`=11

### DisconnectReason

(enum over `i32`)

`Unknown`=0, `CantConnectNoInternet`=1, `NoPermissions`=2, `UnrecoverableError`=3, `ThirdPartyBlocked`=4, `ThirdPartyNoInternet`=5, `ThirdPartyBadIp`=6, `ThirdPartyNoServerOrServerLocked`=7, `VersionMismatch`=8, `SkinIssue`=9, `InviteSessionNotFound`=10

### EffectId

(enum over `i32`)

`Speed`=1, `Slowness`=2, `Haste`=3, `MiningFatigue`=4, `Strength`=5, `InstantHealth`=6, `InstantDamage`=7, `JumpBoost`=8, `Nausea`=9, `Regeneration`=10, `Resistance`=11, `FireResistance`=12, `WaterBreathing`=13, `Invisibility`=14, `Blindness`=15, `NightVision`=16, `Hunger`=17, `Weakness`=18, `Poison`=19, `Wither`=20, `HealthBoost`=21, `Absorption`=22, `Saturation`=23, `Levitation`=24, `FatalPoison`=25, `ConduitPower`=26, `SlowFalling`=27, `BadOmen`=28, `VillageHero`=29, `Darkness`=30, `TrialOmen`=31, `RaidOmen`=32, `WindCharged`=33, `Weaving`=34, `Oozing`=35, `Infested`=36

### Perspective

(enum over `i32`)

`FirstPerson`=0, `ThirdPersonBack`=1, `ThirdPersonFront`=2

### SettingKind

(enum over `u8`)

`Toggle`=0, `Integer`=1, `Number`=2, `Choice`=3, `Button`=4, `Label`=5, `Header`=6

### Area

(enum over `u8`)

`Mod`=0, `Screenshots`=1, `ResourcePacks`=2, `ShaderPacks`=3

### EntityFlag

(enum over `u8`)

`OnFire`=0, `Sneaking`=1, `Riding`=2, `Sprinting`=3, `UsingItem`=4, `Invisible`=5, `Tempted`=6, `InLove`=7, `Saddled`=8, `Powered`=9, `Ignited`=10, `Baby`=11, `Converting`=12, `Critical`=13, `CanShowName`=14, `AlwaysShowName`=15, `NoAi`=16, `Silent`=17, `WallClimbing`=18, `CanClimb`=19, `CanSwim`=20, `CanFly`=21, `CanWalk`=22, `Resting`=23, `Sitting`=24, `Angry`=25, `Interested`=26, `Charged`=27, `Tamed`=28, `Orphaned`=29, `Leashed`=30, `Sheared`=31, `Gliding`=32, `Elder`=33, `Moving`=34, `Breathing`=35, `Chested`=36, `Stackable`=37, `ShowBase`=38, `Rearing`=39, `Vibrating`=40, `Idling`=41, `EvokerSpell`=42, `ChargeAttack`=43, `WasdControlled`=44, `CanPowerJump`=45, `Lingering`=46, `HasCollision`=47, `HasGravity`=48, `FireImmune`=49, `Dancing`=50, `Enchanted`=51, `ReturnTrident`=52, `ContainerPrivate`=53, `Transforming`=54, `DamageNearbyMobs`=55, `Swimming`=56, `Bribed`=57, `Pregnant`=58, `LayingEgg`=59, `PassengerCanPick`=60, `TransitionSitting`=61, `Eating`=62, `LayingDown`=63

### Tool

(enum over `u8`)

`None`=0, `Pickaxe`=1, `Axe`=2, `Shovel`=3, `Hoe`=4, `Shears`=5, `Sword`=6

### NameKind

(enum over `u8`)

`Item`=0, `Block`=1, `Entity`=2

### DamageCause

Why a player or mob took damage (enum over `i32`)

`Generic`=0, `Mob`=1, `Player`=2, `Projectile`=3, `Explosion`=4, `Fall`=5, `Void`=6, `Lava`=7, `Fire`=8, `Burning`=9, `Drowning`=10, `Starving`=11, `Suffocation`=12, `Cactus`=13, `Magma`=14, `BerryBush`=15, `Poison`=16, `Wither`=17, `Magic`=18, `FallingBlock`=19, `Kill`=20, `Plugin`=21

### Weather

(enum over `i32`)

`Clear`=0, `Rain`=1, `Thunder`=2

### FormKind

(enum over `i32`)

`Message`=0, `Menu`=1, `Custom`=2

### FormElement

(enum over `i32`)

`Label`=0, `Toggle`=1, `Slider`=2, `StepSlider`=3, `Dropdown`=4, `Input`=5, `Header`=6, `Divider`=7

### LogLevel

(enum over `i32`)

`Debug`=0, `Info`=1, `Warn`=2, `Error`=3

### MeshAnchor

Where an entity mesh is attached and what it turns with (enum over `i32`)

`Body`=0, `Head`=1, `Feet`=2

### ViewModelField

Which values of ViewModelData are applied; the rest stay as the player set them (flags over `u32`)

`SwingSpeed`=1<<0, `Scale`=1<<1, `Bob`=1<<2, `Arm`=1<<3, `Item`=1<<4, `Visible`=1<<5, `Sway`=1<<6, `Equip`=1<<7, `LeftHanded`=1<<8

### SocketKind

(enum over `i32`)

`Tcp`=0, `WebSocket`=1

### AudioCategory

Which volume slider scales a stream (enum over `i32`)

`Master`=0, `Music`=1, `Record`=2, `Weather`=3, `Block`=4, `Hostile`=5, `Neutral`=6, `Player`=7, `Ambient`=8, `Voice`=9

### SlotCorner

(enum over `i32`)

`TopLeft`=0, `TopRight`=1, `BottomLeft`=2, `BottomRight`=3, `Center`=4

### WindowField

Which values of WindowControlData are applied (flags over `u32`)

`Fullscreen`=1<<0, `Title`=1<<1

### GpuFormat

(enum over `u8`)

`None`=0, `Screen`=1, `R8`=2, `Rg8`=3, `Rgba8`=4, `Rgba8Srgb`=5, `Bgra8`=6, `R16f`=7, `Rg16f`=8, `Rgba16f`=9, `R32f`=10, `Rg32f`=11, `Rgb32f`=12, `Rgba32f`=13, `R32u`=14, `Rgb10a2`=15, `R11G11B10f`=16, `D16`=17, `D32f`=18, `D24S8`=19, `D32fS8`=20

### GpuBufferUsage

(flags over `u32`)

`Vertex`=1<<0, `Index`=1<<1, `Storage`=1<<2, `Indirect`=1<<3, `CopySrc`=1<<4, `CopyDst`=1<<5

### GpuTextureUsage

(flags over `u32`)

`Sampled`=1<<0, `Storage`=1<<1, `ColorTarget`=1<<2, `DepthTarget`=1<<3, `CopySrc`=1<<4, `CopyDst`=1<<5

### GpuTextureDim

(enum over `u8`)

`Tex2d`=0, `Array`=1, `Cube`=2, `Tex3d`=3

### GpuFilter

(enum over `u8`)

`Nearest`=0, `Linear`=1

### GpuAddress

(enum over `u8`)

`Repeat`=0, `Mirror`=1, `Clamp`=2, `Border`=3

### GpuCompare

(enum over `u8`)

`Never`=0, `Less`=1, `Equal`=2, `LessEqual`=3, `Greater`=4, `NotEqual`=5, `GreaterEqual`=6, `Always`=7

### GpuBlendFactor

(enum over `u8`)

`Zero`=0, `One`=1, `SrcColor`=2, `InvSrcColor`=3, `SrcAlpha`=4, `InvSrcAlpha`=5, `DstColor`=6, `InvDstColor`=7, `DstAlpha`=8, `InvDstAlpha`=9, `SrcAlphaSaturate`=10

### GpuBlendOp

(enum over `u8`)

`Add`=0, `Subtract`=1, `ReverseSubtract`=2, `Min`=3, `Max`=4

### GpuCull

(enum over `u8`)

`None`=0, `Back`=1, `Front`=2

### GpuFrontFace

(enum over `u8`)

`CounterClockwise`=0, `Clockwise`=1

### GpuTopology

(enum over `u8`)

`TriangleList`=0, `TriangleStrip`=1, `LineList`=2, `PointList`=3

### GpuStorageKind

(enum over `u8`)

`Buffer`=0, `BufferRw`=1, `TextureRw`=2

### GpuResource

(enum over `u8`)

`Pack`=0, `Buffer`=1, `Texture`=2, `Sampler`=3, `Pipeline`=4

### GpuStage

(enum over `u8`)

`Pre`=0, `UnderHud`=1, `Overlay`=2

### CameraMode

How the camera is attached to the player (enum over `i32`)

`Attached`=0, `Freelook`=1, `Free`=2

### AnimationStyle

Which set of built-in animations the client plays (enum over `i32`)

`Default`=0, `Java`=1, `Bedrock`=2

### BoneBlend

(enum over `i32`)

`Add`=0, `Replace`=1

### ReplayAction

(enum over `i32`)

`RecordStart`=0, `RecordStop`=1, `Open`=2, `Close`=3, `Seek`=4, `Transport`=5, `SetTimeline`=6, `SaveTimeline`=7, `ExportStart`=8, `ExportCancel`=9, `MarkerAdd`=10

### ReplayCameraMode

(enum over `i32`)

`Free`=0, `Follow`=1, `Keyframes`=2

### ReplayInterpolation

(enum over `i32`)

`Smooth`=0, `Linear`=1, `Hold`=2, `EaseIn`=3, `EaseOut`=4, `EaseInOut`=5

### ReplayExportState

(enum over `i32`)

`Idle`=0, `Running`=1, `Succeeded`=2, `Failed`=3, `Cancelled`=4

### ScreenRoute

(enum over `u8`)

`Title`=0, `Disconnect`=1, `Loading`=2, `Replay`=3, `Credits`=4, `Death`=5, `Form`=6, `Inventory`=7, `Pause`=8, `Bed`=9, `Chat`=10, `Asset`=11

### ServerProjectileKind

(enum over `u8`)

`Arrow`=0, `Snowball`=1, `Egg`=2, `EnderPearl`=3, `ExperienceBottle`=4, `DragonFireball`=5, `Trident`=7, `WindCharge`=8, `Firework`=11

### DataJobKind

(enum over `u8`)

`Deflate`=0, `Inflate`=1, `Crc32`=2

### DataJobState

(enum over `u8`)

`Queued`=0, `Running`=1, `Complete`=2, `Cancelled`=3, `Failed`=4

## Aliases

- **Permissions** = flagset&lt;[Permission](#permission)&gt; 
- **EntityFlags** = indexset&lt;[EntityFlag](#entityflag), `u64`&gt; 
- **ViewModelFields** = flagset&lt;[ViewModelField](#viewmodelfield)&gt; 
- **WindowFields** = flagset&lt;[WindowField](#windowfield)&gt; 

## Structs

### Item

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| count | `i32` | 0 |  |
| aux | `i32` | 0 |  |
| damage | `i32` | 0 |  |
| enchanted | `bool` | false |  |
| customName | `string` |  |  |
| enchants | list&lt;pair&lt;`i32`, `i32`&gt;&gt; |  |  |
| lore | list&lt;`string`&gt; |  |  |

### PlayerState

| Field | Type | Default | Notes |
|---|---|---|---|
| runtimeId | `u64` | 0 |  |
| uniqueId | `i64` | 0 |  |
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| vx | `f64` | 0 |  |
| vy | `f64` | 0 |  |
| vz | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| headYaw | `f32` | 0 |  |
| eyeHeight | `f32` | 1.62 |  |
| onGround | `bool` | false |  |
| sprinting | `bool` | false |  |
| sneaking | `bool` | false |  |
| swimming | `bool` | false |  |
| gliding | `bool` | false |  |
| flying | `bool` | false |  |
| mayFly | `bool` | false |  |
| spectator | `bool` | false |  |
| onFire | `bool` | false |  |
| riding | `bool` | false |  |
| connected | `bool` | false |  |
| gameMode | [GameMode](#gamemode) | Survival |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| selectedSlot | `i32` | 0 |  |
| permission | [PermissionLevel](#permissionlevel) | Unknown |  |
| health | `f32` | 20 |  |
| maxHealth | `f32` | 20 |  |
| absorption | `f32` | 0 |  |
| hunger | `f32` | 20 |  |
| saturation | `f32` | 5 |  |
| xpProgress | `f32` | 0 |  |
| walkSpeed | `f32` | 0.1 |  |
| xpLevel | `i32` | 0 |  |
| air | `i32` | 300 |  |
| maxAir | `i32` | 300 |  |

### Effect

| Field | Type | Default | Notes |
|---|---|---|---|
| id | [EffectId](#effectid) |  |  |
| amplifier | `i32` | 0 |  |
| ticks | `i32` | 0 |  |
| ambient | `bool` | false |  |
| particles | `bool` | true |  |

### Inventory

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | array&lt;[Item](#item), 36&gt; |  |  |
| armor | array&lt;[Item](#item), 4&gt; |  |  |
| offhand | [Item](#item) |  |  |
| cursor | [Item](#item) |  |  |
| selected | `i32` | 0 |  |
| open | `bool` | false |  |

### Attribute

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| min | `f32` | 0 |  |
| value | `f32` | 0 |  |
| max | `f32` | 0 |  |

### Entity

| Field | Type | Default | Notes |
|---|---|---|---|
| runtimeId | `u64` | 0 |  |
| uniqueId | `i64` | 0 |  |
| type | `string` |  |  |
| name | `string` |  |  |
| nameTag | `string` |  |  |
| uuid | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| headYaw | `f32` | 0 |  |
| health | `f32` | -1 |  |
| scale | `f32` | 1 |  |
| onGround | `bool` | false |  |
| isPlayer | `bool` | false |  |
| isItem | `bool` | false |  |
| isSelf | `bool` | false |  |
| flags | [EntityFlags](#entityflags) |  |  |
| itemName | `string` |  |  |
| itemCount | `i32` | 0 |  |
| mainHand | `string` |  |  |
| offHand | `string` |  |  |
| armor | array&lt;`string`, 4&gt; |  |  |
| vehicleUid | `i64` | 0 |  |
| ownerUid | `i64` | 0 |  |
| targetUid | `i64` | 0 |  |
| variant | `i32` | 0 |  |
| markVariant | `i32` | 0 |  |
| color | `i32` | 0 |  |
| maxHealth | `f32` | -1 |  |
| dying | `bool` | false |  |
| attributes | list&lt;[Attribute](#attribute)&gt; |  |  |
| properties | list&lt;pair&lt;`string`, `f32`&gt;&gt; |  |  |
| propertyText | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### PlayerEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| uuid | `string` |  |  |
| name | `string` |  |  |
| uid | `i64` | 0 |  |
| permission | [PermissionLevel](#permissionlevel) | Unknown |  |

### WorldState

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| difficulty | [Difficulty](#difficulty) | Normal |  |
| worldGameMode | [GameMode](#gamemode) | Survival |  |
| day | `i64` | 0 |  |
| timeOfDay | `i32` | 0 |  |
| totalTicks | `f64` | 0 |  |
| rain | `f32` | 0 |  |
| thunder | `f32` | 0 |  |
| commandsEnabled | `bool` | true |  |
| haveSpawn | `bool` | false |  |
| spawnX | `i32` | 0 |  |
| spawnY | `i32` | 0 |  |
| spawnZ | `i32` | 0 |  |
| rules | list&lt;pair&lt;`string`, `i32`&gt;&gt; |  |  |

### BlockInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| loaded | `bool` | false |  |
| runtimeId | `u32` | 0 |  |
| name | `string` |  |  |
| biome | `i32` | 0 |  |
| liquid | `u32` | 0 |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### BlockProps

| Field | Type | Default | Notes |
|---|---|---|---|
| known | `bool` | false |  |
| hardness | `f32` | 0 |  |
| tool | [Tool](#tool) | None |  |
| harvestLevel | `i32` | 0 |  |
| needsSupportBelow | `bool` | false |  |
| breaksWholeStack | `bool` | false |  |
| displayName | `string` |  |  |
| properties | list&lt;`string`&gt; |  |  |

### BlockEntityInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| present | `bool` | false |  |
| id | `string` |  |  |
| color | `i32` | -1 |  |
| waxed | `bool` | false |  |
| rotation | `f32` | 0 |  |
| frontText | `string` |  |  |
| backText | `string` |  |  |
| frontGlow | `bool` | false |  |
| backGlow | `bool` | false |  |
| base | `i32` | -1 |  |
| bannerType | `i32` | 0 |  |
| patterns | list&lt;pair&lt;`string`, `i32`&gt;&gt; |  |  |
| nbt | `string` |  |  |

### BreakState

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| progress | `f32` | 0 |  |

### RayHit

| Field | Type | Default | Notes |
|---|---|---|---|
| hit | `bool` | false |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| hx | `f64` | 0 |  |
| hy | `f64` | 0 |  |
| hz | `f64` | 0 |  |
| distance | `f64` | 0 |  |
| block | `string` |  |  |

### AimState

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [AimKind](#aimkind) | None |  |
| block | [RayHit](#rayhit) |  |  |
| entity | `u64` | 0 |  |
| entityType | `string` |  |  |
| distance | `f64` | 0 |  |

### ScreenState

| Field | Type | Default | Notes |
|---|---|---|---|
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |
| guiScale | `i32` | 1 |  |
| framebufferWidth | `i32` | 0 |  |
| framebufferHeight | `i32` | 0 |  |
| fps | `f32` | 0 |  |
| frameMs | `f32` | 0 |  |
| screen | [Screen](#screen) | None |  |
| paused | `bool` | false |  |
| connected | `bool` | false |  |
| hudHidden | `bool` | false |  |
| debug | `bool` | false |  |
| server | `string` |  |  |
| language | `string` |  |  |
| platform | `string` |  |  |
| gameVersion | `string` |  |  |

### Meta

| Field | Type | Default | Notes |
|---|---|---|---|
| apiVersion | `u32` | ApiVersion |  |
| gameVersion | `string` |  |  |
| plugin | `string` |  |  |
| platform | `string` |  |  |
| permissions | [Permissions](#permissions) |  |  |
| nowMs | `i64` | 0 |  |
| tick | `u64` | 0 |  |

### InputOverrideState

| Field | Type | Default | Notes |
|---|---|---|---|
| forward | `f32` | 0 |  |
| strafe | `f32` | 0 |  |
| jump | `bool` | false |  |
| sneak | `bool` | false |  |
| sprint | `bool` | false |  |
| attack | `bool` | false |  |
| use | `bool` | false |  |
| ticks | `i32` | 1 | `@unit(ticks)` |

### CameraControlState

| Field | Type | Default | Notes |
|---|---|---|---|
| roll | `f32` | 0 | `@unit(degrees)` |
| fovAdd | `f32` | 0 |  |
| fovSet | `f32` | 0 |  |
| offsetX | `f32` | 0 |  |
| offsetY | `f32` | 0 |  |
| offsetZ | `f32` | 0 |  |
| yawAdd | `f32` | 0 |  |
| pitchAdd | `f32` | 0 |  |
| ticks | `i32` | 2 | `@unit(ticks)` |

### CameraInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| fov | `f32` | 70 |  |
| aspect | `f32` | 1.78 |  |
| nearPlane | `f32` | 0.1 |  |
| farPlane | `f32` | 600 |  |
| perspective | `i32` | 0 |  |
| viewProjection | array&lt;`f32`, 16&gt; |  |  |

### WorldPoint

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### ScreenPoint

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |
| depth | `f32` | 0 |  |
| visible | `bool` | false |  |

### MotionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| add | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| axisX | `bool` | true |  |
| axisY | `bool` | true |  |
| axisZ | `bool` | true |  |

### TeleportRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| keepVelocity | `bool` | false |  |

### ModelPose

| Field | Type | Default | Notes |
|---|---|---|---|
| roll | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| yaw | `f32` | 0 |  |
| ticks | `i32` | 2 |  |

### LookSet

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | -1 |  |

### WorldLine

| Field | Type | Default | Notes |
|---|---|---|---|
| x1 | `f64` | 0 |  |
| y1 | `f64` | 0 |  |
| z1 | `f64` | 0 |  |
| x2 | `f64` | 0 |  |
| y2 | `f64` | 0 |  |
| z2 | `f64` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |
| width | `f32` | 1.0 |  |

### WorldLines

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 2 |  |
| lines | list&lt;[WorldLine](#worldline)&gt; |  |  |

### WorldBox

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `f64` | 0 |  |
| y0 | `f64` | 0 |  |
| z0 | `f64` | 0 |  |
| x1 | `f64` | 1 |  |
| y1 | `f64` | 1 |  |
| z1 | `f64` | 1 |  |
| color | `u32` | 0xFFFFFFFF |  |
| width | `f32` | 1.0 |  |

### WorldBoxes

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 2 |  |
| boxes | list&lt;[WorldBox](#worldbox)&gt; |  |  |

### ClientBlockEdit

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| runtimeId | `u32` | 0 |  |

### ClientBlockEdits

| Field | Type | Default | Notes |
|---|---|---|---|
| edits | list&lt;[ClientBlockEdit](#clientblockedit)&gt; |  |  |

### BlockQuery

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### BlockQueryResult

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` | false |  |
| runtimeId | `u32` | 0 |  |

### PacketDropRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 20 |  |
| ids | list&lt;`u32`&gt; |  |  |
| outgoing | `bool` | false |  |

### PacketCount

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| count | `u32` | 0 |  |

### Region

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `i32` | 0 |  |
| y0 | `i32` | 0 |  |
| z0 | `i32` | 0 |  |
| sx | `i32` | 0 |  |
| sy | `i32` | 0 |  |
| sz | `i32` | 0 |  |
| palette | list&lt;`string`&gt; |  |  |
| cells | list&lt;`u16`&gt; |  |  |

### FoundBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| name | `string` |  |  |

### SettingDef

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| kind | [SettingKind](#settingkind) | Toggle |  |
| label | `string` |  |  |
| description | `string` |  |  |
| icon | `string` |  |  |
| value | `string` |  |  |
| fallback | `string` |  |  |
| min | `f64` | 0 |  |
| max | `f64` | 1 |  |
| step | `f64` | 0 |  |
| choices | list&lt;`string`&gt; |  |  |
| choiceLabels | list&lt;`string`&gt; |  |  |
| unit | `string` |  |  |
| restart | `bool` | false |  |

### SettingEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |

### FileLocation

| Field | Type | Default | Notes |
|---|---|---|---|
| area | [Area](#area) | Mod |  |
| path | `string` |  |  |

### ModEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| displayName | `string` |  |  |
| description | `string` |  |  |
| version | `string` |  |  |
| author | `string` |  |  |
| state | `string` |  |  |
| enabled | `bool` | true |  |
| self | `bool` | false |  |
| hasSettings | `bool` | false |  |
| website | `string` |  |  |
| arch | `string` |  |  |
| hooks | list&lt;`string`&gt; |  |  |
| priority | `i32` | 0 |  |
| permissions | [Permissions](#permissions) |  |  |

### HudElementState

| Field | Type | Default | Notes |
|---|---|---|---|
| element | [HudElement](#hudelement) | Hearts |  |
| visible | `bool` | true |  |
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |

### DebugLinesData

| Field | Type | Default | Notes |
|---|---|---|---|
| left | list&lt;`string`&gt; |  |  |
| right | list&lt;`string`&gt; |  |  |

### FogOverride

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | true |  |
| color | `u32` | 0 | 0 keeps the vanilla colour; else 0xAARRGGBB |
| start | `f32` | -1 | `@unit(blocks)` negative keeps vanilla |
| end | `f32` | -1 | `@unit(blocks)` |
| ticks | `i32` | 2 |  |

### ScreenTintData

| Field | Type | Default | Notes |
|---|---|---|---|
| color | `u32` | 0 | 0xAARRGGBB drawn over the world |
| vignette | `f32` | 0 | 0..1 darkening at the edges |
| ticks | `i32` | 2 |  |

### EntityOverride

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 | runtime id, or 0 to match every entity of type |
| type | `string` |  |  |
| hidden | `bool` | false |  |
| scaleX | `f32` | 1 |  |
| scaleY | `f32` | 1 |  |
| scaleZ | `f32` | 1 |  |
| tint | `u32` | 0xFFFFFFFF |  |
| texture | `string` |  | resource-pack texture path; empty keeps the vanilla one |
| nameTag | `i32` | 0 | 0 keep, 1 hide, 2 replace with nameText |
| nameText | `string` |  |  |
| ticks | `i32` | 2 |  |

### MeshVertex

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| u | `f32` | 0 |  |
| v | `f32` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |

### WorldMeshData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| stage | [RenderStage](#renderstage) | AfterEntities |  |
| texture | `u32` | 0 | gfx texture id, 0 for plain colour |
| depthTest | `bool` | true |  |
| ticks | `i32` | 2 |  |
| triangles | list&lt;[MeshVertex](#meshvertex)&gt; |  | three vertices per triangle |

### FrameLimitData

| Field | Type | Default | Notes |
|---|---|---|---|
| fps | `i32` | 0 | 0 keeps the player's setting |
| unfocusedFps | `i32` | 0 | while unfocused or minimized; 0 keeps fps |

### WindowInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| focused | `bool` | true |  |
| minimized | `bool` | false |  |
| width | `i32` | 0 |  |
| height | `i32` | 0 |  |

### ScreenButtonDef

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | Pause |  |
| id | `string` |  |  |
| label | `string` |  |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| width | `i32` | 98 |  |
| height | `i32` | 20 | `@unit(gui pixels)` |

### LoadingOverlayData

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | `bool` | false |  |

### SkinOverrideData

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `string` |  | player name, empty for yourself |
| slim | `bool` | false |  |
| png | `bytes` |  | empty removes the override |

### AmbientSoundData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| sound | `string` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| play | `bool` | true |  |

### ServerPingRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| host | `string` |  |  |
| port | `u16` | 19132 |  |

### ModMessageData

| Field | Type | Default | Notes |
|---|---|---|---|
| to | `string` |  | empty sends to every other mod |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### PackRegistration

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  | folder or .zip inside the mod's area |
| enabled | `bool` | true |  |

### ParticleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| count | `i32` | 1 |  |
| spread | `f32` | 0 |  |

### KeyBindEx

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| label | `string` |  |  |
| key | `string` |  |  |
| ctrl | `bool` | false |  |
| shift | `bool` | false |  |
| alt | `bool` | false |  |
| context | [KeyContext](#keycontext) | InGame |  |

### ChatLine

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| alpha | `f32` | 1 |  |

### PackEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| server | `bool` | false |  |

### TitleStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| actionBar | `string` |  |  |
| titleAlpha | `f32` | 0 |  |
| actionBarAlpha | `f32` | 0 |  |

### GfxVertex

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |
| u | `f32` | 0 |  |
| v | `f32` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |

### GfxCmd

| Field | Type | Default | Notes |
|---|---|---|---|
| clip | array&lt;`f32`, 4&gt; |  |  |
| texture | `u32` | 0 |  |
| indexOffset | `u32` | 0 |  |
| indexCount | `u32` | 0 |  |
| vertexOffset | `u32` | 0 |  |

### GfxHeader

| Field | Type | Default | Notes |
|---|---|---|---|
| vertexCount | `u32` | 0 |  |
| indexCount | `u32` | 0 |  |
| commandCount | `u32` | 0 |  |
| flags | `u32` | 0 |  |

### NativeHandles

| Field | Type | Default | Notes |
|---|---|---|---|
| api | `string` |  |  |
| adapter | `string` |  |  |
| window | `u64` | 0 |  |
| display | `u64` | 0 |  |
| device | `u64` | 0 |  |

### GfxDisplayInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` | 0 |  |
| height | `i32` | 0 |  |
| guiScale | `i32` | 1 |  |
| mouseX | `f32` | 0 |  |
| mouseY | `f32` | 0 |  |
| mouseFree | `bool` | false |  |
| inGame | `bool` | false |  |

### TextMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### PlayerText

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| text | `string` |  |  |

### OnlinePlayer

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### OnlinePlayerList

| Field | Type | Default | Notes |
|---|---|---|---|
| players | list&lt;[OnlinePlayer](#onlineplayer)&gt; |  |  |

### ServerTeleport

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### BlockCoord

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |

### BlockWrite

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### ServerStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| players | `u32` | 0 |  |
| maxPlayers | `u32` | 0 |  |
| tick | `u64` | 0 |  |
| backend | `string` |  |  |

### GiveItemRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| item | `string` |  |  |
| count | `u32` | 1 |  |

### GiveItemResult

| Field | Type | Default | Notes |
|---|---|---|---|
| leftover | `u32` | 0 | what did not fit in the inventory |

### ScoreRow

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| score | `i32` | 0 |  |

### ScoreboardInfo

The server's sidebar scoreboard

| Field | Type | Default | Notes |
|---|---|---|---|
| visible | `bool` | false |  |
| title | `string` |  |  |
| descending | `bool` | true | rows are listed highest score first |
| rows | list&lt;[ScoreRow](#scorerow)&gt; |  | in display order |

### Bossbar

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` | 0 |  |
| title | `string` |  |  |
| progress | `f32` | 1 | 0 to 1 |
| color | `u8` | 0 | the protocol's boss bar colour index |
| overlay | `u8` | 0 | 0 solid, then the protocol's notched styles |

### ClientTimeData

Shows a fixed time of day to this player only; the server's clock is not touched

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| timeOfDay | `i32` | 6000 | `@unit(ticks)` 0 to 23999; 6000 is noon |
| ticks | `i32` | 2 | `@unit(ticks)` how long the override lasts unless refreshed |

### ClientWeatherData

Shows weather to this player only

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| rain | `f32` | 0 | 0 to 1 |
| thunder | `f32` | 0 | 0 to 1 |
| ticks | `i32` | 2 | `@unit(ticks)` |

### BlockOutlineData

Colour of the outline around the targeted block

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | `bool` | false |  |
| color | `u32` | 0x66000000 | ARGB |
| ticks | `i32` | 2 | `@unit(ticks)` |

### ViewModelData

First-person hand and held item; only the fields named in `fields` are applied

| Field | Type | Default | Notes |
|---|---|---|---|
| fields | [ViewModelFields](#viewmodelfields) |  |  |
| ticks | `i32` | 2 | `@unit(ticks)` |
| swingSpeed | `f32` | 1 | above 1 swings faster |
| scale | `f32` | 1 |  |
| bobStrength | `f32` | 1 |  |
| visible | `bool` | true |  |
| sway | `bool` | true |  |
| equip | `bool` | true | the raise animation after switching items |
| leftHanded | `bool` | false |  |
| armX | `f32` | 0 |  |
| armY | `f32` | 0 |  |
| armZ | `f32` | 0 |  |
| armRotX | `f32` | 0 |  |
| armRotY | `f32` | 0 |  |
| armRotZ | `f32` | 0 |  |
| armScale | `f32` | 1 |  |
| itemX | `f32` | 0 |  |
| itemY | `f32` | 0 |  |
| itemZ | `f32` | 0 |  |
| itemRotX | `f32` | 0 |  |
| itemRotY | `f32` | 0 |  |
| itemRotZ | `f32` | 0 |  |
| itemScale | `f32` | 1 |  |

### EntityMeshData

A mesh that follows an entity: capes, wings, hats, halos

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| entity | `u64` | 0 | runtime id; 0 is the local player |
| anchor | [MeshAnchor](#meshanchor) | Body |  |
| texture | `u32` | 0 | gfx texture id, 0 for plain colour |
| depthTest | `bool` | true |  |
| hideInFirstPerson | `bool` | true | skip it while the local player is seen from the inside |
| ticks | `i32` | 2 | `@unit(ticks)` |
| triangles | list&lt;[MeshVertex](#meshvertex)&gt; |  | local space: x to the entity's left, y up, z forward, in blocks; three vertices per triangle |

### SocketOpenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 | chosen by the plugin; every SocketOpen, SocketData and SocketClose event carries it |
| kind | [SocketKind](#socketkind) | Tcp |  |
| url | `string` |  | tcp://host:port, tls://host:port, ws://host[:port]/path or wss://host[:port]/path |
| timeoutMs | `i32` | 10000 | `@unit(ms)` |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  | extra WebSocket handshake headers |
| protocols | `string` |  | WebSocket subprotocols, comma separated |

### SocketSendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| binary | `bool` | true | WebSocket frame type; ignored for TCP |
| data | `bytes` |  |  |

### SocketCloseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| code | `u32` | 1000 | WebSocket close code |
| reason | `string` |  |  |

### ConnectionStatsData

| Field | Type | Default | Notes |
|---|---|---|---|
| connected | `bool` | false |  |
| address | `string` |  |  |
| pingMs | `f32` | -1 | `@unit(ms)` round trip to the server, -1 when not measured yet |
| packetsIn | `u64` | 0 |  |
| packetsOut | `u64` | 0 |  |
| bytesIn | `u64` | 0 |  |
| bytesOut | `u64` | 0 |  |
| packetsInPerSecond | `f32` | 0 |  |
| packetsOutPerSecond | `f32` | 0 |  |
| bytesInPerSecond | `f32` | 0 |  |
| bytesOutPerSecond | `f32` | 0 |  |

### AudioStreamRequest

A stream of raw PCM that the plugin keeps feeding with AudioStreamWrite

| Field | Type | Default | Notes |
|---|---|---|---|
| sampleRate | `u32` | 48000 | 8000 to 96000 |
| channels | `u32` | 1 | 1 or 2 |
| category | [AudioCategory](#audiocategory) | Voice |  |
| volume | `f32` | 1 |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 | `@unit(blocks)` |

### AudioStreamWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| pcm | `bytes` |  | signed 16-bit little-endian samples, interleaved |

### AudioStreamUpdateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| volume | `f32` | 1 |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 | `@unit(blocks)` |

### AudioStreamStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| bufferedMs | `f32` | 0 | `@unit(ms)` |
| underruns | `u32` | 0 |  |

### MicStartRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| device | `string` |  | a name from MicList, empty for the default device |
| sampleRate | `u32` | 16000 | 8000 to 48000 |
| frameMs | `u32` | 20 | `@unit(ms)` length of each MicData event, 10 to 100 |

### MicStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| device | `string` |  |  |
| sampleRate | `u32` | 0 |  |

### ItemInfoData

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` | false |  |
| name | `string` |  |  |
| displayName | `string` |  |  |
| maxStack | `i32` | 64 | what the client knows: 1 for items that wear out, 16 for the usual stack-16 items, otherwise 64 |
| maxDurability | `i32` | 0 | 0 for items that do not wear out |

### SlotOverlayData

Text, background and a bar drawn over an item slot of the hotbar or an open container

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | overlays with the same id replace each other |
| slot | `i32` | 0 | same slot address as InventoryClick; the Perlin client draws hotbar slots 0 to 8 |
| text | `string` |  |  |
| textColor | `u32` | 0xFFFFFFFF | ARGB |
| corner | [SlotCorner](#slotcorner) | BottomRight |  |
| background | `u32` | 0 | ARGB fill behind the slot item, 0 for none |
| bar | `f32` | -1 | 0 to 1 fill of a bar under the item, negative for no bar |
| barColor | `u32` | 0xFF55FF55 |  |
| ticks | `i32` | 0 | `@unit(ticks)` 0 keeps it until cleared or the plugin unloads |

### PostEffectData

Full-screen colour adjustments applied after the world and before the hud

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| ticks | `i32` | 2 | `@unit(ticks)` |
| brightness | `f32` | 0 | -1 to 1, added |
| contrast | `f32` | 1 |  |
| saturation | `f32` | 1 | 0 is grey |
| gamma | `f32` | 1 |  |
| tint | `u32` | 0 | ARGB colour mixed in |
| tintStrength | `f32` | 0 | 0 to 1 |
| vignette | `f32` | 0 | 0 to 1 |
| vignetteRadius | `f32` | 0.75 |  |
| blur | `f32` | 0 | `@unit(pixels)` |
| grayscale | `f32` | 0 | 0 to 1 |
| invert | `f32` | 0 | 0 to 1 |

### WindowControlData

| Field | Type | Default | Notes |
|---|---|---|---|
| fields | [WindowFields](#windowfields) |  |  |
| fullscreen | `bool` | false |  |
| title | `string` |  |  |

### CapabilityList

| Field | Type | Default | Notes |
|---|---|---|---|
| ops | list&lt;`u32`&gt; |  | ids of every operation this host serves |

### EventNothing


### EventTick

| Field | Type | Default | Notes |
|---|---|---|---|
| dt | `f32` | 0.05 |  |
| tick | `u64` | 0 |  |

### EventFrame

| Field | Type | Default | Notes |
|---|---|---|---|
| dt | `f32` | 0 |  |
| fps | `f32` | 0 |  |
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |

### EventChat

| Field | Type | Default | Notes |
|---|---|---|---|
| type | [ChatType](#chattype) | Raw |  |
| sender | `string` |  |  |
| message | `string` |  |  |
| raw | `string` |  |  |

### EventKey

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| down | `bool` | false |  |

### EventCommand

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| args | `string` |  |  |
| player | `u64` | 0 | the player who ran it on a server; 0 on the client |

### EventConnection

| Field | Type | Default | Notes |
|---|---|---|---|
| server | `string` |  |  |
| message | `string` |  |  |
| reason | [DisconnectReason](#disconnectreason) | Unknown |  |

### EventDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| known | `bool` | false |  |
| dx | `f32` | 0 |  |
| dz | `f32` | 0 |  |
| health | `f32` | 0 |  |

### EventText

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### EventDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [Dimension](#dimension) |  |  |
| to | [Dimension](#dimension) |  |  |

### EventScreen

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [Screen](#screen) |  |  |
| to | [Screen](#screen) |  |  |

### EventSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` | 0 |  |
| item | [Item](#item) |  |  |

### EventEntity

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | [Entity](#entity) |  |  |

### EventSound

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |

### EventHttp

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| status | `i32` | 0 |  |
| error | `string` |  |  |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| body | `bytes` |  |  |

### EventPacket

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| outgoing | `bool` | false |  |
| body | `bytes` |  |  |

### EventTitle

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| actionBar | `string` |  |  |

### EventLook

| Field | Type | Default | Notes |
|---|---|---|---|
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |
| dt | `f32` | 0 |  |
| dirX | `f64` | 0 |  |
| dirY | `f64` | 0 |  |
| dirZ | `f64` | -1 |  |
| vx | `f64` | 0 |  |
| vy | `f64` | 0 |  |
| vz | `f64` | 0 |  |
| keys | `u32` | 0 |  |
| gliding | `bool` | false |  |
| underwater | `bool` | false |  |
| thirdPerson | `bool` | false |  |
| onGround | `bool` | false |  |

### EventSettingChanged

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |
| kind | [SettingKind](#settingkind) | Toggle |  |

### EventMouseMove

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |

### EventMouseButton

| Field | Type | Default | Notes |
|---|---|---|---|
| button | `i32` | 0 |  |
| down | `bool` | false |  |
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |

### EventMouseWheel

| Field | Type | Default | Notes |
|---|---|---|---|
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |

### EventKeyRaw

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `i32` | 0 |  |
| down | `bool` | false |  |
| repeat | `bool` | false |  |
| ctrl | `bool` | false |  |
| shift | `bool` | false |  |
| alt | `bool` | false |  |

### EventScreenRender

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | None |  |
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |
| mouseX | `f32` | 0 |  |
| mouseY | `f32` | 0 |  |

### EventSlotClick

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` | 0 | same slot address as InventoryClick |
| right | `bool` | false |  |
| shift | `bool` | false |  |

### EventInteract

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [InteractKind](#interactkind) | StartBreak |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| entity | `u64` | 0 |  |

### EventChunk

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| z | `i32` | 0 |  |
| dimension | [Dimension](#dimension) | Overworld |  |

### EventBlockChanged

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| from | `string` |  |  |
| to | `string` |  |  |

### EventLevel

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| server | `string` |  |  |

### EventToast

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| body | `string` |  |  |

### EventModMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| from | `string` |  |  |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### EventTooltip

| Field | Type | Default | Notes |
|---|---|---|---|
| item | [Item](#item) |  |  |
| lines | list&lt;`string`&gt; |  |  |

### EventScreenButton

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### EventWindow

| Field | Type | Default | Notes |
|---|---|---|---|
| focused | `bool` | true |  |
| minimized | `bool` | false |  |

### EventServerPing

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| ok | `bool` | false |  |
| motd | `string` |  |  |
| version | `string` |  |  |
| players | `i32` | 0 |  |
| maxPlayers | `i32` | 0 |  |
| protocol | `i32` | 0 |  |
| latencyMs | `f32` | 0 |  |

### EventPlayer

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| name | `string` |  |  |

### EventPlayerChat

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| name | `string` |  |  |
| message | `string` |  |  |

### EventPlayerBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### EventSocketOpen

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| protocol | `string` |  |  |

### EventSocketData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| binary | `bool` | true |  |
| data | `bytes` |  |  |

### EventSocketClose

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| code | `u32` | 0 |  |
| reason | `string` |  |  |
| error | `string` |  |  |

### EventMicData

| Field | Type | Default | Notes |
|---|---|---|---|
| sampleRate | `u32` | 0 |  |
| level | `f32` | 0 |  |
| peak | `f32` | 0 |  |
| pcm | `bytes` |  | signed 16-bit little-endian mono samples |

### LogRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| level | [LogLevel](#loglevel) |  |  |
| text | `string` |  |  |

### PlayerEffectsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| effects | list&lt;[Effect](#effect)&gt; |  |  |

### PlayerLookResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |

### InventorySelectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |

### InventoryDropRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `i32` |  | 1 to 64 items from the selected slot |

### InventorySwapRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| a | `i32` |  |  |
| b | `i32` |  |  |

### InventoryClickRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| right | `bool` |  |  |
| shift | `bool` |  |  |

### BlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### RegionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `i32` |  |  |
| y0 | `i32` |  |  |
| z0 | `i32` |  |  |
| x1 | `i32` |  |  |
| y1 | `i32` |  |  |
| z1 | `i32` |  |  |

### RaycastRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ox | `f64` |  |  |
| oy | `f64` |  |  |
| oz | `f64` |  |  |
| dx | `f64` |  |  |
| dy | `f64` |  |  |
| dz | `f64` |  |  |
| maxDistance | `f64` |  |  |
| liquids | `bool` |  |  |

### FindBlocksRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| radius | `i32` |  |  |
| limit | `i32` |  |  |
| exact | `bool` |  |  |
| name | `string` |  |  |

### FindBlocksResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| blocks | list&lt;[FoundBlock](#foundblock)&gt; |  |  |

### ChunkLoadedRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |

### BlockNamesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### BlockPropsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BlockEntityDataRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### DisplayNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [NameKind](#namekind) |  |  |
| id | `string` |  |  |
| aux | `i32` |  |  |

### MapChunkRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |
| caveY | `i32` |  |  |

### EntitiesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| radius | `f64` |  |  |
| type | `string` |  |  |
| playersOnly | `bool` |  |  |
| includeItems | `bool` |  |  |

### EntitiesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entities | list&lt;[Entity](#entity)&gt; |  |  |

### EntityByIdRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### PlayerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| players | list&lt;[PlayerEntry](#playerentry)&gt; |  |  |

### OptionGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### OptionSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| value | `string` |  |  |

### TranslateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### PerspectiveSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| perspective | [Perspective](#perspective) |  |  |

### ResourcePacksResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| packs | list&lt;[PackEntry](#packentry)&gt; |  |  |

### InputDownRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### KeyRegisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| label | `string` |  |  |
| fallback | `string` |  |  |

### InputActionsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actions | list&lt;`string`&gt; |  |  |

### MousePositionResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  |  |
| y | `f32` |  |  |
| captured | `bool` |  |  |

### ChatRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### CommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| line | `string` |  |  |

### LocalMessageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### CommandRegisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| usage | `string` |  |  |
| description | `string` |  |  |

### CommandUnregisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServerCommandsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### ToastRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| ms | `i32` |  | `@unit(ms)` |

### TitleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| fadeIn | `i32` |  |  |
| stay | `i32` |  |  |
| fadeOut | `i32` |  |  |

### ChatHistoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `u32` |  | `@max(100)` |

### ChatHistoryResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;[ChatLine](#chatline)&gt; |  |  |

### UseOnBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| face | [Face](#face) |  |  |

### AttackEntityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### InteractEntityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### BreakBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| face | [Face](#face) |  |  |

### LookRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |

### PlaySoundRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| positional | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| z | `f32` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |

### UiSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| commands | `bytes` |  |  |

### UiClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### UiMeasureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| scale | `f32` |  |  |

### GfxTextureCreateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| linear | `bool` |  |  |
| rgba | `bytes` |  |  |

### GfxTextureUpdateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### GfxTextureDestroyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### GfxSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| blob | `bytes` |  | GfxHeader, GfxVertex[], indices, GfxCmd[] |

### GfxClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### GfxImageLoadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### GfxImageLoadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### InputGrabRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| mouse | `bool` |  |  |
| keyboard | `bool` |  |  |

### StorageReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| data | `bytes` |  |  |

### StorageListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### StorageRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageExistsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageMakeDirRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### HttpRequestRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| method | `string` |  |  |
| url | `string` |  |  |
| timeoutMs | `i32` |  |  |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| body | `bytes` |  |  |

### PacketSendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### SettingGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### SettingSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |

### SettingListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| settings | list&lt;[SettingEntry](#settingentry)&gt; |  |  |

### ModListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| mods | list&lt;[ModEntry](#modentry)&gt; |  |  |

### IconSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### OpenScreenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) |  |  |

### OpenModSettingsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| mod | `string` |  |  |

### CopyToClipboardRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### OpenUrlRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| url | `string` |  |  |

### CopyFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [FileLocation](#filelocation) |  |  |
| to | [FileLocation](#filelocation) |  |  |

### MoveFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [FileLocation](#filelocation) |  |  |
| to | [FileLocation](#filelocation) |  |  |

### DownloadFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| url | `string` |  |  |
| to | [FileLocation](#filelocation) |  |  |

### PacketCountersResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| counters | list&lt;[PacketCount](#packetcount)&gt; |  |  |

### PacketInjectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### WorldMeshClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ScreenButtonRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ScreenOpenCustomRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### TooltipAppendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;`string`&gt; |  |  |

### ShaderPackSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BossbarListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| bars | list&lt;[Bossbar](#bossbar)&gt; |  |  |

### EntityMeshClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ApiInfoResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| major | `u32` |  |  |
| revision | `u32` |  |  |
| oldest | `u32` |  |  |
| plugin | `u32` |  | the revision this plugin was built for |

### ItemInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ItemNamesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### SlotOverlayClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### AudioStreamCloseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### SoundStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### MicListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| devices | list&lt;`string`&gt; |  |  |

### ServerConnectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| address | `string` |  |  |

### GpuInfoData

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` | false | false when the renderer cannot run plugin GPU work (for example the null renderer) |
| api | `string` |  | vulkan, d3d12, d3d11, metal or webgpu |
| adapter | `string` |  |  |
| vendor | `string` |  |  |
| discrete | `bool` | false |  |
| targetFormat | [GpuFormat](#gpuformat) | Bgra8 | what GpuFormat.Screen resolves to |
| width | `u32` | 0 | `@unit(pixels)` |
| height | `u32` | 0 | `@unit(pixels)` |
| maxTexture2d | `u32` | 0 |  |
| maxTextureLayers | `u32` | 0 |  |
| maxMsaaSamples | `u32` | 1 |  |
| maxBufferBytes | `u64` | 0 |  |
| maxColorTargets | `u32` | 1 |  |
| compute | `bool` | false |  |
| multiDrawIndirect | `bool` | false |  |
| float16 | `bool` | false |  |
| int64 | `bool` | false |  |
| subgroups | `bool` | false |  |
| sceneCopy | `bool` | false | the CopyScreen command works |
| shaderTarget | `string` |  | spirv, dxil, hlsl, msl or wgsl: the shader pack target this device reads |

### GpuUniformMember

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| offset | `u32` | 0 |  |
| bytes | `u32` | 0 |  |
| elements | `u32` | 1 |  |

### GpuProgramInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| uniformBytes | `u32` | 0 |  |
| uniforms | list&lt;[GpuUniformMember](#gpuuniformmember)&gt; |  |  |
| vertex | `bool` | false |  |
| fragment | `bool` | false |  |
| compute | `bool` | false |  |

### GpuTextureSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| slot | `u32` | 0 |  |
| array | `bool` | false |  |
| unfilterable | `bool` | false |  |

### GpuPackInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| programs | list&lt;[GpuProgramInfo](#gpuprograminfo)&gt; |  |  |
| slots | list&lt;[GpuTextureSlot](#gputextureslot)&gt; |  |  |

### GpuBufferRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| size | `u64` | 0 | bytes; at least the length of data |
| usage | flagset&lt;[GpuBufferUsage](#gpubufferusage)&gt; |  |  |
| data | `bytes` |  | initial contents, may be empty |
| name | `string` |  |  |

### GpuBufferWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| offset | `u64` | 0 |  |
| data | `bytes` |  |  |

### GpuBufferReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| offset | `u64` | 0 |  |
| size | `u64` | 0 |  |
| tag | `u32` | 0 | returned in the GpuReadback event |

### GpuTextureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `u32` | 1 |  |
| height | `u32` | 1 |  |
| layers | `u32` | 1 | array layers, cube faces or depth |
| mips | `u32` | 1 |  |
| format | [GpuFormat](#gpuformat) | Rgba8 |  |
| usage | flagset&lt;[GpuTextureUsage](#gputextureusage)&gt; |  |  |
| dim | [GpuTextureDim](#gputexturedim) | Tex2d |  |
| samples | `u32` | 1 |  |
| screenSized | `bool` | false | width and height follow the game window (scaled by scale) and the texture is recreated when it changes |
| scale | `f32` | 1 | with screenSized: fraction of the window size |
| data | `bytes` |  | first layer of mip 0, tightly packed, may be empty |
| name | `string` |  |  |

### GpuTextureWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| layer | `u32` | 0 |  |
| mip | `u32` | 0 |  |
| x | `u32` | 0 |  |
| y | `u32` | 0 |  |
| width | `u32` | 0 |  |
| height | `u32` | 0 |  |
| data | `bytes` |  | tightly packed rows |

### GpuSamplerRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| min | [GpuFilter](#gpufilter) | Linear |  |
| mag | [GpuFilter](#gpufilter) | Linear |  |
| mip | [GpuFilter](#gpufilter) | Linear |  |
| u | [GpuAddress](#gpuaddress) | Clamp |  |
| v | [GpuAddress](#gpuaddress) | Clamp |  |
| w | [GpuAddress](#gpuaddress) | Clamp |  |
| anisotropy | `f32` | 1 |  |
| lodBias | `f32` | 0 |  |
| minLod | `f32` | 0 |  |
| maxLod | `f32` | 1000 |  |
| compare | `bool` | false |  |
| compareOp | [GpuCompare](#gpucompare) | LessEqual |  |
| border | `u32` | 0 | ARGB, for the border address mode |

### GpuStreamDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| stride | `u32` | 0 |  |
| instance | `bool` | false |  |

### GpuAttributeDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| location | `u32` | 0 |  |
| stream | `u32` | 0 |  |
| format | [GpuFormat](#gpuformat) | Rgba32f |  |
| offset | `u32` | 0 |  |

### GpuStorageBinding

| Field | Type | Default | Notes |
|---|---|---|---|
| binding | `u32` | 0 |  |
| kind | [GpuStorageKind](#gpustoragekind) | Buffer |  |

### GpuBlendDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| srcColor | [GpuBlendFactor](#gpublendfactor) | One |  |
| dstColor | [GpuBlendFactor](#gpublendfactor) | Zero |  |
| colorOp | [GpuBlendOp](#gpublendop) | Add |  |
| srcAlpha | [GpuBlendFactor](#gpublendfactor) | One |  |
| dstAlpha | [GpuBlendFactor](#gpublendfactor) | Zero |  |
| alphaOp | [GpuBlendOp](#gpublendop) | Add |  |
| writeMask | `u32` | 15 | bit 0 red, 1 green, 2 blue, 3 alpha |

### GpuPipelineRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| program | `string` |  |  |
| streams | list&lt;[GpuStreamDesc](#gpustreamdesc)&gt; |  | `@max(8)` |
| attributes | list&lt;[GpuAttributeDesc](#gpuattributedesc)&gt; |  | `@max(16)` |
| topology | [GpuTopology](#gputopology) | TriangleList |  |
| cull | [GpuCull](#gpucull) | None |  |
| frontFace | [GpuFrontFace](#gpufrontface) | CounterClockwise |  |
| depthBiasConstant | `f32` | 0 |  |
| depthBiasSlope | `f32` | 0 |  |
| depthTest | `bool` | false |  |
| depthWrite | `bool` | false |  |
| depthCompare | [GpuCompare](#gpucompare) | LessEqual |  |
| blend | list&lt;[GpuBlendDesc](#gpublenddesc)&gt; |  | `@max(8)` one entry per color target; missing entries do not blend |
| colorFormats | list&lt;[GpuFormat](#gpuformat)&gt; |  | `@max(8)` one entry per color target; empty means one Screen target |
| depthFormat | [GpuFormat](#gpuformat) | None |  |
| samples | `u32` | 1 |  |
| storage | list&lt;[GpuStorageBinding](#gpustoragebinding)&gt; |  | resources the shader reads at set 2, binding = binding |
| name | `string` |  |  |

### GpuComputePipelineRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| program | `string` |  |  |
| storage | list&lt;[GpuStorageBinding](#gpustoragebinding)&gt; |  |  |
| name | `string` |  |  |

### GpuSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  | a layer with the same name is replaced |
| stage | [GpuStage](#gpustage) | Overlay |  |
| z | `i32` | 0 | layers of one stage run in ascending z |
| once | `bool` | false | run for one frame and drop it (compute, uploads, one-off copies) |
| stream | `bytes` |  | a command stream, see docs/gpu.md |

### EventGpuReadback

| Field | Type | Default | Notes |
|---|---|---|---|
| tag | `u32` | 0 |  |
| id | `u32` | 0 |  |
| ok | `bool` | false |  |
| data | `bytes` |  |  |

### EventGpuReset

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u32` | 0 |  |

### GpuPackLoadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  | a conduit shader pack |

### GpuDestroyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [GpuResource](#gpuresource) |  |  |
| id | `u32` |  |  |

### GpuLayerClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### GpuErrorsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| messages | list&lt;`string`&gt; |  |  |

### ServerItem

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| count | `u32` | 0 |  |
| damage | `u32` | 0 |  |

### ServerInventory

| Field | Type | Default | Notes |
|---|---|---|---|
| main | list&lt;[ServerItem](#serveritem)&gt; |  | 36 slots: hotbar first |
| armor | list&lt;[ServerItem](#serveritem)&gt; |  | helmet, chestplate, leggings, boots |
| offhand | [ServerItem](#serveritem) |  |  |
| selected | `i32` | 0 |  |

### PlayerDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| name | `string` |  |  |
| xuid | `string` |  |  |
| uuid | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| gameMode | [GameMode](#gamemode) | Survival |  |
| health | `f32` | 20 |  |
| maxHealth | `f32` | 20 |  |
| absorption | `f32` | 0 |  |
| food | `i32` | 20 |  |
| saturation | `f32` | 5 |  |
| xpLevel | `i32` | 0 |  |
| xpProgress | `f32` | 0 |  |
| onGround | `bool` | true |  |
| sneaking | `bool` | false |  |
| sprinting | `bool` | false |  |
| dead | `bool` | false |  |
| isOperator | `bool` | false |  |
| effects | list&lt;[Effect](#effect)&gt; |  |  |

### ServerEntity

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| type | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| health | `f32` | 0 |  |
| maxHealth | `f32` | 0 |  |
| baby | `bool` | false |  |

### FormButton

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| image | `string` |  | texture path or https url; empty for none |

### FormControl

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [FormElement](#formelement) | Label |  |
| text | `string` |  |  |
| options | list&lt;`string`&gt; |  | dropdown and step slider choices |
| min | `f32` | 0 |  |
| max | `f32` | 100 |  |
| step | `f32` | 1 |  |
| defaultNumber | `f32` | 0 |  |
| defaultText | `string` |  | input default, or the toggle default as true or false |
| placeholder | `string` |  |  |

### Form

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [FormKind](#formkind) | Message |  |
| title | `string` |  |  |
| body | `string` |  |  |
| buttons | list&lt;[FormButton](#formbutton)&gt; |  | menu buttons; a message form uses the first two |
| controls | list&lt;[FormControl](#formcontrol)&gt; |  | custom form controls |

### EventServerDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| amount | `f32` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 | player or entity id; 0 when there is none |
| attackerType | `string` |  |  |

### EventServerDeath

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 |  |
| message | `string` |  |  |

### EventPlayerUse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| block | `string` |  |  |
| item | `string` |  |  |

### EventPlayerAttack

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| target | `u64` | 0 |  |
| targetType | `string` |  |  |
| damage | `f32` | 0 |  |

### EventEntityDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| amount | `f32` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 |  |

### EventEntityDeath

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| killer | `u64` | 0 | player id when a player got the kill |

### EventEntitySpawn

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| natural | `bool` | false | spawned by the world rather than a command, egg or plugin |

### EventItem

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| item | `string` |  |  |
| count | `u32` | 0 |  |

### EventGameModeChange

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| from | [GameMode](#gamemode) |  |  |
| to | [GameMode](#gamemode) |  |  |

### EventFormResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| form | `u32` | 0 |  |
| closed | `bool` | false | the player closed the form without answering |
| button | `i32` | -1 | menu: index of the pressed button; message: 0 or 1 |
| values | list&lt;`string`&gt; |  | custom form: one value per control, as text |

### EventPlayerMove

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| onGround | `bool` | true |  |

### EventExplosion

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| power | `f32` | 0 |  |
| source | `u64` | 0 |  |
| sourceType | `string` |  |  |

### EventContainer

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### EventPlayerDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| from | [Dimension](#dimension) |  |  |
| to | [Dimension](#dimension) |  |  |

### EventServerCommand

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | 0 for the console |
| line | `string` |  |  |

### EventPreLogin

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| xuid | `string` |  |  |
| address | `string` |  |  |

### PlayerInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetGameModeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| mode | [GameMode](#gamemode) |  |  |

### PlayerSetHealthRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| health | `f32` |  |  |

### PlayerDamageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| amount | `f32` |  |  |
| cause | [DamageCause](#damagecause) |  |  |
| knockback | `bool` |  |  |

### PlayerKillRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetFoodRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| food | `i32` |  |  |
| saturation | `f32` |  |  |

### PlayerAddExperienceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| points | `i32` |  |  |
| levels | `i32` |  |  |

### PlayerEffectAddRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |
| particles | `bool` |  |  |

### PlayerEffectRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| effect | `i32` |  | 0 removes every effect |

### PlayerInventoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetSlotRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| container | `i32` |  | 0 main, 1 armor, 2 offhand |
| slot | `i32` |  |  |
| item | [ServerItem](#serveritem) |  |  |

### PlayerClearInventoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetVelocityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### PlayerTransferDimensionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### PlayerTitleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| title | `string` |  |  |
| subtitle | `string` |  |  |
| fadeIn | `i32` |  |  |
| stay | `i32` |  |  |
| fadeOut | `i32` |  |  |

### PlayerActionBarRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| text | `string` |  |  |

### PlayerSoundRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  | 0 plays to everyone nearby |
| sound | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |

### PlayerTransferRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| host | `string` |  |  |
| port | `u16` |  |  |

### PlayerSetOperatorRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| isOperator | `bool` |  |  |

### PlayerFormRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| form | [Form](#form) |  |  |

### PlayerRunCommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| line | `string` |  |  |

### PlayerSetSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### PlayerByNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BlockStateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### BlockStateSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### FillRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x0 | `i32` |  |  |
| y0 | `i32` |  |  |
| z0 | `i32` |  |  |
| x1 | `i32` |  |  |
| y1 | `i32` |  |  |
| z1 | `i32` |  |  |
| block | `string` |  |  |

### TimeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| time | `i64` |  |  |
| day | `i64` |  |  |
| timeOfDay | `i32` |  |  |

### TimeSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| time | `i64` |  |  |

### WeatherSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| weather | [Weather](#weather) |  |  |
| ticks | `i32` |  |  |

### GameRuleGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### GameRuleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `i32` |  |  |

### DifficultySetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| difficulty | [Difficulty](#difficulty) |  |  |

### ExplodeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| power | `f32` |  |  |
| breakBlocks | `bool` |  |  |

### HighestBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| z | `i32` |  |  |

### ParticleAtRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| name | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### DropItemRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| item | [ServerItem](#serveritem) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntitySpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| baby | `bool` |  |  |

### EntityListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| radius | `f64` |  | 0 lists every entity |
| type | `string` |  |  |

### EntityListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entities | list&lt;[ServerEntity](#serverentity)&gt; |  |  |

### EntityRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### EntityDamageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| amount | `f32` |  |  |

### EntityTeleportRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntitySetVelocityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntityInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### EntitySetHealthRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| health | `f32` |  |  |

### RunCommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| line | `string` |  |  |

### MotdSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| motd | `string` |  |  |

### LootTableOverrideRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  | blocks/stone, entities/zombie |
| json | `string` |  | a Java loot table; empty restores the built-in one |

### LootTableGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### EventAmendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| field | `string` |  |  |
| number | `f64` |  |  |
| text | `string` |  |  |

### CameraDetachState

Detach the camera from the player for freelook or freecam; ends by itself when not repeated within ticks

| Field | Type | Default | Notes |
|---|---|---|---|
| mode | [CameraMode](#cameramode) | Attached |  |
| x | `f64` | 0 | `@unit(blocks)` Free: camera position |
| y | `f64` | 0 | `@unit(blocks)` |
| z | `f64` | 0 | `@unit(blocks)` |
| yaw | `f32` | 0 | `@unit(degrees)` same convention as PlayerLook |
| pitch | `f32` | 0 | `@unit(degrees)` |
| roll | `f32` | 0 | `@unit(degrees)` |
| distance | `f32` | 0 | `@unit(blocks)` Freelook: how far behind the head the camera orbits; 0 looks out of the eyes |
| fov | `f32` | 0 | `@unit(degrees)` 0 keeps the current field of view |
| showSelf | `bool` | true | draw the local player while the camera is away from the eyes |
| freezeMovement | `bool` | false | stop the player walking, jumping and turning while detached, so the keys can steer the camera |
| collide | `bool` | true | Freelook: pull the camera in front of blocks behind the player |
| mouseLook | `bool` | true | the mouse turns the detached camera instead of the player; it starts from the player's view and yaw and pitch are ignored |
| keyFly | `bool` | true | Free: the movement keys fly the camera (jump up, sneak down, sprint faster) and x, y, z only set where it starts |
| speed | `f32` | 10 | Free with keyFly: blocks per second |
| ticks | `i32` | 2 | `@unit(ticks)` |

### BlockRemapRule

| Field | Type | Default | Notes |
|---|---|---|---|
| match | `string` |  | block name such as minecraft:diamond_ore or diamond_ore; *ore matches names ending in ore, deepslate* names starting with deepslate, *copper* names containing copper |
| to | `string` |  | block drawn in its place, same states where they exist; empty hides the block; * keeps it as it is, for onlyListed |

### BlockRemapData

Change how blocks are drawn on this client only: x-ray, ore highlighting, swapped textures. The server never sees it

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | sets with the same id replace each other; every plugin's sets are combined |
| rules | list&lt;[BlockRemapRule](#blockremaprule)&gt; |  | `@max(4096)` |
| onlyListed | `bool` | false | hide every block no rule matches: x-ray |
| keepLiquids | `bool` | true | with onlyListed, still draw water and lava |
| fullbright | `bool` | false | light every drawn block fully, so blocks inside dark caves are visible |

### BonePoseEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| bone | `string` |  | geometry bone, lower case; players have root, body, head, hat, rightarm, leftarm, rightleg, leftleg, jacket, rightsleeve, leftsleeve, rightpants, leftpants, cape |
| blend | [BoneBlend](#boneblend) | Add |  |
| rx | `f32` | 0 | `@unit(degrees)` |
| ry | `f32` | 0 | `@unit(degrees)` |
| rz | `f32` | 0 | `@unit(degrees)` |
| px | `f32` | 0 | model pixels, 1/16 of a block |
| py | `f32` | 0 |  |
| pz | `f32` | 0 |  |
| sx | `f32` | 1 |  |
| sy | `f32` | 1 |  |
| sz | `f32` | 1 |  |

### BonePoseData

Pose the bones of an entity's model: emotes, custom animations, animation packs. Seen on this client only

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 | runtime id; 0 is the local player |
| ticks | `i32` | 2 | `@unit(ticks)` send it every frame or tick while it plays; it stops by itself after this |
| bones | list&lt;[BonePoseEntry](#boneposeentry)&gt; |  | `@max(128)` |

### AnimationStyleData

Pick the built-in animation set for the first-person hand and for player models

| Field | Type | Default | Notes |
|---|---|---|---|
| firstPerson | [AnimationStyle](#animationstyle) | Default |  |
| thirdPerson | [AnimationStyle](#animationstyle) | Default |  |
| ticks | `i32` | 0 | `@unit(ticks)` 0 keeps it until changed or the plugin unloads |

### HandStateData

What the first-person hand is doing this frame, for animation packs that drive ViewModel or BonePose themselves

| Field | Type | Default | Notes |
|---|---|---|---|
| swing | `f32` | 0 | 0 to 1 progress of the main arm swing, 0 when not swinging |
| offSwing | `f32` | 0 | the same for the offhand |
| equip | `f32` | 1 | 0 lowered after switching items, 1 fully raised |
| usingItem | `bool` | false |  |
| useTicks | `i32` | 0 | `@unit(ticks)` how long the item has been used |
| useOffhand | `bool` | false | the item in use is the offhand one |
| blocking | `bool` | false | a shield is raised |
| mainItem | `string` |  |  |
| offItem | `string` |  |  |
| leftHanded | `bool` | false |  |
| firstPerson | `bool` | true |  |
| sneaking | `bool` | false |  |
| sprinting | `bool` | false |  |
| style | [AnimationStyle](#animationstyle) | Java | the animation set in effect |

### BlockRemapStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| hidden | `u32` | 0 | block states currently hidden |
| replaced | `u32` | 0 | block states currently drawn as another block |
| fullbright | `bool` | false |  |

### BlockRemapClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | empty clears every set of this plugin |

### EntityBonePoseClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  | runtime id, 0 for the local player |

### ContentDrop

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  | item name such as minecraft:bone or mymod:fang |
| min | `u32` | 1 |  |
| max | `u32` | 1 |  |
| chance | `f32` | 1 | 0 to 1 |

### ContentSpawn

Where a content entity spawns by itself, like the game's spawn rules

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| biomes | list&lt;`string`&gt; |  | biome names; empty spawns in every biome of the dimension |
| weight | `u32` | 10 | relative to the vanilla spawn weights of the same group |
| minGroup | `u32` | 1 |  |
| maxGroup | `u32` | 4 |  |
| hostile | `bool` | false | spawns in the dark like monsters, otherwise on grass in the light like animals |

### ContentEntity

An entity type of a mod. It borrows the body and behaviour of a vanilla entity and overrides what it sets

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | namespaced, such as mymod:kangaroo; never minecraft: |
| base | `string` |  | vanilla entity it is simulated as: movement, AI, sounds, hitbox unless set |
| health | `f32` | 0 | 0 keeps the base's |
| width | `f32` | 0 | `@unit(blocks)` 0 keeps the base's |
| height | `f32` | 0 | `@unit(blocks)` |
| speed | `f32` | 0 | movement speed attribute; 0 keeps the base's |
| attack | `f32` | 0 | melee damage; 0 keeps the base's |
| drops | list&lt;[ContentDrop](#contentdrop)&gt; |  | replaces the base's loot; empty keeps it |
| spawns | list&lt;[ContentSpawn](#contentspawn)&gt; |  |  |
| clientBase | `string` |  | what clients without the client mod are shown; empty shows the base |

### ContentItem

An item of a mod, sent to clients as a data-driven item

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla item whose use it borrows (a sword, food, a block item) |
| displayName | `string` |  |  |
| icon | `string` |  | texture name in the client's resource packs; the client mod or a pack supplies it |
| maxStack | `u32` | 0 | 0 keeps the base's |
| durability | `u32` | 0 |  |
| attack | `f32` | 0 |  |
| food | `i32` | 0 | hunger points restored when eaten; 0 keeps the base's |
| saturation | `f32` | 0 |  |

### ContentBlock

A block of a mod. The world stores and simulates it as its base block with the overrides; the client mod draws it

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla block it is simulated as (shape, collision, light, behaviour) |
| hardness | `f32` | -1 | -1 keeps the base's |
| blastResistance | `f32` | -1 |  |
| light | `i32` | -1 | 0 to 15; -1 keeps the base's |
| drops | list&lt;[ContentDrop](#contentdrop)&gt; |  | empty drops the block itself |

### ContentBiome

A biome of a mod, placed in the world in part of the area of the biomes it replaces

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla biome it is generated and sent as (features, music, weather) |
| replaces | list&lt;`string`&gt; |  | vanilla biomes it takes area from |
| share | `f32` | 0.25 | fraction of their area, in patches, 0 to 1 |
| surface | `string` |  | top block; empty keeps the generated one |
| filler | `string` |  | the few blocks under the top; empty keeps them |
| grassColor | `u32` | 0 | 0xRRGGBB for the client mod; 0 keeps the base's |
| foliageColor | `u32` | 0 |  |
| waterColor | `u32` | 0 |  |
| fogColor | `u32` | 0 |  |
| skyColor | `u32` | 0 |  |
| spawns | list&lt;[ContentSpawn](#contentspawn)&gt; |  | extra spawns in this biome |

### ContentEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `string` |  | entity, item, block or biome |
| id | `string` |  |  |
| owner | `string` |  | the mod that registered it |
| json | `string` |  | the registration, as JSON |

### ModChannelMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | server: the player it goes to or came from; client: 0 |
| channel | `string` |  | `@max(64)` namespaced, such as mymod:sync |
| body | `bytes` |  | `@max(65536)` |

### EventChunkGenerated

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `i32` | 0 | chunk coordinates |
| z | `i32` | 0 |  |

### EventModChannel

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | server: who sent it; client: 0 |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### ContentUnregisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `string` |  |  |
| id | `string` |  |  |

### ContentListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ContentEntry](#contententry)&gt; |  |  |

### EventContentAnnounced

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `u32` | 0 | entries in ContentList |

### ReplayCameraKey

| Field | Type | Default | Notes |
|---|---|---|---|
| timeMs | `f64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| roll | `f32` |  |  |
| fov | `f32` | 70 |  |
| interpolation | [ReplayInterpolation](#replayinterpolation) | Smooth |  |

### ReplayValueKey

| Field | Type | Default | Notes |
|---|---|---|---|
| timeMs | `f64` |  |  |
| value | `f32` |  |  |
| interpolation | [ReplayInterpolation](#replayinterpolation) | Linear |  |

### ReplayTimelineData

| Field | Type | Default | Notes |
|---|---|---|---|
| camera | list&lt;[ReplayCameraKey](#replaycamerakey)&gt; |  |  |
| speed | list&lt;[ReplayValueKey](#replayvaluekey)&gt; |  |  |
| timeOfDay | list&lt;[ReplayValueKey](#replayvaluekey)&gt; |  |  |
| freezeTimeOfDay | `bool` | false |  |

### ReplayExportSettings

| Field | Type | Default | Notes |
|---|---|---|---|
| container | `string` |  |  |
| codec | `string` |  |  |
| width | `i32` | 1920 |  |
| height | `i32` | 1080 |  |
| fps | `f64` | 60 |  |
| crf | `i32` | 20 |  |
| bitrateKbps | `i32` | 0 |  |
| ssaa | `i32` | 1 |  |
| hideGui | `bool` | true |  |
| transparent | `bool` | false |  |
| startMs | `f64` | -1 |  |
| endMs | `f64` | -1 |  |
| outputDir | `string` |  |  |
| nameTemplate | `string` |  |  |
| preset | `string` |  |  |
| pixelFormat | `string` |  |  |
| screenshot | `bool` | false |  |

### ReplayActionData

Only fields relevant to the selected action are used. Open/close/record/export commands run at a frame boundary; poll the returned ticket for completion.

| Field | Type | Default | Notes |
|---|---|---|---|
| action | [ReplayAction](#replayaction) | RecordStart |  |
| path | `string` |  |  |
| timeMs | `f64` |  |  |
| paused | `bool` | true |  |
| speed | `f64` | 1 |  |
| cameraMode | [ReplayCameraMode](#replaycameramode) | Free |  |
| timeline | [ReplayTimelineData](#replaytimelinedata) |  |  |
| exportSettings | [ReplayExportSettings](#replayexportsettings) |  |  |
| marker | `string` |  |  |

### ReplayCommandInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |
| done | `bool` |  |  |
| success | `bool` |  |  |
| message | `string` |  |  |
| outputPath | `string` |  |  |

### ReplayStateInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| recording | `bool` |  |  |
| recordingMs | `u32` |  |  |
| recordingBytes | `u64` |  |  |
| playing | `bool` |  |  |
| path | `string` |  |  |
| timeMs | `f64` |  |  |
| durationMs | `u32` |  |  |
| speed | `f64` |  |  |
| paused | `bool` |  |  |
| seeking | `bool` |  |  |
| atEnd | `bool` |  |  |
| cameraMode | [ReplayCameraMode](#replaycameramode) | Free |  |
| exportState | [ReplayExportState](#replayexportstate) | Idle |  |
| framesWritten | `u64` |  |  |
| framesTotal | `u64` |  |  |
| exportPath | `string` |  |  |
| exportError | `string` |  |  |
| lastRecordingPath | `string` |  |  |
| recordingError | `string` |  |  |

### LocalActorVariable

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `f32` |  |  |

### LocalActorState

A render-only entity in the current client session, not a server entity. Update replaces the entire state, including Molang overrides.

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| variant | `i32` | 0 |  |
| markVariant | `i32` | 0 |  |
| color | `i32` | 0 |  |
| scale | `f32` | 1 |  |
| nameTag | `string` |  |  |
| onGround | `bool` | true |  |
| variables | list&lt;[LocalActorVariable](#localactorvariable)&gt; |  |  |

### LocalActorEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| state | [LocalActorState](#localactorstate) |  |  |

### ReplayResultRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |

### LocalActorGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### LocalActorRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### LocalActorListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | list&lt;[LocalActorEntry](#localactorentry)&gt; |  |  |

### GfxLayerConfig

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| z | `i32` |  |  |
| visible | `bool` | true |  |
| streaming | `bool` | false |  |
| translateX | `f32` | 0 |  |
| translateY | `f32` | 0 |  |
| scaleX | `f32` | 1 |  |
| scaleY | `f32` | 1 |  |

### GfxLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| config | [GfxLayerConfig](#gfxlayerconfig) |  |  |
| geometryBytes | `u64` |  |  |
| geometryVersion | `u64` |  |  |

### GfxUsage

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | `u32` |  |  |
| textures | `u32` |  |  |
| geometryBytes | `u64` |  |  |
| textureBytes | `u64` |  |  |
| acceptedSubmissions | `u64` |  |  |
| unchangedSubmissions | `u64` |  |  |

### HostBatchCall

| Field | Type | Default | Notes |
|---|---|---|---|
| operation | `u32` |  |  |
| request | `bytes` |  |  |

### HostBatchResult

| Field | Type | Default | Notes |
|---|---|---|---|
| status | [Status](#status) |  |  |
| response | `bytes` |  |  |

### ResourceLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `u32` |  |  |
| name | `string` |  |  |
| java | `bool` |  |  |

### ResourceLayerSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| layers | list&lt;[ResourceLayerInfo](#resourcelayerinfo)&gt; |  |  |

### GfxLayerGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### GfxLayerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;[GfxLayerInfo](#gfxlayerinfo)&gt; |  |  |

### GfxLayerPatchVerticesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| first | `u32` |  |  |
| vertices | list&lt;[GfxVertex](#gfxvertex)&gt; |  |  |

### GfxLayerPatchCommandsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| first | `u32` |  |  |
| commands | list&lt;[GfxCmd](#gfxcmd)&gt; |  |  |

### BatchReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| calls | list&lt;[HostBatchCall](#hostbatchcall)&gt; |  |  |

### BatchReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| results | list&lt;[HostBatchResult](#hostbatchresult)&gt; |  |  |

### BatchApplyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| calls | list&lt;[HostBatchCall](#hostbatchcall)&gt; |  |  |

### BatchApplyResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| statuses | list&lt;[Status](#status)&gt; |  |  |

### BatchSupportedResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| reads | list&lt;`u32`&gt; |  |  |
| writes | list&lt;`u32`&gt; |  |  |

### ResourceLayerReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| index | `u32` |  |  |
| path | `string` |  |  |

### ResourceLayerReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  |  |

### ResourceLayerFilesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| index | `u32` |  |  |
| directory | `string` |  |  |
| suffix | `string` |  |  |

### ResourceLayerFilesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| files | list&lt;`string`&gt; |  |  |

### AsyncFramesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### AsyncWork

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| input | `bytes` |  |  |

### AsyncTaskCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### TerrainMaterial

| Field | Type | Default | Notes |
|---|---|---|---|
| match | `string` |  | Block remap syntax including * for all blocks |
| opacity | `f32` | 1 |  |
| fullbright | `bool` | false |  |

### TerrainMaterialsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | list&lt;[TerrainMaterial](#terrainmaterial)&gt; |  | `@max(128)` |

### MovementTuning

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| gravity | `f32` | 1 |  |
| jump | `f32` | 1 |  |
| speed | `f32` | 1 |  |
| noClip | `bool` | false |  |

### WidgetPatch

| Field | Type | Default | Notes |
|---|---|---|---|
| theme | `string` |  | Scene theme name in lowercase, or * |
| id | `string` |  |  |
| hidden | `bool` | false |  |
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |
| text | `string` |  | Non-empty replaces text runs of the identified label |

### WidgetPatchesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| patches | list&lt;[WidgetPatch](#widgetpatch)&gt; |  | `@max(128)` |

### MachinePosition

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### MachineState

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  |  |
| data | `string` |  |  |
| slots | list&lt;[ServerItem](#serveritem)&gt; |  |  |

### MachineWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| position | [MachinePosition](#machineposition) |  |  |
| data | `string` |  |  |
| slot | `i32` |  |  |
| item | [ServerItem](#serveritem) |  |  |

### FeatureBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| offset | [BlockCoord](#blockcoord) |  |  |
| block | `string` |  |  |

### ChunkFeature

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| minY | `i32` |  |  |
| maxY | `i32` |  |  |
| attempts | `u32` |  |  |
| chance | `f32` | 1 |  |
| replace | `string` |  |  |
| blocks | list&lt;[FeatureBlock](#featureblock)&gt; |  |  |

### EventItemUse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| item | [ServerItem](#serveritem) |  |  |
| offhand | `bool` |  |  |
| onBlock | `bool` |  |  |
| position | [MachinePosition](#machineposition) |  |  |
| face | `i32` |  |  |

### DimensionLayer

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  |  |
| height | `u32` |  |  |

### ContentDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| layers | list&lt;[DimensionLayer](#dimensionlayer)&gt; |  |  |

### EventContentActors

| Field | Type | Default | Notes |
|---|---|---|---|
| tick | `u64` |  |  |
| actors | list&lt;[ServerEntity](#serverentity)&gt; |  |  |

### PluginService

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| version | `u32` | 1 |  |
| channel | `string` |  |  |
| description | `string` |  |  |

### PluginServiceEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| plugin | `string` |  |  |
| service | [PluginService](#pluginservice) |  |  |

### PluginProfile

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |
| events | `u64` |  |  |
| eventNanos | `u64` |  |  |
| maxEventNanos | `u64` |  |  |
| hostCalls | `u64` |  |  |
| hostNanos | `u64` |  |  |
| requestBytes | `u64` |  |  |
| responseBytes | `u64` |  |  |

### ServiceRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServiceListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServiceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| services | list&lt;[PluginServiceEntry](#pluginserviceentry)&gt; |  |  |

### PluginProfileEnableRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### RuntimeAsset

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| data | `bytes` |  |  |

### RuntimeAssetsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| assets | list&lt;[RuntimeAsset](#runtimeasset)&gt; |  |  |

### RuntimeAssetsListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| paths | list&lt;`string`&gt; |  |  |

### AudioVoiceData

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| sampleRate | `u32` | 48000 |  |
| channels | `u32` | 1 |  |
| category | [AudioCategory](#audiocategory) | Voice |  |
| pcm | `bytes` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| loop | `bool` | false |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 |  |

### AudioVoiceControl

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| paused | `bool` | false |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 |  |

### AudioVoiceSeekRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| seconds | `f32` |  |  |

### AudioVoiceStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### AudioVoiceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| ids | list&lt;`u64`&gt; |  |  |

### AudioMixerGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| gains | list&lt;`f32`&gt; |  |  |
| activeVoices | `u32` |  |  |
| deviceOpen | `bool` |  |  |

### AudioMixerSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| gains | list&lt;`f32`&gt; |  |  |

### ScreenReplacement

| Field | Type | Default | Notes |
|---|---|---|---|
| route | [ScreenRoute](#screenroute) |  |  |
| enabled | `bool` | true |  |

### EventScreenReplace

| Field | Type | Default | Notes |
|---|---|---|---|
| route | [ScreenRoute](#screenroute) |  |  |
| guiWidth | `i32` |  |  |
| guiHeight | `i32` |  |  |
| mouseX | `f32` |  |  |
| mouseY | `f32` |  |  |

### ScreenReplaceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| routes | list&lt;[ScreenRoute](#screenroute)&gt; |  |  |

### VirtualSection

| Field | Type | Default | Notes |
|---|---|---|---|
| chunkX | `i32` |  |  |
| chunkZ | `i32` |  |  |
| sectionY | `i32` |  |  |
| palette | list&lt;`u32`&gt; |  |  |
| indices | list&lt;`u16`&gt; |  |  |
| liquids | list&lt;`u16`&gt; |  |  |
| biomes | `bytes` |  |  |

### VirtualChunkRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |

### LocalActorTransform

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |

### LocalActorVariableSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |
| value | `f32` |  |  |

### LocalActorVariableRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |

### ClientPerformanceInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| renderer | `string` |  |  |
| fps | `i32` |  |  |
| frameMsEstimate | `f32` |  |  |
| fpsCap | `i32` |  |  |
| renderDistance | `i32` |  |  |
| antiAliasing | `string` |  |  |
| dynamicLights | `string` |  |  |
| lowLatency | `bool` |  |  |
| batterySaver | `bool` |  |  |
| adaptivePerformance | `bool` |  |  |

### MomentsInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| optedIn | `bool` |  |  |
| capturing | `bool` |  |  |
| durationMs | `u32` |  |  |
| bytes | `u64` |  |  |

### ServerTickMetrics

| Field | Type | Default | Notes |
|---|---|---|---|
| targetTicksPerSecond | `f64` |  |  |
| frozen | `bool` |  |  |
| samples | `u32` |  |  |
| averageMs | `f64` |  |  |
| p50Ms | `f64` |  |  |
| p95Ms | `f64` |  |  |
| p99Ms | `f64` |  |  |

### BlockEmissionRule

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  | Exact namespaced identifier, all its states; short names mean minecraft namespace |
| emission | `i32` | -1 | 0..15; -1 leaves vanilla or pack value unchanged |
| opacity | `i32` | -1 | 0..15 light attenuation; does not change collision or face occlusion geometry |

### ClientLightSample

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `i32` |  |  |
| sky | `i32` |  |  |
| emission | `i32` |  |  |
| opacity | `i32` |  |  |
| renderedFullbright | `bool` |  |  |

### ClientPointLight

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| level | `f32` | 15 |  |

### ClientLightingStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| ownFullbright | `bool` |  |  |
| effectiveFullbright | `bool` |  |  |
| rules | list&lt;[BlockEmissionRule](#blockemissionrule)&gt; |  |  |

### ClientFullbrightSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### ClientBlockLightingReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | list&lt;[BlockEmissionRule](#blockemissionrule)&gt; |  |  |

### ClientLightSampleAtRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### ClientPointLightsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lights | list&lt;[ClientPointLight](#clientpointlight)&gt; |  |  |

### ClientPointLightsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| lights | list&lt;[ClientPointLight](#clientpointlight)&gt; |  |  |

### ServerSpawnSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| baby | `bool` | false |  |
| persistent | `bool` | true |  |
| name | `string` |  |  |

### ServerActorState

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | [ServerEntity](#serverentity) |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| name | `string` |  |  |
| persistent | `bool` |  |  |
| onGround | `bool` |  |  |
| variant | `i32` |  |  |
| color | `i32` |  |  |
| kind | `i32` |  |  |
| age | `i32` |  |  |

### ServerActorPose

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| keepVelocity | `bool` | false |  |

### ServerActorAppearance

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| name | `string` |  |  |
| baby | `bool` |  |  |
| persistent | `bool` |  |  |

### ServerProjectileSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [ServerProjectileKind](#serverprojectilekind) | Arrow |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| owner | `u64` | 0 |  |
| pickup | `bool` | false |  |

### ServerActorQueryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| radius | `f64` |  |  |
| type | `string` |  |  |
| limit | `u32` |  |  |

### ServerActorQueryResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | list&lt;[ServerActorState](#serveractorstate)&gt; |  |  |

### ServerActorGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorVitalsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| health | `f32` |  |  |
| maxHealth | `f32` |  |  |

### ServerFallingBlockSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| block | `string` |  |  |

### ServerCrystalSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| showBase | `bool` |  |  |

### ServerActorTypesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| types | list&lt;`string`&gt; |  |  |

### GpuResourceUsage

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u32` |  |  |
| packs | `u32` |  |  |
| buffers | `u32` |  |  |
| textures | `u32` |  |  |
| samplers | `u32` |  |  |
| pipelines | `u32` |  |  |
| layers | `u32` |  |  |
| estimatedResourceBytes | `u64` |  |  |
| retainedStreamBytes | `u64` |  |  |
| pendingOps | `u32` |  |  |
| pendingUploadBytes | `u64` |  |  |

### GpuLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| stage | [GpuStage](#gpustage) |  |  |
| z | `i32` |  |  |
| once | `bool` |  |  |
| commands | `u32` |  |  |
| bytes | `u64` |  |  |

### GpuProfileData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |
| timestampSupported | `bool` |  |  |
| recordedLayers | `u64` |  |  |
| drawCommands | `u64` |  |  |
| instances | `u64` |  |  |
| indirectDraws | `u64` |  |  |
| dispatches | `u64` |  |  |
| cpuRecordNanos | `u64` |  |  |
| gpuSamples | `u64` |  |  |
| gpuNanos | `u64` |  |  |

### GpuBufferWriteBatchRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| writes | list&lt;[GpuBufferWriteRequest](#gpubufferwriterequest)&gt; |  |  |

### GpuLayersGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;[GpuLayerInfo](#gpulayerinfo)&gt; |  |  |

### GpuProfileEnableRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### ReplayJobCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |

### ReplayJobsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| jobs | list&lt;[ReplayCommandInfo](#replaycommandinfo)&gt; |  |  |

### CustomScreenState

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| owned | `bool` |  |  |
| title | `string` |  |  |
| guiWidth | `i32` |  |  |
| guiHeight | `i32` |  |  |

### CustomScreenButtonsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| buttons | list&lt;[ScreenButtonDef](#screenbuttondef)&gt; |  |  |

### ServerRegionSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| width | `u32` | 16 |  |
| height | `u32` | 16 |  |
| depth | `u32` | 16 |  |

### ServerRegionSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| region | [ServerRegionSpec](#serverregionspec) |  |  |
| palette | list&lt;[BlockInfo](#blockinfo)&gt; |  |  |
| indices | list&lt;`u16`&gt; |  |  |

### ServerCellEdit

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| compare | `bool` | false |  |
| expectedHash | `u32` |  |  |

### ServerBlocksApplyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| edits | list&lt;[ServerCellEdit](#servercelledit)&gt; |  |  |

### ServerActorTraits

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| aiEnabled | `bool` | true |  |
| attackDamage | `f32` | -1 |  |
| growthPaused | `bool` | false |  |

### ServerActorTraitsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerRecipeSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| width | `u32` |  |  |
| height | `u32` |  |  |
| ingredients | list&lt;`string`&gt; |  |  |
| output | `string` |  |  |
| count | `u32` | 1 |  |

### ServerRecipeListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| recipes | list&lt;[ServerRecipeSpec](#serverrecipespec)&gt; |  |  |

### ServerRecipeRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ServerContentOwnedResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ContentEntry](#contententry)&gt; |  |  |

### RemoteApiInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| negotiated | `bool` |  |  |
| revision | `u32` |  |  |
| features | list&lt;`string`&gt; |  |  |

### ServerClientApiGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### TimerSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| delayMs | `u32` |  |  |
| periodMs | `u32` | 0 |  |

### TimerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| remainingMs | `u64` |  |  |
| periodMs | `u32` |  |  |
| due | `u32` |  |  |

### TimerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| timers | list&lt;[TimerInfo](#timerinfo)&gt; |  |  |

### TimerAcknowledgeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| count | `u32` |  |  |

### TimerCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| kind | [DataJobKind](#datajobkind) |  |  |
| input | `bytes` |  |  |
| outputLimit | `u32` | 8388608 |  |

### DataJobInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| kind | [DataJobKind](#datajobkind) |  |  |
| state | [DataJobState](#datajobstate) |  |  |
| outputBytes | `u32` |  |  |
| crc32 | `u32` |  |  |

### DataJobResult

| Field | Type | Default | Notes |
|---|---|---|---|
| info | [DataJobInfo](#datajobinfo) |  |  |
| output | `bytes` |  |  |

### DataJobListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| jobs | list&lt;[DataJobInfo](#datajobinfo)&gt; |  |  |

### DataJobGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobReleaseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### WorldVolumeSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| region | [ServerRegionSpec](#serverregionspec) |  |  |
| palette | list&lt;[BlockInfo](#blockinfo)&gt; |  |  |
| primary | list&lt;`u16`&gt; |  |  |
| secondary | list&lt;`u16`&gt; |  |  |
| biomes | `bytes` |  |  |

### ServerNavigationGoal

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| ticks | `u32` |  |  |
| speed | `f32` | 1 |  |

### ServerActorNavigationGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorHeldItemSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| item | `string` |  |  |

### ServerActorHeldItemGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorHeldItemGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  |  |

### ServerMobStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |

### ServerActorEffectsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorEffectsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| effects | list&lt;[ServerMobStatus](#servermobstatus)&gt; |  |  |

### ServerActorEffectSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |

### ServerActorEffectsClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

