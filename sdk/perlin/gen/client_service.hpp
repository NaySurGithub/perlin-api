#pragma once
#include "perlin/host.hpp"

namespace perlin::abi::host {
    template <class Ctx> class ClientService {
    public:
        virtual ~ClientService() = default;

        virtual Result<void> OpLog(Ctx&, const LogRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Meta> OpMeta(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<int64_t> OpClock(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ApiInfoResponse> OpApiInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CapabilityList> OpCapabilities(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerState> OpPlayerState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerEffectsResponse> OpPlayerEffects(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerLookResponse> OpPlayerLook(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScoreboardInfo> OpScoreboardGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BossbarListResponse> OpBossbarList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Inventory> OpInventory(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventorySelect(Ctx&, const InventorySelectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryDrop(Ctx&, const InventoryDropRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventorySwap(Ctx&, const InventorySwapRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryClick(Ctx&, const InventoryClickRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryOpen(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryClose(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemInfoData> OpItemInfo(Ctx&, const ItemInfoRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemNamesResponse> OpItemNames(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSlotOverlay(Ctx&, const SlotOverlayData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSlotOverlayClear(Ctx&, const SlotOverlayClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WorldState> OpWorldState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockInfo> OpBlock(Ctx&, const BlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Region> OpRegion(Ctx&, const RegionRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RayHit> OpRaycast(Ctx&, const RaycastRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AimState> OpAim(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FindBlocksResponse> OpFindBlocks(Ctx&, const FindBlocksRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpChunkLoaded(Ctx&, const ChunkLoadedRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockNamesResponse> OpBlockNames(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockProps> OpBlockProps(Ctx&, const BlockPropsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockEntityInfo> OpBlockEntityData(Ctx&, const BlockEntityDataRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpDisplayName(Ctx&, const DisplayNameRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BreakState> OpBreakProgress(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestBytes> OpMapChunk(Ctx&, const MapChunkRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<EntitiesResponse> OpEntities(Ctx&, const EntitiesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Entity> OpEntityById(Ctx&, const EntityByIdRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerListResponse> OpPlayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpOptions(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpOptionGet(Ctx&, const OptionGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOptionSet(Ctx&, const OptionSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenState> OpScreen(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpTranslate(Ctx&, const TranslateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpReloadResources(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Perspective> OpPerspectiveGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPerspectiveSet(Ctx&, const PerspectiveSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourcePacksResponse> OpResourcePacks(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpInputDown(Ctx&, const InputDownRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInputOverride(Ctx&, const InputOverrideState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpKeyRegister(Ctx&, const KeyRegisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<InputActionsResponse> OpInputActions(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MousePositionResponse> OpMousePosition(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChat(Ctx&, const ChatRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommand(Ctx&, const CommandRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalMessage(Ctx&, const LocalMessageRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandRegister(Ctx&, const CommandRegisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandUnregister(Ctx&, const CommandUnregisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServerCommandsResponse> OpServerCommands(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpToast(Ctx&, const ToastRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTitle(Ctx&, const TitleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatHistoryResponse> OpChatHistory(Ctx&, const ChatHistoryRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TitleStateData> OpTitleState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSwingArm(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUseItem(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUseOnBlock(Ctx&, const UseOnBlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAttackEntity(Ctx&, const AttackEntityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInteractEntity(Ctx&, const InteractEntityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBreakBlock(Ctx&, const BreakBlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLook(Ctx&, const LookRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRespawn(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDisconnect(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlaySound(Ctx&, const PlaySoundRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpJump(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUiSubmit(Ctx&, const UiSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUiClear(Ctx&, const UiClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<float> OpUiMeasure(Ctx&, const UiMeasureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGfxTextureCreate(Ctx&, const GfxTextureCreateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxTextureUpdate(Ctx&, const GfxTextureUpdateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxTextureDestroy(Ctx&, const GfxTextureDestroyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxSubmit(Ctx&, const GfxSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxClear(Ctx&, const GfxClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxDisplayInfo> OpGfxDisplay(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxImageLoadResponse> OpGfxImageLoad(Ctx&, const GfxImageLoadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInputGrab(Ctx&, const InputGrabRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<NativeHandles> OpNativeInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestBytes> OpStorageRead(Ctx&, const StorageReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageWrite(Ctx&, const StorageWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<StorageListResponse> OpStorageList(Ctx&, const StorageListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageRemove(Ctx&, const StorageRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpStorageExists(Ctx&, const StorageExistsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageMakeDir(Ctx&, const StorageMakeDirRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHttpRequest(Ctx&, const HttpRequestRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketSend(Ctx&, const PacketSendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpPacketName(Ctx&, const PacketNameRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpSettingGet(Ctx&, const SettingGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSettingSet(Ctx&, const SettingSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SettingListResponse> OpSettingList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ModListResponse> OpModList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpIconSet(Ctx&, const IconSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenScreen(Ctx&, const OpenScreenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenModSettings(Ctx&, const OpenModSettingsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTakeScreenshot(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCyclePerspective(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCopyToClipboard(Ctx&, const CopyToClipboardRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenUrl(Ctx&, const OpenUrlRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpToggleHud(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpClipboardRead(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWindowControl(Ctx&, const WindowControlData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServerConnect(Ctx&, const ServerConnectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCopyFile(Ctx&, const CopyFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMoveFile(Ctx&, const MoveFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDownloadFile(Ctx&, const DownloadFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraControl(Ctx&, const CameraControlState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CameraInfo> OpCameraState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenPoint> OpWorldToScreen(Ctx&, const WorldPoint&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerMotion(Ctx&, const MotionRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerTeleport(Ctx&, const TeleportRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerModelPose(Ctx&, const ModelPose&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerSetLook(Ctx&, const LookSet&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldLines(Ctx&, const WorldLines&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldBoxes(Ctx&, const WorldBoxes&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBlockSet(Ctx&, const ClientBlockEdits&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockQueryResult> OpClientBlockGet(Ctx&, const BlockQuery&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketDrop(Ctx&, const PacketDropRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketCountersResponse> OpPacketCounters(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketInject(Ctx&, const PacketInjectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudElementSet(Ctx&, const HudElementState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDebugLines(Ctx&, const DebugLinesData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFogSet(Ctx&, const FogOverride&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenTint(Ctx&, const ScreenTintData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityRenderOverride(Ctx&, const EntityOverride&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldMesh(Ctx&, const WorldMeshData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldMeshClear(Ctx&, const WorldMeshClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFrameLimit(Ctx&, const FrameLimitData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WindowInfo> OpWindowState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenButtonAdd(Ctx&, const ScreenButtonDef&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenButtonRemove(Ctx&, const ScreenButtonRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenOpenCustom(Ctx&, const ScreenOpenCustomRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipAppend(Ctx&, const TooltipAppendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLoadingOverlay(Ctx&, const LoadingOverlayData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSkinOverride(Ctx&, const SkinOverrideData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAmbientSound(Ctx&, const AmbientSoundData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpServerPing(Ctx&, const ServerPingRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpModSend(Ctx&, const ModMessageData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPackRegister(Ctx&, const PackRegistration&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpShaderPackSet(Ctx&, const ShaderPackSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpParticleSpawn(Ctx&, const ParticleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpKeyRegisterEx(Ctx&, const KeyBindEx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientTime(Ctx&, const ClientTimeData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientWeather(Ctx&, const ClientWeatherData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpViewModel(Ctx&, const ViewModelData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockOutline(Ctx&, const BlockOutlineData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityMesh(Ctx&, const EntityMeshData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityMeshClear(Ctx&, const EntityMeshClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketOpen(Ctx&, const SocketOpenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketSend(Ctx&, const SocketSendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketClose(Ctx&, const SocketCloseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ConnectionStatsData> OpConnectionStats(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpAudioStreamOpen(Ctx&, const AudioStreamRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioStreamStatus> OpAudioStreamWrite(Ctx&, const AudioStreamWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioStreamUpdate(Ctx&, const AudioStreamUpdateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioStreamClose(Ctx&, const AudioStreamCloseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSoundStop(Ctx&, const SoundStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MicListResponse> OpMicList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMicStart(Ctx&, const MicStartRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMicStop(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MicStateData> OpMicState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPostEffect(Ctx&, const PostEffectData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuInfoData> OpGpuInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuPackInfo> OpGpuPackLoad(Ctx&, const GpuPackLoadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuBufferCreate(Ctx&, const GpuBufferRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferWrite(Ctx&, const GpuBufferWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferRead(Ctx&, const GpuBufferReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuTextureCreate(Ctx&, const GpuTextureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuTextureWrite(Ctx&, const GpuTextureWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuSamplerCreate(Ctx&, const GpuSamplerRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuPipelineCreate(Ctx&, const GpuPipelineRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuComputePipelineCreate(Ctx&, const GpuComputePipelineRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuDestroy(Ctx&, const GpuDestroyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuSubmit(Ctx&, const GpuSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuLayerClear(Ctx&, const GpuLayerClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuErrorsResponse> OpGpuErrors(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraDetach(Ctx&, const CameraDetachState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CameraDetachState> OpCameraDetachGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockRemapSet(Ctx&, const BlockRemapData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockRemapClear(Ctx&, const BlockRemapClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockRemapStateData> OpBlockRemapState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityBonePose(Ctx&, const BonePoseData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityBonePoseClear(Ctx&, const EntityBonePoseClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAnimationStyleSet(Ctx&, const AnimationStyleData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<HandStateData> OpHandState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ContentListResponse> OpContentList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpModChannelSend(Ctx&, const ModChannelMessage&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpReplaySubmit(Ctx&, const ReplayActionData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayCommandInfo> OpReplayResult(Ctx&, const ReplayResultRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayStateInfo> OpReplayStatus(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayTimelineData> OpReplayTimelineGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpLocalActorSpawn(Ctx&, const LocalActorState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorUpdate(Ctx&, const LocalActorEntry&) { return std::unexpected(Status::Unavailable); }
        virtual Result<LocalActorState> OpLocalActorGet(Ctx&, const LocalActorGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorRemove(Ctx&, const LocalActorRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<LocalActorListResponse> OpLocalActorList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpClientHeadless(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerConfigure(Ctx&, const GfxLayerConfig&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxLayerInfo> OpGfxLayerGet(Ctx&, const GfxLayerGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxLayerListResponse> OpGfxLayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxUsage> OpGfxUsageGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerPatchVertices(Ctx&, const GfxLayerPatchVerticesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerPatchCommands(Ctx&, const GfxLayerPatchCommandsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchReadResponse> OpBatchRead(Ctx&, const BatchReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchApplyResponse> OpBatchApply(Ctx&, const BatchApplyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchSupportedResponse> OpBatchSupported(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerSnapshot> OpResourceLayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerReadResponse> OpResourceLayerRead(Ctx&, const ResourceLayerReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerFilesResponse> OpResourceLayerFiles(Ctx&, const ResourceLayerFilesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientExit(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServicePublish(Ctx&, const PluginService&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServiceRemove(Ctx&, const ServiceRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServiceListResponse> OpServiceList(Ctx&, const ServiceListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PluginProfile> OpPluginProfileGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginProfileReset(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginReloadSelf(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginProfileEnable(Ctx&, const PluginProfileEnableRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRuntimeAssetsReplace(Ctx&, const RuntimeAssetsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RuntimeAssetsListResponse> OpRuntimeAssetsList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpAudioVoiceStart(Ctx&, const AudioVoiceData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceUpdate(Ctx&, const AudioVoiceControl&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceSeek(Ctx&, const AudioVoiceSeekRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceStop(Ctx&, const AudioVoiceStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioVoiceListResponse> OpAudioVoiceList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioMixerGetResponse> OpAudioMixerGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioMixerSet(Ctx&, const AudioMixerSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenReplace(Ctx&, const ScreenReplacement&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenReplaceListResponse> OpScreenReplaceList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenCloseCustom(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpVirtualSectionSet(Ctx&, const VirtualSection&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpVirtualChunkRemove(Ctx&, const VirtualChunkRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorMove(Ctx&, const LocalActorTransform&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorVariableSet(Ctx&, const LocalActorVariableSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorVariableRemove(Ctx&, const LocalActorVariableRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PostEffectData> OpPostEffectGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpPostEffectAvailable(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPerformanceInfo> OpClientPerformanceGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MomentsInfo> OpMomentsStatus(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMomentsSave(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientFullbrightSet(Ctx&, const ClientFullbrightSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientLightingStatus> OpClientLightingGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBlockLightingReplace(Ctx&, const ClientBlockLightingReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientLightSample> OpClientLightSampleAt(Ctx&, const ClientLightSampleAtRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPointLightsReplace(Ctx&, const ClientPointLightsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPointLightsGetResponse> OpClientPointLightsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferWriteBatch(Ctx&, const GpuBufferWriteBatchRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuResourceUsage> OpGpuResourcesGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuLayersGetResponse> OpGpuLayersGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuProfileEnable(Ctx&, const GpuProfileEnableRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuProfileData> OpGpuProfileGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpReplayJobCancel(Ctx&, const ReplayJobCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayJobsGetResponse> OpReplayJobsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CustomScreenState> OpCustomScreenGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCustomScreenButtonsReplace(Ctx&, const CustomScreenButtonsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RemoteApiInfo> OpRemoteApiGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerSet(Ctx&, const TimerSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TimerListResponse> OpTimerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerAcknowledge(Ctx&, const TimerAcknowledgeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerCancel(Ctx&, const TimerCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobSubmit(Ctx&, const DataJobSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<DataJobListResponse> OpDataJobList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<DataJobResult> OpDataJobGet(Ctx&, const DataJobGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobCancel(Ctx&, const DataJobCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobRelease(Ctx&, const DataJobReleaseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WorldVolumeSnapshot> OpClientRegionSnapshot(Ctx&, const ServerRegionSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncFramesSet(Ctx&, const AsyncFramesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncTaskSubmit(Ctx&, const AsyncWork&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncTaskCancel(Ctx&, const AsyncTaskCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTerrainMaterialsSet(Ctx&, const TerrainMaterialsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientMovementTune(Ctx&, const MovementTuning&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWidgetPatchesSet(Ctx&, const WidgetPatchesSetRequest&) { return std::unexpected(Status::Unavailable); }

        void Bind(OpTable<Ctx>& table) {
            table.template Handle<Op::Log>([this](Ctx& c, const LogRequest& r) { return OpLog(c, r); });
            table.template Handle<Op::Meta>([this](Ctx& c) { return OpMeta(c); });
            table.template Handle<Op::Clock>([this](Ctx& c) { return OpClock(c); });
            table.template Handle<Op::ApiInfo>([this](Ctx& c) { return OpApiInfo(c); });
            table.template Handle<Op::Capabilities>([this](Ctx& c) { return OpCapabilities(c); });
            table.template Handle<Op::PlayerState>([this](Ctx& c) { return OpPlayerState(c); });
            table.template Handle<Op::PlayerEffects>([this](Ctx& c) { return OpPlayerEffects(c); });
            table.template Handle<Op::PlayerLook>([this](Ctx& c) { return OpPlayerLook(c); });
            table.template Handle<Op::ScoreboardGet>([this](Ctx& c) { return OpScoreboardGet(c); });
            table.template Handle<Op::BossbarList>([this](Ctx& c) { return OpBossbarList(c); });
            table.template Handle<Op::Inventory>([this](Ctx& c) { return OpInventory(c); });
            table.template Handle<Op::InventorySelect>([this](Ctx& c, const InventorySelectRequest& r) { return OpInventorySelect(c, r); });
            table.template Handle<Op::InventoryDrop>([this](Ctx& c, const InventoryDropRequest& r) { return OpInventoryDrop(c, r); });
            table.template Handle<Op::InventorySwap>([this](Ctx& c, const InventorySwapRequest& r) { return OpInventorySwap(c, r); });
            table.template Handle<Op::InventoryClick>([this](Ctx& c, const InventoryClickRequest& r) { return OpInventoryClick(c, r); });
            table.template Handle<Op::InventoryOpen>([this](Ctx& c) { return OpInventoryOpen(c); });
            table.template Handle<Op::InventoryClose>([this](Ctx& c) { return OpInventoryClose(c); });
            table.template Handle<Op::ItemInfo>([this](Ctx& c, const ItemInfoRequest& r) { return OpItemInfo(c, r); });
            table.template Handle<Op::ItemNames>([this](Ctx& c) { return OpItemNames(c); });
            table.template Handle<Op::SlotOverlay>([this](Ctx& c, const SlotOverlayData& r) { return OpSlotOverlay(c, r); });
            table.template Handle<Op::SlotOverlayClear>([this](Ctx& c, const SlotOverlayClearRequest& r) { return OpSlotOverlayClear(c, r); });
            table.template Handle<Op::WorldState>([this](Ctx& c) { return OpWorldState(c); });
            table.template Handle<Op::Block>([this](Ctx& c, const BlockRequest& r) { return OpBlock(c, r); });
            table.template Handle<Op::Region>([this](Ctx& c, const RegionRequest& r) { return OpRegion(c, r); });
            table.template Handle<Op::Raycast>([this](Ctx& c, const RaycastRequest& r) { return OpRaycast(c, r); });
            table.template Handle<Op::Aim>([this](Ctx& c) { return OpAim(c); });
            table.template Handle<Op::FindBlocks>([this](Ctx& c, const FindBlocksRequest& r) { return OpFindBlocks(c, r); });
            table.template Handle<Op::ChunkLoaded>([this](Ctx& c, const ChunkLoadedRequest& r) { return OpChunkLoaded(c, r); });
            table.template Handle<Op::BlockNames>([this](Ctx& c) { return OpBlockNames(c); });
            table.template Handle<Op::BlockProps>([this](Ctx& c, const BlockPropsRequest& r) { return OpBlockProps(c, r); });
            table.template Handle<Op::BlockEntityData>([this](Ctx& c, const BlockEntityDataRequest& r) { return OpBlockEntityData(c, r); });
            table.template Handle<Op::DisplayName>([this](Ctx& c, const DisplayNameRequest& r) { return OpDisplayName(c, r); });
            table.template Handle<Op::BreakProgress>([this](Ctx& c) { return OpBreakProgress(c); });
            table.template Handle<Op::MapChunk>([this](Ctx& c, const MapChunkRequest& r) { return OpMapChunk(c, r); });
            table.template Handle<Op::Entities>([this](Ctx& c, const EntitiesRequest& r) { return OpEntities(c, r); });
            table.template Handle<Op::EntityById>([this](Ctx& c, const EntityByIdRequest& r) { return OpEntityById(c, r); });
            table.template Handle<Op::PlayerList>([this](Ctx& c) { return OpPlayerList(c); });
            table.template Handle<Op::Options>([this](Ctx& c) { return OpOptions(c); });
            table.template Handle<Op::OptionGet>([this](Ctx& c, const OptionGetRequest& r) { return OpOptionGet(c, r); });
            table.template Handle<Op::OptionSet>([this](Ctx& c, const OptionSetRequest& r) { return OpOptionSet(c, r); });
            table.template Handle<Op::Screen>([this](Ctx& c) { return OpScreen(c); });
            table.template Handle<Op::Translate>([this](Ctx& c, const TranslateRequest& r) { return OpTranslate(c, r); });
            table.template Handle<Op::ReloadResources>([this](Ctx& c) { return OpReloadResources(c); });
            table.template Handle<Op::PerspectiveGet>([this](Ctx& c) { return OpPerspectiveGet(c); });
            table.template Handle<Op::PerspectiveSet>([this](Ctx& c, const PerspectiveSetRequest& r) { return OpPerspectiveSet(c, r); });
            table.template Handle<Op::ResourcePacks>([this](Ctx& c) { return OpResourcePacks(c); });
            table.template Handle<Op::InputDown>([this](Ctx& c, const InputDownRequest& r) { return OpInputDown(c, r); });
            table.template Handle<Op::InputOverride>([this](Ctx& c, const InputOverrideState& r) { return OpInputOverride(c, r); });
            table.template Handle<Op::KeyRegister>([this](Ctx& c, const KeyRegisterRequest& r) { return OpKeyRegister(c, r); });
            table.template Handle<Op::InputActions>([this](Ctx& c) { return OpInputActions(c); });
            table.template Handle<Op::MousePosition>([this](Ctx& c) { return OpMousePosition(c); });
            table.template Handle<Op::Chat>([this](Ctx& c, const ChatRequest& r) { return OpChat(c, r); });
            table.template Handle<Op::Command>([this](Ctx& c, const CommandRequest& r) { return OpCommand(c, r); });
            table.template Handle<Op::LocalMessage>([this](Ctx& c, const LocalMessageRequest& r) { return OpLocalMessage(c, r); });
            table.template Handle<Op::CommandRegister>([this](Ctx& c, const CommandRegisterRequest& r) { return OpCommandRegister(c, r); });
            table.template Handle<Op::CommandUnregister>([this](Ctx& c, const CommandUnregisterRequest& r) { return OpCommandUnregister(c, r); });
            table.template Handle<Op::ServerCommands>([this](Ctx& c) { return OpServerCommands(c); });
            table.template Handle<Op::Toast>([this](Ctx& c, const ToastRequest& r) { return OpToast(c, r); });
            table.template Handle<Op::Title>([this](Ctx& c, const TitleRequest& r) { return OpTitle(c, r); });
            table.template Handle<Op::ChatHistory>([this](Ctx& c, const ChatHistoryRequest& r) { return OpChatHistory(c, r); });
            table.template Handle<Op::TitleState>([this](Ctx& c) { return OpTitleState(c); });
            table.template Handle<Op::SwingArm>([this](Ctx& c) { return OpSwingArm(c); });
            table.template Handle<Op::UseItem>([this](Ctx& c) { return OpUseItem(c); });
            table.template Handle<Op::UseOnBlock>([this](Ctx& c, const UseOnBlockRequest& r) { return OpUseOnBlock(c, r); });
            table.template Handle<Op::AttackEntity>([this](Ctx& c, const AttackEntityRequest& r) { return OpAttackEntity(c, r); });
            table.template Handle<Op::InteractEntity>([this](Ctx& c, const InteractEntityRequest& r) { return OpInteractEntity(c, r); });
            table.template Handle<Op::BreakBlock>([this](Ctx& c, const BreakBlockRequest& r) { return OpBreakBlock(c, r); });
            table.template Handle<Op::Look>([this](Ctx& c, const LookRequest& r) { return OpLook(c, r); });
            table.template Handle<Op::Respawn>([this](Ctx& c) { return OpRespawn(c); });
            table.template Handle<Op::Disconnect>([this](Ctx& c) { return OpDisconnect(c); });
            table.template Handle<Op::PlaySound>([this](Ctx& c, const PlaySoundRequest& r) { return OpPlaySound(c, r); });
            table.template Handle<Op::Jump>([this](Ctx& c) { return OpJump(c); });
            table.template Handle<Op::UiSubmit>([this](Ctx& c, const UiSubmitRequest& r) { return OpUiSubmit(c, r); });
            table.template Handle<Op::UiClear>([this](Ctx& c, const UiClearRequest& r) { return OpUiClear(c, r); });
            table.template Handle<Op::UiMeasure>([this](Ctx& c, const UiMeasureRequest& r) { return OpUiMeasure(c, r); });
            table.template Handle<Op::GfxTextureCreate>([this](Ctx& c, const GfxTextureCreateRequest& r) { return OpGfxTextureCreate(c, r); });
            table.template Handle<Op::GfxTextureUpdate>([this](Ctx& c, const GfxTextureUpdateRequest& r) { return OpGfxTextureUpdate(c, r); });
            table.template Handle<Op::GfxTextureDestroy>([this](Ctx& c, const GfxTextureDestroyRequest& r) { return OpGfxTextureDestroy(c, r); });
            table.template Handle<Op::GfxSubmit>([this](Ctx& c, const GfxSubmitRequest& r) { return OpGfxSubmit(c, r); });
            table.template Handle<Op::GfxClear>([this](Ctx& c, const GfxClearRequest& r) { return OpGfxClear(c, r); });
            table.template Handle<Op::GfxDisplay>([this](Ctx& c) { return OpGfxDisplay(c); });
            table.template Handle<Op::GfxImageLoad>([this](Ctx& c, const GfxImageLoadRequest& r) { return OpGfxImageLoad(c, r); });
            table.template Handle<Op::InputGrab>([this](Ctx& c, const InputGrabRequest& r) { return OpInputGrab(c, r); });
            table.template Handle<Op::NativeInfo>([this](Ctx& c) { return OpNativeInfo(c); });
            table.template Handle<Op::StorageRead>([this](Ctx& c, const StorageReadRequest& r) { return OpStorageRead(c, r); });
            table.template Handle<Op::StorageWrite>([this](Ctx& c, const StorageWriteRequest& r) { return OpStorageWrite(c, r); });
            table.template Handle<Op::StorageList>([this](Ctx& c, const StorageListRequest& r) { return OpStorageList(c, r); });
            table.template Handle<Op::StorageRemove>([this](Ctx& c, const StorageRemoveRequest& r) { return OpStorageRemove(c, r); });
            table.template Handle<Op::StorageExists>([this](Ctx& c, const StorageExistsRequest& r) { return OpStorageExists(c, r); });
            table.template Handle<Op::StorageMakeDir>([this](Ctx& c, const StorageMakeDirRequest& r) { return OpStorageMakeDir(c, r); });
            table.template Handle<Op::HttpRequest>([this](Ctx& c, const HttpRequestRequest& r) { return OpHttpRequest(c, r); });
            table.template Handle<Op::PacketSend>([this](Ctx& c, const PacketSendRequest& r) { return OpPacketSend(c, r); });
            table.template Handle<Op::PacketName>([this](Ctx& c, const PacketNameRequest& r) { return OpPacketName(c, r); });
            table.template Handle<Op::SettingGet>([this](Ctx& c, const SettingGetRequest& r) { return OpSettingGet(c, r); });
            table.template Handle<Op::SettingSet>([this](Ctx& c, const SettingSetRequest& r) { return OpSettingSet(c, r); });
            table.template Handle<Op::SettingList>([this](Ctx& c) { return OpSettingList(c); });
            table.template Handle<Op::ModList>([this](Ctx& c) { return OpModList(c); });
            table.template Handle<Op::IconSet>([this](Ctx& c, const IconSetRequest& r) { return OpIconSet(c, r); });
            table.template Handle<Op::OpenScreen>([this](Ctx& c, const OpenScreenRequest& r) { return OpOpenScreen(c, r); });
            table.template Handle<Op::OpenModSettings>([this](Ctx& c, const OpenModSettingsRequest& r) { return OpOpenModSettings(c, r); });
            table.template Handle<Op::TakeScreenshot>([this](Ctx& c) { return OpTakeScreenshot(c); });
            table.template Handle<Op::CyclePerspective>([this](Ctx& c) { return OpCyclePerspective(c); });
            table.template Handle<Op::CopyToClipboard>([this](Ctx& c, const CopyToClipboardRequest& r) { return OpCopyToClipboard(c, r); });
            table.template Handle<Op::OpenUrl>([this](Ctx& c, const OpenUrlRequest& r) { return OpOpenUrl(c, r); });
            table.template Handle<Op::ToggleHud>([this](Ctx& c) { return OpToggleHud(c); });
            table.template Handle<Op::ClipboardRead>([this](Ctx& c) { return OpClipboardRead(c); });
            table.template Handle<Op::WindowControl>([this](Ctx& c, const WindowControlData& r) { return OpWindowControl(c, r); });
            table.template Handle<Op::ServerConnect>([this](Ctx& c, const ServerConnectRequest& r) { return OpServerConnect(c, r); });
            table.template Handle<Op::CopyFile>([this](Ctx& c, const CopyFileRequest& r) { return OpCopyFile(c, r); });
            table.template Handle<Op::MoveFile>([this](Ctx& c, const MoveFileRequest& r) { return OpMoveFile(c, r); });
            table.template Handle<Op::DownloadFile>([this](Ctx& c, const DownloadFileRequest& r) { return OpDownloadFile(c, r); });
            table.template Handle<Op::CameraControl>([this](Ctx& c, const CameraControlState& r) { return OpCameraControl(c, r); });
            table.template Handle<Op::CameraState>([this](Ctx& c) { return OpCameraState(c); });
            table.template Handle<Op::WorldToScreen>([this](Ctx& c, const WorldPoint& r) { return OpWorldToScreen(c, r); });
            table.template Handle<Op::PlayerMotion>([this](Ctx& c, const MotionRequest& r) { return OpPlayerMotion(c, r); });
            table.template Handle<Op::PlayerTeleport>([this](Ctx& c, const TeleportRequest& r) { return OpPlayerTeleport(c, r); });
            table.template Handle<Op::PlayerModelPose>([this](Ctx& c, const ModelPose& r) { return OpPlayerModelPose(c, r); });
            table.template Handle<Op::PlayerSetLook>([this](Ctx& c, const LookSet& r) { return OpPlayerSetLook(c, r); });
            table.template Handle<Op::WorldLines>([this](Ctx& c, const WorldLines& r) { return OpWorldLines(c, r); });
            table.template Handle<Op::WorldBoxes>([this](Ctx& c, const WorldBoxes& r) { return OpWorldBoxes(c, r); });
            table.template Handle<Op::ClientBlockSet>([this](Ctx& c, const ClientBlockEdits& r) { return OpClientBlockSet(c, r); });
            table.template Handle<Op::ClientBlockGet>([this](Ctx& c, const BlockQuery& r) { return OpClientBlockGet(c, r); });
            table.template Handle<Op::PacketDrop>([this](Ctx& c, const PacketDropRequest& r) { return OpPacketDrop(c, r); });
            table.template Handle<Op::PacketCounters>([this](Ctx& c) { return OpPacketCounters(c); });
            table.template Handle<Op::PacketInject>([this](Ctx& c, const PacketInjectRequest& r) { return OpPacketInject(c, r); });
            table.template Handle<Op::HudElementSet>([this](Ctx& c, const HudElementState& r) { return OpHudElementSet(c, r); });
            table.template Handle<Op::DebugLines>([this](Ctx& c, const DebugLinesData& r) { return OpDebugLines(c, r); });
            table.template Handle<Op::FogSet>([this](Ctx& c, const FogOverride& r) { return OpFogSet(c, r); });
            table.template Handle<Op::ScreenTint>([this](Ctx& c, const ScreenTintData& r) { return OpScreenTint(c, r); });
            table.template Handle<Op::EntityRenderOverride>([this](Ctx& c, const EntityOverride& r) { return OpEntityRenderOverride(c, r); });
            table.template Handle<Op::WorldMesh>([this](Ctx& c, const WorldMeshData& r) { return OpWorldMesh(c, r); });
            table.template Handle<Op::WorldMeshClear>([this](Ctx& c, const WorldMeshClearRequest& r) { return OpWorldMeshClear(c, r); });
            table.template Handle<Op::FrameLimit>([this](Ctx& c, const FrameLimitData& r) { return OpFrameLimit(c, r); });
            table.template Handle<Op::WindowState>([this](Ctx& c) { return OpWindowState(c); });
            table.template Handle<Op::ScreenButtonAdd>([this](Ctx& c, const ScreenButtonDef& r) { return OpScreenButtonAdd(c, r); });
            table.template Handle<Op::ScreenButtonRemove>([this](Ctx& c, const ScreenButtonRemoveRequest& r) { return OpScreenButtonRemove(c, r); });
            table.template Handle<Op::ScreenOpenCustom>([this](Ctx& c, const ScreenOpenCustomRequest& r) { return OpScreenOpenCustom(c, r); });
            table.template Handle<Op::TooltipAppend>([this](Ctx& c, const TooltipAppendRequest& r) { return OpTooltipAppend(c, r); });
            table.template Handle<Op::LoadingOverlay>([this](Ctx& c, const LoadingOverlayData& r) { return OpLoadingOverlay(c, r); });
            table.template Handle<Op::SkinOverride>([this](Ctx& c, const SkinOverrideData& r) { return OpSkinOverride(c, r); });
            table.template Handle<Op::AmbientSound>([this](Ctx& c, const AmbientSoundData& r) { return OpAmbientSound(c, r); });
            table.template Handle<Op::ServerPing>([this](Ctx& c, const ServerPingRequest& r) { return OpServerPing(c, r); });
            table.template Handle<Op::ModSend>([this](Ctx& c, const ModMessageData& r) { return OpModSend(c, r); });
            table.template Handle<Op::PackRegister>([this](Ctx& c, const PackRegistration& r) { return OpPackRegister(c, r); });
            table.template Handle<Op::ShaderPackSet>([this](Ctx& c, const ShaderPackSetRequest& r) { return OpShaderPackSet(c, r); });
            table.template Handle<Op::ParticleSpawn>([this](Ctx& c, const ParticleRequest& r) { return OpParticleSpawn(c, r); });
            table.template Handle<Op::KeyRegisterEx>([this](Ctx& c, const KeyBindEx& r) { return OpKeyRegisterEx(c, r); });
            table.template Handle<Op::ClientTime>([this](Ctx& c, const ClientTimeData& r) { return OpClientTime(c, r); });
            table.template Handle<Op::ClientWeather>([this](Ctx& c, const ClientWeatherData& r) { return OpClientWeather(c, r); });
            table.template Handle<Op::ViewModel>([this](Ctx& c, const ViewModelData& r) { return OpViewModel(c, r); });
            table.template Handle<Op::BlockOutline>([this](Ctx& c, const BlockOutlineData& r) { return OpBlockOutline(c, r); });
            table.template Handle<Op::EntityMesh>([this](Ctx& c, const EntityMeshData& r) { return OpEntityMesh(c, r); });
            table.template Handle<Op::EntityMeshClear>([this](Ctx& c, const EntityMeshClearRequest& r) { return OpEntityMeshClear(c, r); });
            table.template Handle<Op::SocketOpen>([this](Ctx& c, const SocketOpenRequest& r) { return OpSocketOpen(c, r); });
            table.template Handle<Op::SocketSend>([this](Ctx& c, const SocketSendRequest& r) { return OpSocketSend(c, r); });
            table.template Handle<Op::SocketClose>([this](Ctx& c, const SocketCloseRequest& r) { return OpSocketClose(c, r); });
            table.template Handle<Op::ConnectionStats>([this](Ctx& c) { return OpConnectionStats(c); });
            table.template Handle<Op::AudioStreamOpen>([this](Ctx& c, const AudioStreamRequest& r) { return OpAudioStreamOpen(c, r); });
            table.template Handle<Op::AudioStreamWrite>([this](Ctx& c, const AudioStreamWriteRequest& r) { return OpAudioStreamWrite(c, r); });
            table.template Handle<Op::AudioStreamUpdate>([this](Ctx& c, const AudioStreamUpdateRequest& r) { return OpAudioStreamUpdate(c, r); });
            table.template Handle<Op::AudioStreamClose>([this](Ctx& c, const AudioStreamCloseRequest& r) { return OpAudioStreamClose(c, r); });
            table.template Handle<Op::SoundStop>([this](Ctx& c, const SoundStopRequest& r) { return OpSoundStop(c, r); });
            table.template Handle<Op::MicList>([this](Ctx& c) { return OpMicList(c); });
            table.template Handle<Op::MicStart>([this](Ctx& c, const MicStartRequest& r) { return OpMicStart(c, r); });
            table.template Handle<Op::MicStop>([this](Ctx& c) { return OpMicStop(c); });
            table.template Handle<Op::MicState>([this](Ctx& c) { return OpMicState(c); });
            table.template Handle<Op::PostEffect>([this](Ctx& c, const PostEffectData& r) { return OpPostEffect(c, r); });
            table.template Handle<Op::GpuInfo>([this](Ctx& c) { return OpGpuInfo(c); });
            table.template Handle<Op::GpuPackLoad>([this](Ctx& c, const GpuPackLoadRequest& r) { return OpGpuPackLoad(c, r); });
            table.template Handle<Op::GpuBufferCreate>([this](Ctx& c, const GpuBufferRequest& r) { return OpGpuBufferCreate(c, r); });
            table.template Handle<Op::GpuBufferWrite>([this](Ctx& c, const GpuBufferWriteRequest& r) { return OpGpuBufferWrite(c, r); });
            table.template Handle<Op::GpuBufferRead>([this](Ctx& c, const GpuBufferReadRequest& r) { return OpGpuBufferRead(c, r); });
            table.template Handle<Op::GpuTextureCreate>([this](Ctx& c, const GpuTextureRequest& r) { return OpGpuTextureCreate(c, r); });
            table.template Handle<Op::GpuTextureWrite>([this](Ctx& c, const GpuTextureWriteRequest& r) { return OpGpuTextureWrite(c, r); });
            table.template Handle<Op::GpuSamplerCreate>([this](Ctx& c, const GpuSamplerRequest& r) { return OpGpuSamplerCreate(c, r); });
            table.template Handle<Op::GpuPipelineCreate>([this](Ctx& c, const GpuPipelineRequest& r) { return OpGpuPipelineCreate(c, r); });
            table.template Handle<Op::GpuComputePipelineCreate>([this](Ctx& c, const GpuComputePipelineRequest& r) { return OpGpuComputePipelineCreate(c, r); });
            table.template Handle<Op::GpuDestroy>([this](Ctx& c, const GpuDestroyRequest& r) { return OpGpuDestroy(c, r); });
            table.template Handle<Op::GpuSubmit>([this](Ctx& c, const GpuSubmitRequest& r) { return OpGpuSubmit(c, r); });
            table.template Handle<Op::GpuLayerClear>([this](Ctx& c, const GpuLayerClearRequest& r) { return OpGpuLayerClear(c, r); });
            table.template Handle<Op::GpuErrors>([this](Ctx& c) { return OpGpuErrors(c); });
            table.template Handle<Op::CameraDetach>([this](Ctx& c, const CameraDetachState& r) { return OpCameraDetach(c, r); });
            table.template Handle<Op::CameraDetachGet>([this](Ctx& c) { return OpCameraDetachGet(c); });
            table.template Handle<Op::BlockRemapSet>([this](Ctx& c, const BlockRemapData& r) { return OpBlockRemapSet(c, r); });
            table.template Handle<Op::BlockRemapClear>([this](Ctx& c, const BlockRemapClearRequest& r) { return OpBlockRemapClear(c, r); });
            table.template Handle<Op::BlockRemapState>([this](Ctx& c) { return OpBlockRemapState(c); });
            table.template Handle<Op::EntityBonePose>([this](Ctx& c, const BonePoseData& r) { return OpEntityBonePose(c, r); });
            table.template Handle<Op::EntityBonePoseClear>([this](Ctx& c, const EntityBonePoseClearRequest& r) { return OpEntityBonePoseClear(c, r); });
            table.template Handle<Op::AnimationStyleSet>([this](Ctx& c, const AnimationStyleData& r) { return OpAnimationStyleSet(c, r); });
            table.template Handle<Op::HandState>([this](Ctx& c) { return OpHandState(c); });
            table.template Handle<Op::ContentList>([this](Ctx& c) { return OpContentList(c); });
            table.template Handle<Op::ModChannelSend>([this](Ctx& c, const ModChannelMessage& r) { return OpModChannelSend(c, r); });
            table.template Handle<Op::ReplaySubmit>([this](Ctx& c, const ReplayActionData& r) { return OpReplaySubmit(c, r); });
            table.template Handle<Op::ReplayResult>([this](Ctx& c, const ReplayResultRequest& r) { return OpReplayResult(c, r); });
            table.template Handle<Op::ReplayStatus>([this](Ctx& c) { return OpReplayStatus(c); });
            table.template Handle<Op::ReplayTimelineGet>([this](Ctx& c) { return OpReplayTimelineGet(c); });
            table.template Handle<Op::LocalActorSpawn>([this](Ctx& c, const LocalActorState& r) { return OpLocalActorSpawn(c, r); });
            table.template Handle<Op::LocalActorUpdate>([this](Ctx& c, const LocalActorEntry& r) { return OpLocalActorUpdate(c, r); });
            table.template Handle<Op::LocalActorGet>([this](Ctx& c, const LocalActorGetRequest& r) { return OpLocalActorGet(c, r); });
            table.template Handle<Op::LocalActorRemove>([this](Ctx& c, const LocalActorRemoveRequest& r) { return OpLocalActorRemove(c, r); });
            table.template Handle<Op::LocalActorList>([this](Ctx& c) { return OpLocalActorList(c); });
            table.template Handle<Op::ClientHeadless>([this](Ctx& c) { return OpClientHeadless(c); });
            table.template Handle<Op::GfxLayerConfigure>([this](Ctx& c, const GfxLayerConfig& r) { return OpGfxLayerConfigure(c, r); });
            table.template Handle<Op::GfxLayerGet>([this](Ctx& c, const GfxLayerGetRequest& r) { return OpGfxLayerGet(c, r); });
            table.template Handle<Op::GfxLayerList>([this](Ctx& c) { return OpGfxLayerList(c); });
            table.template Handle<Op::GfxUsageGet>([this](Ctx& c) { return OpGfxUsageGet(c); });
            table.template Handle<Op::GfxLayerPatchVertices>([this](Ctx& c, const GfxLayerPatchVerticesRequest& r) { return OpGfxLayerPatchVertices(c, r); });
            table.template Handle<Op::GfxLayerPatchCommands>([this](Ctx& c, const GfxLayerPatchCommandsRequest& r) { return OpGfxLayerPatchCommands(c, r); });
            table.template Handle<Op::BatchRead>([this](Ctx& c, const BatchReadRequest& r) { return OpBatchRead(c, r); });
            table.template Handle<Op::BatchApply>([this](Ctx& c, const BatchApplyRequest& r) { return OpBatchApply(c, r); });
            table.template Handle<Op::BatchSupported>([this](Ctx& c) { return OpBatchSupported(c); });
            table.template Handle<Op::ResourceLayerList>([this](Ctx& c) { return OpResourceLayerList(c); });
            table.template Handle<Op::ResourceLayerRead>([this](Ctx& c, const ResourceLayerReadRequest& r) { return OpResourceLayerRead(c, r); });
            table.template Handle<Op::ResourceLayerFiles>([this](Ctx& c, const ResourceLayerFilesRequest& r) { return OpResourceLayerFiles(c, r); });
            table.template Handle<Op::ClientExit>([this](Ctx& c) { return OpClientExit(c); });
            table.template Handle<Op::ServicePublish>([this](Ctx& c, const PluginService& r) { return OpServicePublish(c, r); });
            table.template Handle<Op::ServiceRemove>([this](Ctx& c, const ServiceRemoveRequest& r) { return OpServiceRemove(c, r); });
            table.template Handle<Op::ServiceList>([this](Ctx& c, const ServiceListRequest& r) { return OpServiceList(c, r); });
            table.template Handle<Op::PluginProfileGet>([this](Ctx& c) { return OpPluginProfileGet(c); });
            table.template Handle<Op::PluginProfileReset>([this](Ctx& c) { return OpPluginProfileReset(c); });
            table.template Handle<Op::PluginReloadSelf>([this](Ctx& c) { return OpPluginReloadSelf(c); });
            table.template Handle<Op::PluginProfileEnable>([this](Ctx& c, const PluginProfileEnableRequest& r) { return OpPluginProfileEnable(c, r); });
            table.template Handle<Op::RuntimeAssetsReplace>([this](Ctx& c, const RuntimeAssetsReplaceRequest& r) { return OpRuntimeAssetsReplace(c, r); });
            table.template Handle<Op::RuntimeAssetsList>([this](Ctx& c) { return OpRuntimeAssetsList(c); });
            table.template Handle<Op::AudioVoiceStart>([this](Ctx& c, const AudioVoiceData& r) { return OpAudioVoiceStart(c, r); });
            table.template Handle<Op::AudioVoiceUpdate>([this](Ctx& c, const AudioVoiceControl& r) { return OpAudioVoiceUpdate(c, r); });
            table.template Handle<Op::AudioVoiceSeek>([this](Ctx& c, const AudioVoiceSeekRequest& r) { return OpAudioVoiceSeek(c, r); });
            table.template Handle<Op::AudioVoiceStop>([this](Ctx& c, const AudioVoiceStopRequest& r) { return OpAudioVoiceStop(c, r); });
            table.template Handle<Op::AudioVoiceList>([this](Ctx& c) { return OpAudioVoiceList(c); });
            table.template Handle<Op::AudioMixerGet>([this](Ctx& c) { return OpAudioMixerGet(c); });
            table.template Handle<Op::AudioMixerSet>([this](Ctx& c, const AudioMixerSetRequest& r) { return OpAudioMixerSet(c, r); });
            table.template Handle<Op::ScreenReplace>([this](Ctx& c, const ScreenReplacement& r) { return OpScreenReplace(c, r); });
            table.template Handle<Op::ScreenReplaceList>([this](Ctx& c) { return OpScreenReplaceList(c); });
            table.template Handle<Op::ScreenCloseCustom>([this](Ctx& c) { return OpScreenCloseCustom(c); });
            table.template Handle<Op::VirtualSectionSet>([this](Ctx& c, const VirtualSection& r) { return OpVirtualSectionSet(c, r); });
            table.template Handle<Op::VirtualChunkRemove>([this](Ctx& c, const VirtualChunkRemoveRequest& r) { return OpVirtualChunkRemove(c, r); });
            table.template Handle<Op::LocalActorMove>([this](Ctx& c, const LocalActorTransform& r) { return OpLocalActorMove(c, r); });
            table.template Handle<Op::LocalActorVariableSet>([this](Ctx& c, const LocalActorVariableSetRequest& r) { return OpLocalActorVariableSet(c, r); });
            table.template Handle<Op::LocalActorVariableRemove>([this](Ctx& c, const LocalActorVariableRemoveRequest& r) { return OpLocalActorVariableRemove(c, r); });
            table.template Handle<Op::PostEffectGet>([this](Ctx& c) { return OpPostEffectGet(c); });
            table.template Handle<Op::PostEffectAvailable>([this](Ctx& c) { return OpPostEffectAvailable(c); });
            table.template Handle<Op::ClientPerformanceGet>([this](Ctx& c) { return OpClientPerformanceGet(c); });
            table.template Handle<Op::MomentsStatus>([this](Ctx& c) { return OpMomentsStatus(c); });
            table.template Handle<Op::MomentsSave>([this](Ctx& c) { return OpMomentsSave(c); });
            table.template Handle<Op::ClientFullbrightSet>([this](Ctx& c, const ClientFullbrightSetRequest& r) { return OpClientFullbrightSet(c, r); });
            table.template Handle<Op::ClientLightingGet>([this](Ctx& c) { return OpClientLightingGet(c); });
            table.template Handle<Op::ClientBlockLightingReplace>([this](Ctx& c, const ClientBlockLightingReplaceRequest& r) { return OpClientBlockLightingReplace(c, r); });
            table.template Handle<Op::ClientLightSampleAt>([this](Ctx& c, const ClientLightSampleAtRequest& r) { return OpClientLightSampleAt(c, r); });
            table.template Handle<Op::ClientPointLightsReplace>([this](Ctx& c, const ClientPointLightsReplaceRequest& r) { return OpClientPointLightsReplace(c, r); });
            table.template Handle<Op::ClientPointLightsGet>([this](Ctx& c) { return OpClientPointLightsGet(c); });
            table.template Handle<Op::GpuBufferWriteBatch>([this](Ctx& c, const GpuBufferWriteBatchRequest& r) { return OpGpuBufferWriteBatch(c, r); });
            table.template Handle<Op::GpuResourcesGet>([this](Ctx& c) { return OpGpuResourcesGet(c); });
            table.template Handle<Op::GpuLayersGet>([this](Ctx& c) { return OpGpuLayersGet(c); });
            table.template Handle<Op::GpuProfileEnable>([this](Ctx& c, const GpuProfileEnableRequest& r) { return OpGpuProfileEnable(c, r); });
            table.template Handle<Op::GpuProfileGet>([this](Ctx& c) { return OpGpuProfileGet(c); });
            table.template Handle<Op::ReplayJobCancel>([this](Ctx& c, const ReplayJobCancelRequest& r) { return OpReplayJobCancel(c, r); });
            table.template Handle<Op::ReplayJobsGet>([this](Ctx& c) { return OpReplayJobsGet(c); });
            table.template Handle<Op::CustomScreenGet>([this](Ctx& c) { return OpCustomScreenGet(c); });
            table.template Handle<Op::CustomScreenButtonsReplace>([this](Ctx& c, const CustomScreenButtonsReplaceRequest& r) { return OpCustomScreenButtonsReplace(c, r); });
            table.template Handle<Op::RemoteApiGet>([this](Ctx& c) { return OpRemoteApiGet(c); });
            table.template Handle<Op::TimerSet>([this](Ctx& c, const TimerSpec& r) { return OpTimerSet(c, r); });
            table.template Handle<Op::TimerList>([this](Ctx& c) { return OpTimerList(c); });
            table.template Handle<Op::TimerAcknowledge>([this](Ctx& c, const TimerAcknowledgeRequest& r) { return OpTimerAcknowledge(c, r); });
            table.template Handle<Op::TimerCancel>([this](Ctx& c, const TimerCancelRequest& r) { return OpTimerCancel(c, r); });
            table.template Handle<Op::DataJobSubmit>([this](Ctx& c, const DataJobSpec& r) { return OpDataJobSubmit(c, r); });
            table.template Handle<Op::DataJobList>([this](Ctx& c) { return OpDataJobList(c); });
            table.template Handle<Op::DataJobGet>([this](Ctx& c, const DataJobGetRequest& r) { return OpDataJobGet(c, r); });
            table.template Handle<Op::DataJobCancel>([this](Ctx& c, const DataJobCancelRequest& r) { return OpDataJobCancel(c, r); });
            table.template Handle<Op::DataJobRelease>([this](Ctx& c, const DataJobReleaseRequest& r) { return OpDataJobRelease(c, r); });
            table.template Handle<Op::ClientRegionSnapshot>([this](Ctx& c, const ServerRegionSpec& r) { return OpClientRegionSnapshot(c, r); });
            table.template Handle<Op::AsyncFramesSet>([this](Ctx& c, const AsyncFramesSetRequest& r) { return OpAsyncFramesSet(c, r); });
            table.template Handle<Op::AsyncTaskSubmit>([this](Ctx& c, const AsyncWork& r) { return OpAsyncTaskSubmit(c, r); });
            table.template Handle<Op::AsyncTaskCancel>([this](Ctx& c, const AsyncTaskCancelRequest& r) { return OpAsyncTaskCancel(c, r); });
            table.template Handle<Op::TerrainMaterialsSet>([this](Ctx& c, const TerrainMaterialsSetRequest& r) { return OpTerrainMaterialsSet(c, r); });
            table.template Handle<Op::ClientMovementTune>([this](Ctx& c, const MovementTuning& r) { return OpClientMovementTune(c, r); });
            table.template Handle<Op::WidgetPatchesSet>([this](Ctx& c, const WidgetPatchesSetRequest& r) { return OpWidgetPatchesSet(c, r); });
        }
    };
}
