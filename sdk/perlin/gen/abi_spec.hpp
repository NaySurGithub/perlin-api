#pragma once
#include <array>
#include <cstdint>
#include <string_view>

#include "perlin/gen/abi_types.hpp"

namespace perlin::abi {
    enum class Op : uint32_t {
        Log = 0x0001,
        Meta = 0x0002,
        Clock = 0x0003,
        ApiInfo = 0x0004,
        Capabilities = 0x0005,
        PlayerState = 0x0100,
        PlayerEffects = 0x0101,
        PlayerLook = 0x0102,
        ScoreboardGet = 0x0110,
        BossbarList = 0x0111,
        Inventory = 0x0200,
        InventorySelect = 0x0201,
        InventoryDrop = 0x0202,
        InventorySwap = 0x0203,
        InventoryClick = 0x0204,
        InventoryOpen = 0x0205,
        InventoryClose = 0x0206,
        ItemInfo = 0x0210,
        ItemNames = 0x0211,
        SlotOverlay = 0x0220,
        SlotOverlayClear = 0x0221,
        WorldState = 0x0300,
        Block = 0x0301,
        Region = 0x0302,
        Raycast = 0x0303,
        Aim = 0x0304,
        FindBlocks = 0x0305,
        ChunkLoaded = 0x0306,
        BlockNames = 0x0307,
        BlockProps = 0x0308,
        BlockEntityData = 0x0309,
        DisplayName = 0x030A,
        BreakProgress = 0x030B,
        MapChunk = 0x030C,
        Entities = 0x0400,
        EntityById = 0x0401,
        PlayerList = 0x0402,
        Options = 0x0500,
        OptionGet = 0x0501,
        OptionSet = 0x0502,
        Screen = 0x0503,
        Translate = 0x0504,
        ReloadResources = 0x0505,
        PerspectiveGet = 0x0506,
        PerspectiveSet = 0x0507,
        ResourcePacks = 0x0508,
        InputDown = 0x0600,
        InputOverride = 0x0601,
        KeyRegister = 0x0602,
        InputActions = 0x0603,
        MousePosition = 0x0604,
        Chat = 0x0700,
        Command = 0x0701,
        LocalMessage = 0x0702,
        CommandRegister = 0x0703,
        CommandUnregister = 0x0704,
        ServerCommands = 0x0705,
        Toast = 0x0706,
        Title = 0x0707,
        ChatHistory = 0x0708,
        TitleState = 0x0709,
        SwingArm = 0x0800,
        UseItem = 0x0801,
        UseOnBlock = 0x0802,
        AttackEntity = 0x0803,
        InteractEntity = 0x0804,
        BreakBlock = 0x0805,
        Look = 0x0806,
        Respawn = 0x0807,
        Disconnect = 0x0808,
        PlaySound = 0x0809,
        Jump = 0x080B,
        UiSubmit = 0x0900,
        UiClear = 0x0901,
        UiMeasure = 0x0902,
        GfxTextureCreate = 0x0910,
        GfxTextureUpdate = 0x0911,
        GfxTextureDestroy = 0x0912,
        GfxSubmit = 0x0913,
        GfxClear = 0x0914,
        GfxDisplay = 0x0915,
        GfxImageLoad = 0x0916,
        InputGrab = 0x0920,
        NativeInfo = 0x0930,
        StorageRead = 0x0A00,
        StorageWrite = 0x0A01,
        StorageList = 0x0A02,
        StorageRemove = 0x0A03,
        StorageExists = 0x0A04,
        StorageMakeDir = 0x0A05,
        HttpRequest = 0x0B00,
        PacketSend = 0x0B01,
        PacketName = 0x0B02,
        SettingGet = 0x0C01,
        SettingSet = 0x0C02,
        SettingList = 0x0C03,
        ModList = 0x0C10,
        IconSet = 0x0C11,
        OpenScreen = 0x0D00,
        OpenModSettings = 0x0D01,
        TakeScreenshot = 0x0D02,
        CyclePerspective = 0x0D03,
        CopyToClipboard = 0x0D04,
        OpenUrl = 0x0D05,
        ToggleHud = 0x0D06,
        ClipboardRead = 0x0D10,
        WindowControl = 0x0D20,
        ServerConnect = 0x0D30,
        CopyFile = 0x0E00,
        MoveFile = 0x0E01,
        DownloadFile = 0x0E02,
        CameraControl = 0x0F00,
        CameraState = 0x0F01,
        WorldToScreen = 0x0F02,
        PlayerMotion = 0x0F10,
        PlayerTeleport = 0x0F11,
        PlayerModelPose = 0x0F20,
        PlayerSetLook = 0x0F21,
        WorldLines = 0x0F30,
        WorldBoxes = 0x0F31,
        ClientBlockSet = 0x0F40,
        ClientBlockGet = 0x0F41,
        PacketDrop = 0x0F50,
        PacketCounters = 0x0F51,
        PacketInject = 0x0F52,
        HudElementSet = 0x1000,
        DebugLines = 0x1001,
        FogSet = 0x1002,
        ScreenTint = 0x1003,
        EntityRenderOverride = 0x1010,
        WorldMesh = 0x1011,
        WorldMeshClear = 0x1012,
        FrameLimit = 0x1020,
        WindowState = 0x1021,
        ScreenButtonAdd = 0x1030,
        ScreenButtonRemove = 0x1031,
        ScreenOpenCustom = 0x1032,
        TooltipAppend = 0x1033,
        LoadingOverlay = 0x1040,
        SkinOverride = 0x1041,
        AmbientSound = 0x1050,
        ServerPing = 0x1060,
        ModSend = 0x1070,
        PackRegister = 0x1080,
        ShaderPackSet = 0x1081,
        ParticleSpawn = 0x1090,
        KeyRegisterEx = 0x10A0,
        ClientTime = 0x10B0,
        ClientWeather = 0x10B1,
        ViewModel = 0x10B2,
        BlockOutline = 0x10B3,
        EntityMesh = 0x10B4,
        EntityMeshClear = 0x10B5,
        SocketOpen = 0x1100,
        SocketSend = 0x1101,
        SocketClose = 0x1102,
        ConnectionStats = 0x1110,
        AudioStreamOpen = 0x1200,
        AudioStreamWrite = 0x1201,
        AudioStreamUpdate = 0x1202,
        AudioStreamClose = 0x1203,
        SoundStop = 0x1204,
        MicList = 0x1210,
        MicStart = 0x1211,
        MicStop = 0x1212,
        MicState = 0x1213,
        PostEffect = 0x1400,
        GpuInfo = 0x1500,
        GpuPackLoad = 0x1501,
        GpuBufferCreate = 0x1510,
        GpuBufferWrite = 0x1511,
        GpuBufferRead = 0x1512,
        GpuTextureCreate = 0x1520,
        GpuTextureWrite = 0x1521,
        GpuSamplerCreate = 0x1530,
        GpuPipelineCreate = 0x1540,
        GpuComputePipelineCreate = 0x1541,
        GpuDestroy = 0x1550,
        GpuSubmit = 0x1560,
        GpuLayerClear = 0x1561,
        GpuErrors = 0x1570,
        CameraDetach = 0x1600,
        CameraDetachGet = 0x1601,
        BlockRemapSet = 0x1610,
        BlockRemapClear = 0x1611,
        BlockRemapState = 0x1612,
        EntityBonePose = 0x1620,
        EntityBonePoseClear = 0x1621,
        AnimationStyleSet = 0x1622,
        HandState = 0x1623,
        Broadcast = 0x7000,
        PlayerMessage = 0x7001,
        Kick = 0x7002,
        OnlinePlayers = 0x7003,
        Teleport = 0x7004,
        SetBlock = 0x7005,
        BlockName = 0x7006,
        ServerInfo = 0x7007,
        GiveItem = 0x7008,
        PlayerInfo = 0x7010,
        PlayerSetGameMode = 0x7011,
        PlayerSetHealth = 0x7012,
        PlayerDamage = 0x7013,
        PlayerKill = 0x7014,
        PlayerSetFood = 0x7015,
        PlayerAddExperience = 0x7016,
        PlayerEffectAdd = 0x7017,
        PlayerEffectRemove = 0x7018,
        PlayerInventory = 0x7019,
        PlayerSetSlot = 0x701A,
        PlayerClearInventory = 0x701B,
        PlayerSetVelocity = 0x701C,
        PlayerTransferDimension = 0x701D,
        PlayerTitle = 0x701E,
        PlayerActionBar = 0x701F,
        PlayerSound = 0x7020,
        PlayerTransfer = 0x7021,
        PlayerSetOperator = 0x7022,
        PlayerForm = 0x7023,
        PlayerRunCommand = 0x7024,
        PlayerSetSpawn = 0x7025,
        PlayerByName = 0x7026,
        BlockState = 0x7040,
        BlockStateSet = 0x7041,
        Fill = 0x7042,
        TimeGet = 0x7043,
        TimeSet = 0x7044,
        WeatherSet = 0x7045,
        GameRuleGet = 0x7046,
        GameRuleSet = 0x7047,
        DifficultySet = 0x7048,
        Explode = 0x7049,
        HighestBlock = 0x704A,
        ParticleAt = 0x704B,
        DropItem = 0x704C,
        WorldSpawnGet = 0x704D,
        WorldSpawnSet = 0x704E,
        EntitySpawn = 0x7060,
        EntityList = 0x7061,
        EntityRemove = 0x7062,
        EntityDamage = 0x7063,
        EntityTeleport = 0x7064,
        EntitySetVelocity = 0x7065,
        EntityInfo = 0x7066,
        EntitySetHealth = 0x7067,
        RunCommand = 0x7080,
        MotdSet = 0x7081,
        LootTableOverride = 0x7082,
        LootTableGet = 0x7083,
        EventAmend = 0x7084,
        ContentEntityRegister = 0x7100,
        ContentItemRegister = 0x7101,
        ContentBlockRegister = 0x7102,
        ContentBiomeRegister = 0x7103,
        ContentUnregister = 0x7104,
        ContentList = 0x7105,
        ModChannelSend = 0x7106,
        ReplaySubmit = 0x8000,
        ReplayResult = 0x8001,
        ReplayStatus = 0x8002,
        ReplayTimelineGet = 0x8003,
        LocalActorSpawn = 0x8010,
        LocalActorUpdate = 0x8011,
        LocalActorGet = 0x8012,
        LocalActorRemove = 0x8013,
        LocalActorList = 0x8014,
        ClientHeadless = 0x8020,
        GfxLayerConfigure = 0x8100,
        GfxLayerGet = 0x8101,
        GfxLayerList = 0x8102,
        GfxUsageGet = 0x8103,
        GfxLayerPatchVertices = 0x8104,
        GfxLayerPatchCommands = 0x8105,
        BatchRead = 0x8110,
        BatchApply = 0x8111,
        BatchSupported = 0x8112,
        ResourceLayerList = 0x8120,
        ResourceLayerRead = 0x8121,
        ResourceLayerFiles = 0x8122,
        ClientExit = 0x8130,
        ServicePublish = 0x8200,
        ServiceRemove = 0x8201,
        ServiceList = 0x8202,
        PluginProfileGet = 0x8203,
        PluginProfileReset = 0x8204,
        PluginReloadSelf = 0x8205,
        PluginProfileEnable = 0x8206,
        RuntimeAssetsReplace = 0x8210,
        RuntimeAssetsList = 0x8211,
        AudioVoiceStart = 0x8220,
        AudioVoiceUpdate = 0x8221,
        AudioVoiceSeek = 0x8222,
        AudioVoiceStop = 0x8223,
        AudioVoiceList = 0x8224,
        AudioMixerGet = 0x8225,
        AudioMixerSet = 0x8226,
        ScreenReplace = 0x8230,
        ScreenReplaceList = 0x8231,
        ScreenCloseCustom = 0x8232,
        VirtualSectionSet = 0x8240,
        VirtualChunkRemove = 0x8241,
        LocalActorMove = 0x8250,
        LocalActorVariableSet = 0x8251,
        LocalActorVariableRemove = 0x8252,
        PostEffectGet = 0x8260,
        PostEffectAvailable = 0x8261,
        ClientPerformanceGet = 0x8300,
        MomentsStatus = 0x8301,
        MomentsSave = 0x8302,
        ServerTickMetricsGet = 0x8303,
        ClientFullbrightSet = 0x8400,
        ClientLightingGet = 0x8401,
        ClientBlockLightingReplace = 0x8402,
        ClientLightSampleAt = 0x8403,
        ClientPointLightsReplace = 0x8404,
        ClientPointLightsGet = 0x8405,
        ServerActorSpawn = 0x8410,
        ServerActorQuery = 0x8411,
        ServerActorGet = 0x8412,
        ServerActorPoseSet = 0x8413,
        ServerActorAppearanceSet = 0x8414,
        ServerActorVitalsSet = 0x8415,
        ServerProjectileSpawn = 0x8416,
        ServerFallingBlockSpawn = 0x8417,
        ServerCrystalSpawn = 0x8418,
        ServerActorTypes = 0x8419,
        GpuBufferWriteBatch = 0x8500,
        GpuResourcesGet = 0x8501,
        GpuLayersGet = 0x8502,
        GpuProfileEnable = 0x8503,
        GpuProfileGet = 0x8504,
        ReplayJobCancel = 0x8510,
        ReplayJobsGet = 0x8511,
        CustomScreenGet = 0x8520,
        CustomScreenButtonsReplace = 0x8521,
        ServerRegionRead = 0x8530,
        ServerBlocksApply = 0x8531,
        ServerActorTraitsGet = 0x8540,
        ServerActorTraitsSet = 0x8541,
        ServerRecipeRegister = 0x8550,
        ServerRecipeList = 0x8551,
        ServerRecipeRemove = 0x8552,
        ServerContentOwned = 0x8553,
        RemoteApiGet = 0x8560,
        ServerClientApiGet = 0x8561,
        TimerSet = 0x8600,
        TimerList = 0x8601,
        TimerAcknowledge = 0x8602,
        TimerCancel = 0x8603,
        DataJobSubmit = 0x8610,
        DataJobList = 0x8611,
        DataJobGet = 0x8612,
        DataJobCancel = 0x8613,
        DataJobRelease = 0x8614,
        ClientRegionSnapshot = 0x8620,
        ServerRegionSnapshotFull = 0x8621,
        ServerActorNavigate = 0x8630,
        ServerActorNavigationGet = 0x8631,
        ServerActorHeldItemSet = 0x8632,
        ServerActorHeldItemGet = 0x8633,
        ServerActorEffectsGet = 0x8634,
        ServerActorEffectSet = 0x8635,
        ServerActorEffectsClear = 0x8636,
        AsyncFramesSet = 0x9100,
        AsyncTaskSubmit = 0x9101,
        AsyncTaskCancel = 0x9102,
        TerrainMaterialsSet = 0x9200,
        ClientMovementTune = 0x9201,
        WidgetPatchesSet = 0x9202,
        MachineRead = 0x9300,
        MachineWrite = 0x9301,
        ChunkFeatureRegister = 0x9302,
        ContentDimensionRegister = 0x9303,
    };

    enum class Event : uint32_t {
        Load = 1,
        Unload = 2,
        Tick = 3,
        Frame = 4,
        ChatReceived = 5,
        ChatSending = 6,
        Connected = 7,
        Disconnected = 8,
        Key = 9,
        Command = 10,
        Damage = 11,
        Death = 12,
        Respawned = 13,
        DimensionChanged = 14,
        ScreenChanged = 15,
        SlotChanged = 16,
        EntityAdded = 17,
        EntityRemoved = 18,
        Sound = 19,
        HttpResponse = 20,
        Packet = 21,
        Title = 22,
        SettingChanged = 23,
        Look = 24,
        MouseMove = 25,
        MouseButton = 26,
        MouseWheel = 27,
        KeyRaw = 28,
        TextInput = 29,
        ScreenRender = 30,
        SlotClick = 31,
        Interact = 32,
        ChunkLoaded = 33,
        ChunkUnloaded = 34,
        BlockChanged = 35,
        ResourcesReloaded = 36,
        LevelLoaded = 37,
        LevelUnloaded = 38,
        ModsLoaded = 39,
        ClientStopping = 40,
        Toast = 41,
        ModMessage = 42,
        Tooltip = 43,
        ScreenButton = 44,
        WindowFocus = 45,
        ServerPing = 46,
        PlayerJoin = 47,
        PlayerQuit = 48,
        PlayerChat = 49,
        BlockBreak = 50,
        BlockPlace = 51,
        PlayerDamage = 52,
        PlayerDeath = 53,
        PlayerRespawn = 54,
        PlayerUseBlock = 55,
        PlayerAttack = 56,
        EntityDamage = 57,
        EntityDeath = 58,
        EntitySpawn = 59,
        ItemConsume = 60,
        GameModeChange = 61,
        FormResponse = 62,
        PlayerMove = 63,
        Explosion = 64,
        ItemDrop = 65,
        ItemPickup = 66,
        ContainerOpen = 67,
        DimensionChange = 68,
        ServerCommand = 69,
        PreLogin = 70,
        SocketOpen = 71,
        SocketData = 72,
        SocketClose = 73,
        MicData = 74,
        GpuReadback = 75,
        GpuReset = 76,
        ChunkGenerated = 77,
        ModChannel = 78,
        ContentAnnounced = 79,
        ScreenReplaceFrame = 80,
        BeforeHandTick = 110,
        AfterHandTick = 111,
        AsyncTask = 116,
        ItemUse = 117,
        ContentActors = 118,
    };

    enum class Hosts : uint8_t { Client = 1, Server = 2, Both = 3 };
    struct Raw {};
    using Nothing = EventNothing;

    inline constexpr uint32_t kEventCount = 119;
    inline constexpr uint32_t kSubscriptionWords = (kEventCount + 31) / 32;

    template <Op O> struct OpSpec;
    template <> struct OpSpec<Op::Log> {
        using Request = LogRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Log";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Meta> {
        using Request = Nothing;
        using Response = Meta;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Meta";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Clock> {
        using Request = Nothing;
        using Response = int64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Clock";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ApiInfo> {
        using Request = Nothing;
        using Response = ApiInfoResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ApiInfo";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Capabilities> {
        using Request = Nothing;
        using Response = CapabilityList;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Capabilities";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::PlayerState> {
        using Request = Nothing;
        using Response = PlayerState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "PlayerState";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerEffects> {
        using Request = Nothing;
        using Response = PlayerEffectsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffects";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerLook> {
        using Request = Nothing;
        using Response = PlayerLookResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerLook";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ScoreboardGet> {
        using Request = Nothing;
        using Response = ScoreboardInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScoreboardGet";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::BossbarList> {
        using Request = Nothing;
        using Response = BossbarListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BossbarList";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::Inventory> {
        using Request = Nothing;
        using Response = Inventory;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Inventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventorySelect> {
        using Request = InventorySelectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventorySelect";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryDrop> {
        using Request = InventoryDropRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryDrop";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventorySwap> {
        using Request = InventorySwapRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventorySwap";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryClick> {
        using Request = InventoryClickRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryClick";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryOpen> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryOpen";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryClose> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryClose";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemInfo> {
        using Request = ItemInfoRequest;
        using Response = ItemInfoData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemInfo";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemNames> {
        using Request = Nothing;
        using Response = ItemNamesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemNames";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::SlotOverlay> {
        using Request = SlotOverlayData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotOverlay";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::SlotOverlayClear> {
        using Request = SlotOverlayClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotOverlayClear";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::WorldState> {
        using Request = Nothing;
        using Response = WorldState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldState";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Block> {
        using Request = BlockRequest;
        using Response = BlockInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "Block";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Region> {
        using Request = RegionRequest;
        using Response = Region;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Region";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Raycast> {
        using Request = RaycastRequest;
        using Response = RayHit;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Raycast";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Aim> {
        using Request = Nothing;
        using Response = AimState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Aim";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::FindBlocks> {
        using Request = FindBlocksRequest;
        using Response = FindBlocksResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FindBlocks";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ChunkLoaded> {
        using Request = ChunkLoadedRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkLoaded";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockNames> {
        using Request = Nothing;
        using Response = BlockNamesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockNames";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockProps> {
        using Request = BlockPropsRequest;
        using Response = BlockProps;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockProps";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockEntityData> {
        using Request = BlockEntityDataRequest;
        using Response = BlockEntityInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockEntityData";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DisplayName> {
        using Request = DisplayNameRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DisplayName";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BreakProgress> {
        using Request = Nothing;
        using Response = BreakState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BreakProgress";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::MapChunk> {
        using Request = MapChunkRequest;
        using Response = RestBytes;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MapChunk";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Entities> {
        using Request = EntitiesRequest;
        using Response = EntitiesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Entities";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityById> {
        using Request = EntityByIdRequest;
        using Response = Entity;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityById";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::PlayerList> {
        using Request = Nothing;
        using Response = PlayerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerList";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::Options> {
        using Request = Nothing;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Options";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::OptionGet> {
        using Request = OptionGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionGet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::OptionSet> {
        using Request = OptionSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionSet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::Screen> {
        using Request = Nothing;
        using Response = ScreenState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Screen";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::Translate> {
        using Request = TranslateRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Translate";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ReloadResources> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReloadResources";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PerspectiveGet> {
        using Request = Nothing;
        using Response = Perspective;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PerspectiveGet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::PerspectiveSet> {
        using Request = PerspectiveSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PerspectiveSet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::ResourcePacks> {
        using Request = Nothing;
        using Response = ResourcePacksResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourcePacks";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::InputDown> {
        using Request = InputDownRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputDown";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::InputOverride> {
        using Request = InputOverrideState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputOverride";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::KeyRegister> {
        using Request = KeyRegisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyRegister";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::InputActions> {
        using Request = Nothing;
        using Response = InputActionsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputActions";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::MousePosition> {
        using Request = Nothing;
        using Response = MousePositionResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MousePosition";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::Chat> {
        using Request = ChatRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Chat";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::Command> {
        using Request = CommandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Command";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::LocalMessage> {
        using Request = LocalMessageRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalMessage";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandRegister> {
        using Request = CommandRegisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandRegister";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandUnregister> {
        using Request = CommandUnregisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandUnregister";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ServerCommands> {
        using Request = Nothing;
        using Response = ServerCommandsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCommands";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::Toast> {
        using Request = ToastRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Toast";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::Title> {
        using Request = TitleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Title";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ChatHistory> {
        using Request = ChatHistoryRequest;
        using Response = ChatHistoryResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatHistory";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::TitleState> {
        using Request = Nothing;
        using Response = TitleStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TitleState";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SwingArm> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SwingArm";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UseItem> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UseItem";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UseOnBlock> {
        using Request = UseOnBlockRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UseOnBlock";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::AttackEntity> {
        using Request = AttackEntityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AttackEntity";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::InteractEntity> {
        using Request = InteractEntityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InteractEntity";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::BreakBlock> {
        using Request = BreakBlockRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BreakBlock";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Look> {
        using Request = LookRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Look";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Respawn> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Respawn";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Disconnect> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Disconnect";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::PlaySound> {
        using Request = PlaySoundRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlaySound";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::Jump> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Jump";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UiSubmit> {
        using Request = UiSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "UiSubmit";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::UiClear> {
        using Request = UiClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UiClear";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::UiMeasure> {
        using Request = UiMeasureRequest;
        using Response = float;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UiMeasure";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::GfxTextureCreate> {
        using Request = GfxTextureCreateRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxTextureCreate";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxTextureUpdate> {
        using Request = GfxTextureUpdateRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxTextureUpdate";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxTextureDestroy> {
        using Request = GfxTextureDestroyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxTextureDestroy";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxSubmit> {
        using Request = GfxSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxSubmit";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxClear> {
        using Request = GfxClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxClear";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxDisplay> {
        using Request = Nothing;
        using Response = GfxDisplayInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxDisplay";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxImageLoad> {
        using Request = GfxImageLoadRequest;
        using Response = GfxImageLoadResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxImageLoad";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::InputGrab> {
        using Request = InputGrabRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputGrab";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::NativeInfo> {
        using Request = Nothing;
        using Response = NativeHandles;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Native);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NativeInfo";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::StorageRead> {
        using Request = StorageReadRequest;
        using Response = RestBytes;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageRead";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageWrite> {
        using Request = StorageWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageWrite";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageList> {
        using Request = StorageListRequest;
        using Response = StorageListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageList";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageRemove> {
        using Request = StorageRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageRemove";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageExists> {
        using Request = StorageExistsRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageExists";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageMakeDir> {
        using Request = StorageMakeDirRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageMakeDir";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::HttpRequest> {
        using Request = HttpRequestRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HttpRequest";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketSend> {
        using Request = PacketSendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketSend";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketName> {
        using Request = PacketNameRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketName";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SettingGet> {
        using Request = SettingGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingGet";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::SettingSet> {
        using Request = SettingSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingSet";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::SettingList> {
        using Request = Nothing;
        using Response = SettingListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingList";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::ModList> {
        using Request = Nothing;
        using Response = ModListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::IconSet> {
        using Request = IconSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "IconSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::OpenScreen> {
        using Request = OpenScreenRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenScreen";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::OpenModSettings> {
        using Request = OpenModSettingsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenModSettings";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TakeScreenshot> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TakeScreenshot";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::CyclePerspective> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CyclePerspective";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CopyToClipboard> {
        using Request = CopyToClipboardRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CopyToClipboard";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::OpenUrl> {
        using Request = OpenUrlRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenUrl";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ToggleHud> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ToggleHud";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClipboardRead> {
        using Request = Nothing;
        using Response = RestText;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Clipboard);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClipboardRead";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::WindowControl> {
        using Request = WindowControlData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Window);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowControl";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ServerConnect> {
        using Request = ServerConnectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerConnect";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::CopyFile> {
        using Request = CopyFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CopyFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::MoveFile> {
        using Request = MoveFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MoveFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::DownloadFile> {
        using Request = DownloadFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DownloadFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::CameraControl> {
        using Request = CameraControlState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraControl";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraState> {
        using Request = Nothing;
        using Response = CameraInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraState";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::WorldToScreen> {
        using Request = WorldPoint;
        using Response = ScreenPoint;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldToScreen";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::PlayerMotion> {
        using Request = MotionRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerMotion";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerTeleport> {
        using Request = TeleportRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTeleport";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerModelPose> {
        using Request = ModelPose;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerModelPose";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerSetLook> {
        using Request = LookSet;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetLook";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::WorldLines> {
        using Request = WorldLines;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldLines";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldBoxes> {
        using Request = WorldBoxes;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldBoxes";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBlockSet> {
        using Request = ClientBlockEdits;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientBlockGet> {
        using Request = BlockQuery;
        using Response = BlockQueryResult;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::PacketDrop> {
        using Request = PacketDropRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketDrop";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketCounters> {
        using Request = Nothing;
        using Response = PacketCountersResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketCounters";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketInject> {
        using Request = PacketInjectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketInject";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::HudElementSet> {
        using Request = HudElementState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudElementSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::DebugLines> {
        using Request = DebugLinesData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DebugLines";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FogSet> {
        using Request = FogOverride;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FogSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ScreenTint> {
        using Request = ScreenTintData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenTint";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityRenderOverride> {
        using Request = EntityOverride;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityRenderOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldMesh> {
        using Request = WorldMeshData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldMesh";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldMeshClear> {
        using Request = WorldMeshClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldMeshClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::FrameLimit> {
        using Request = FrameLimitData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FrameLimit";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WindowState> {
        using Request = Nothing;
        using Response = WindowInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowState";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenButtonAdd> {
        using Request = ScreenButtonDef;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenButtonAdd";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenButtonRemove> {
        using Request = ScreenButtonRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenButtonRemove";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenOpenCustom> {
        using Request = ScreenOpenCustomRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenOpenCustom";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipAppend> {
        using Request = TooltipAppendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipAppend";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::LoadingOverlay> {
        using Request = LoadingOverlayData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LoadingOverlay";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SkinOverride> {
        using Request = SkinOverrideData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SkinOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AmbientSound> {
        using Request = AmbientSoundData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AmbientSound";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ServerPing> {
        using Request = ServerPingRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerPing";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::ModSend> {
        using Request = ModMessageData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModSend";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PackRegister> {
        using Request = PackRegistration;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackRegister";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ShaderPackSet> {
        using Request = ShaderPackSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ShaderPackSet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ParticleSpawn> {
        using Request = ParticleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleSpawn";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::KeyRegisterEx> {
        using Request = KeyBindEx;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyRegisterEx";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientTime> {
        using Request = ClientTimeData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientTime";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientWeather> {
        using Request = ClientWeatherData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWeather";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ViewModel> {
        using Request = ViewModelData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ViewModel";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockOutline> {
        using Request = BlockOutlineData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockOutline";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityMesh> {
        using Request = EntityMeshData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityMesh";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityMeshClear> {
        using Request = EntityMeshClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityMeshClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::SocketOpen> {
        using Request = SocketOpenRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SocketOpen";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SocketSend> {
        using Request = SocketSendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "SocketSend";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SocketClose> {
        using Request = SocketCloseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SocketClose";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::ConnectionStats> {
        using Request = Nothing;
        using Response = ConnectionStatsData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ConnectionStats";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::AudioStreamOpen> {
        using Request = AudioStreamRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamOpen";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamWrite> {
        using Request = AudioStreamWriteRequest;
        using Response = AudioStreamStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "AudioStreamWrite";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamUpdate> {
        using Request = AudioStreamUpdateRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamUpdate";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamClose> {
        using Request = AudioStreamCloseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamClose";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::SoundStop> {
        using Request = SoundStopRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SoundStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicList> {
        using Request = Nothing;
        using Response = MicListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicList";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicStart> {
        using Request = MicStartRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicStart";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicStop> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicState> {
        using Request = Nothing;
        using Response = MicStateData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicState";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::PostEffect> {
        using Request = PostEffectData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffect";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::GpuInfo> {
        using Request = Nothing;
        using Response = GpuInfoData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuInfo";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuPackLoad> {
        using Request = GpuPackLoadRequest;
        using Response = GpuPackInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuPackLoad";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferCreate> {
        using Request = GpuBufferRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferWrite> {
        using Request = GpuBufferWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuBufferWrite";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferRead> {
        using Request = GpuBufferReadRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferRead";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTextureCreate> {
        using Request = GpuTextureRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuTextureCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTextureWrite> {
        using Request = GpuTextureWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuTextureWrite";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuSamplerCreate> {
        using Request = GpuSamplerRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuSamplerCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuPipelineCreate> {
        using Request = GpuPipelineRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuPipelineCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuComputePipelineCreate> {
        using Request = GpuComputePipelineRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuComputePipelineCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuDestroy> {
        using Request = GpuDestroyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuDestroy";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuSubmit> {
        using Request = GpuSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuSubmit";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuLayerClear> {
        using Request = GpuLayerClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayerClear";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuErrors> {
        using Request = Nothing;
        using Response = GpuErrorsResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuErrors";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::CameraDetach> {
        using Request = CameraDetachState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraDetach";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraDetachGet> {
        using Request = Nothing;
        using Response = CameraDetachState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraDetachGet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::BlockRemapSet> {
        using Request = BlockRemapData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockRemapClear> {
        using Request = BlockRemapClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockRemapState> {
        using Request = Nothing;
        using Response = BlockRemapStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapState";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityBonePose> {
        using Request = BonePoseData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "EntityBonePose";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityBonePoseClear> {
        using Request = EntityBonePoseClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityBonePoseClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AnimationStyleSet> {
        using Request = AnimationStyleData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AnimationStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HandState> {
        using Request = Nothing;
        using Response = HandStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "HandState";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::Broadcast> {
        using Request = TextMessage;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Broadcast";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::PlayerMessage> {
        using Request = PlayerText;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerMessage";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::Kick> {
        using Request = PlayerText;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Kick";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::OnlinePlayers> {
        using Request = Nothing;
        using Response = OnlinePlayerList;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OnlinePlayers";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::Teleport> {
        using Request = ServerTeleport;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Teleport";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::SetBlock> {
        using Request = BlockWrite;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SetBlock";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockName> {
        using Request = BlockCoord;
        using Response = TextMessage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockName";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerInfo> {
        using Request = Nothing;
        using Response = ServerStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerInfo";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::GiveItem> {
        using Request = GiveItemRequest;
        using Response = GiveItemResult;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GiveItem";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerInfo> {
        using Request = PlayerInfoRequest;
        using Response = PlayerDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerInfo";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetGameMode> {
        using Request = PlayerSetGameModeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetGameMode";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetHealth> {
        using Request = PlayerSetHealthRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetHealth";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerDamage> {
        using Request = PlayerDamageRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerDamage";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerKill> {
        using Request = PlayerKillRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerKill";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetFood> {
        using Request = PlayerSetFoodRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetFood";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerAddExperience> {
        using Request = PlayerAddExperienceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerAddExperience";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerEffectAdd> {
        using Request = PlayerEffectAddRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffectAdd";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerEffectRemove> {
        using Request = PlayerEffectRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffectRemove";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerInventory> {
        using Request = PlayerInventoryRequest;
        using Response = ServerInventory;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerInventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerSetSlot> {
        using Request = PlayerSetSlotRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetSlot";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerClearInventory> {
        using Request = PlayerClearInventoryRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerClearInventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerSetVelocity> {
        using Request = PlayerSetVelocityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetVelocity";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTransferDimension> {
        using Request = PlayerTransferDimensionRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTransferDimension";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTitle> {
        using Request = PlayerTitleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTitle";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerActionBar> {
        using Request = PlayerActionBarRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerActionBar";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSound> {
        using Request = PlayerSoundRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSound";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTransfer> {
        using Request = PlayerTransferRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTransfer";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetOperator> {
        using Request = PlayerSetOperatorRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetOperator";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerForm> {
        using Request = PlayerFormRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerForm";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::PlayerRunCommand> {
        using Request = PlayerRunCommandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerRunCommand";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetSpawn> {
        using Request = PlayerSetSpawnRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetSpawn";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerByName> {
        using Request = PlayerByNameRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerByName";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::BlockState> {
        using Request = BlockStateRequest;
        using Response = BlockInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockState";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockStateSet> {
        using Request = BlockStateSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockStateSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Fill> {
        using Request = FillRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Fill";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::TimeGet> {
        using Request = Nothing;
        using Response = TimeGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimeGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::TimeSet> {
        using Request = TimeSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimeSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WeatherSet> {
        using Request = WeatherSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WeatherSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::GameRuleGet> {
        using Request = GameRuleGetRequest;
        using Response = int32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameRuleGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::GameRuleSet> {
        using Request = GameRuleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameRuleSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DifficultySet> {
        using Request = DifficultySetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DifficultySet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Explode> {
        using Request = ExplodeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Explode";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::HighestBlock> {
        using Request = HighestBlockRequest;
        using Response = int32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HighestBlock";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ParticleAt> {
        using Request = ParticleAtRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleAt";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DropItem> {
        using Request = DropItemRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DropItem";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WorldSpawnGet> {
        using Request = Nothing;
        using Response = BlockCoord;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldSpawnGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WorldSpawnSet> {
        using Request = BlockCoord;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldSpawnSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::EntitySpawn> {
        using Request = EntitySpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityList> {
        using Request = EntityListRequest;
        using Response = EntityListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityList";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityRemove> {
        using Request = EntityRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityRemove";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityDamage> {
        using Request = EntityDamageRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityDamage";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityTeleport> {
        using Request = EntityTeleportRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityTeleport";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntitySetVelocity> {
        using Request = EntitySetVelocityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySetVelocity";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityInfo> {
        using Request = EntityInfoRequest;
        using Response = ServerEntity;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityInfo";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntitySetHealth> {
        using Request = EntitySetHealthRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySetHealth";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::RunCommand> {
        using Request = RunCommandRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RunCommand";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::MotdSet> {
        using Request = MotdSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MotdSet";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::LootTableOverride> {
        using Request = LootTableOverrideRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LootTableOverride";
        static constexpr std::string_view kCategory = "loot";
    };
    template <> struct OpSpec<Op::LootTableGet> {
        using Request = LootTableGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LootTableGet";
        static constexpr std::string_view kCategory = "loot";
    };
    template <> struct OpSpec<Op::EventAmend> {
        using Request = EventAmendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EventAmend";
        static constexpr std::string_view kCategory = "events";
    };
    template <> struct OpSpec<Op::ContentEntityRegister> {
        using Request = ContentEntity;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentEntityRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentItemRegister> {
        using Request = ContentItem;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentItemRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentBlockRegister> {
        using Request = ContentBlock;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentBlockRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentBiomeRegister> {
        using Request = ContentBiome;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentBiomeRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentUnregister> {
        using Request = ContentUnregisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentUnregister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentList> {
        using Request = Nothing;
        using Response = ContentListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentList";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ModChannelSend> {
        using Request = ModChannelMessage;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModChannelSend";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ReplaySubmit> {
        using Request = ReplayActionData;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplaySubmit";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayResult> {
        using Request = ReplayResultRequest;
        using Response = ReplayCommandInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayResult";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayStatus> {
        using Request = Nothing;
        using Response = ReplayStateInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayStatus";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayTimelineGet> {
        using Request = Nothing;
        using Response = ReplayTimelineData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayTimelineGet";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::LocalActorSpawn> {
        using Request = LocalActorState;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorSpawn";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorUpdate> {
        using Request = LocalActorEntry;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorUpdate";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorGet> {
        using Request = LocalActorGetRequest;
        using Response = LocalActorState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorGet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorRemove> {
        using Request = LocalActorRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorRemove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorList> {
        using Request = Nothing;
        using Response = LocalActorListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorList";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ClientHeadless> {
        using Request = Nothing;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHeadless";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::GfxLayerConfigure> {
        using Request = GfxLayerConfig;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerConfigure";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerGet> {
        using Request = GfxLayerGetRequest;
        using Response = GfxLayerInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerGet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerList> {
        using Request = Nothing;
        using Response = GfxLayerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerList";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxUsageGet> {
        using Request = Nothing;
        using Response = GfxUsage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxUsageGet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerPatchVertices> {
        using Request = GfxLayerPatchVerticesRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxLayerPatchVertices";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerPatchCommands> {
        using Request = GfxLayerPatchCommandsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxLayerPatchCommands";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::BatchRead> {
        using Request = BatchReadRequest;
        using Response = BatchReadResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchRead";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BatchApply> {
        using Request = BatchApplyRequest;
        using Response = BatchApplyResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchApply";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BatchSupported> {
        using Request = Nothing;
        using Response = BatchSupportedResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchSupported";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ResourceLayerList> {
        using Request = Nothing;
        using Response = ResourceLayerSnapshot;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerList";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ResourceLayerRead> {
        using Request = ResourceLayerReadRequest;
        using Response = ResourceLayerReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerRead";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ResourceLayerFiles> {
        using Request = ResourceLayerFilesRequest;
        using Response = ResourceLayerFilesResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerFiles";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ClientExit> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientExit";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ServicePublish> {
        using Request = PluginService;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServicePublish";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServiceRemove> {
        using Request = ServiceRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServiceRemove";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServiceList> {
        using Request = ServiceListRequest;
        using Response = ServiceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServiceList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileGet> {
        using Request = Nothing;
        using Response = PluginProfile;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileReset> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileReset";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginReloadSelf> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginReloadSelf";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileEnable> {
        using Request = PluginProfileEnableRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileEnable";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::RuntimeAssetsReplace> {
        using Request = RuntimeAssetsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetsReplace";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::RuntimeAssetsList> {
        using Request = Nothing;
        using Response = RuntimeAssetsListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetsList";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::AudioVoiceStart> {
        using Request = AudioVoiceData;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceStart";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceUpdate> {
        using Request = AudioVoiceControl;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceUpdate";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceSeek> {
        using Request = AudioVoiceSeekRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceSeek";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceStop> {
        using Request = AudioVoiceStopRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceList> {
        using Request = Nothing;
        using Response = AudioVoiceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceList";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioMixerGet> {
        using Request = Nothing;
        using Response = AudioMixerGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioMixerGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioMixerSet> {
        using Request = AudioMixerSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioMixerSet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ScreenReplace> {
        using Request = ScreenReplacement;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenReplaceList> {
        using Request = Nothing;
        using Response = ScreenReplaceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenReplaceList";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenCloseCustom> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenCloseCustom";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::VirtualSectionSet> {
        using Request = VirtualSection;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "VirtualSectionSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::VirtualChunkRemove> {
        using Request = VirtualChunkRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "VirtualChunkRemove";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::LocalActorMove> {
        using Request = LocalActorTransform;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "LocalActorMove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorVariableSet> {
        using Request = LocalActorVariableSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorVariableSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorVariableRemove> {
        using Request = LocalActorVariableRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorVariableRemove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::PostEffectGet> {
        using Request = Nothing;
        using Response = PostEffectData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::PostEffectAvailable> {
        using Request = Nothing;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectAvailable";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPerformanceGet> {
        using Request = Nothing;
        using Response = ClientPerformanceInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPerformanceGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::MomentsStatus> {
        using Request = Nothing;
        using Response = MomentsInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MomentsStatus";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::MomentsSave> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MomentsSave";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ServerTickMetricsGet> {
        using Request = Nothing;
        using Response = ServerTickMetrics;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerTickMetricsGet";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::ClientFullbrightSet> {
        using Request = ClientFullbrightSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientFullbrightSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientLightingGet> {
        using Request = Nothing;
        using Response = ClientLightingStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLightingGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBlockLightingReplace> {
        using Request = ClientBlockLightingReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockLightingReplace";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientLightSampleAt> {
        using Request = ClientLightSampleAtRequest;
        using Response = ClientLightSample;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLightSampleAt";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientPointLightsReplace> {
        using Request = ClientPointLightsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPointLightsReplace";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPointLightsGet> {
        using Request = Nothing;
        using Response = ClientPointLightsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPointLightsGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ServerActorSpawn> {
        using Request = ServerSpawnSpec;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorQuery> {
        using Request = ServerActorQueryRequest;
        using Response = ServerActorQueryResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorQuery";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorGet> {
        using Request = ServerActorGetRequest;
        using Response = ServerActorState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorPoseSet> {
        using Request = ServerActorPose;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorPoseSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorAppearanceSet> {
        using Request = ServerActorAppearance;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorAppearanceSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorVitalsSet> {
        using Request = ServerActorVitalsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorVitalsSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerProjectileSpawn> {
        using Request = ServerProjectileSpec;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerProjectileSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerFallingBlockSpawn> {
        using Request = ServerFallingBlockSpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerFallingBlockSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerCrystalSpawn> {
        using Request = ServerCrystalSpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCrystalSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorTypes> {
        using Request = Nothing;
        using Response = ServerActorTypesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTypes";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::GpuBufferWriteBatch> {
        using Request = GpuBufferWriteBatchRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferWriteBatch";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuResourcesGet> {
        using Request = Nothing;
        using Response = GpuResourceUsage;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuResourcesGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuLayersGet> {
        using Request = Nothing;
        using Response = GpuLayersGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayersGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuProfileEnable> {
        using Request = GpuProfileEnableRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuProfileEnable";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuProfileGet> {
        using Request = Nothing;
        using Response = GpuProfileData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuProfileGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::ReplayJobCancel> {
        using Request = ReplayJobCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayJobCancel";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayJobsGet> {
        using Request = Nothing;
        using Response = ReplayJobsGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayJobsGet";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::CustomScreenGet> {
        using Request = Nothing;
        using Response = CustomScreenState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CustomScreenGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::CustomScreenButtonsReplace> {
        using Request = CustomScreenButtonsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CustomScreenButtonsReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ServerRegionRead> {
        using Request = ServerRegionSpec;
        using Response = ServerRegionSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRegionRead";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerBlocksApply> {
        using Request = ServerBlocksApplyRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerBlocksApply";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerActorTraitsGet> {
        using Request = ServerActorTraitsGetRequest;
        using Response = ServerActorTraits;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTraitsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorTraitsSet> {
        using Request = ServerActorTraits;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTraitsSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerRecipeRegister> {
        using Request = ServerRecipeSpec;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerRecipeList> {
        using Request = Nothing;
        using Response = ServerRecipeListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeList";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerRecipeRemove> {
        using Request = ServerRecipeRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeRemove";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerContentOwned> {
        using Request = Nothing;
        using Response = ServerContentOwnedResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerContentOwned";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::RemoteApiGet> {
        using Request = Nothing;
        using Response = RemoteApiInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RemoteApiGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServerClientApiGet> {
        using Request = ServerClientApiGetRequest;
        using Response = RemoteApiInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerClientApiGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerSet> {
        using Request = TimerSpec;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerList> {
        using Request = Nothing;
        using Response = TimerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerAcknowledge> {
        using Request = TimerAcknowledgeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerAcknowledge";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerCancel> {
        using Request = TimerCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobSubmit> {
        using Request = DataJobSpec;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobSubmit";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobList> {
        using Request = Nothing;
        using Response = DataJobListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobGet> {
        using Request = DataJobGetRequest;
        using Response = DataJobResult;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobCancel> {
        using Request = DataJobCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobRelease> {
        using Request = DataJobReleaseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobRelease";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ClientRegionSnapshot> {
        using Request = ServerRegionSpec;
        using Response = WorldVolumeSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientRegionSnapshot";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerRegionSnapshotFull> {
        using Request = ServerRegionSpec;
        using Response = WorldVolumeSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRegionSnapshotFull";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerActorNavigate> {
        using Request = ServerNavigationGoal;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorNavigate";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorNavigationGet> {
        using Request = ServerActorNavigationGetRequest;
        using Response = ServerNavigationGoal;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorNavigationGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorHeldItemSet> {
        using Request = ServerActorHeldItemSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorHeldItemSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorHeldItemGet> {
        using Request = ServerActorHeldItemGetRequest;
        using Response = ServerActorHeldItemGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorHeldItemGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectsGet> {
        using Request = ServerActorEffectsGetRequest;
        using Response = ServerActorEffectsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectSet> {
        using Request = ServerActorEffectSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectsClear> {
        using Request = ServerActorEffectsClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectsClear";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::AsyncFramesSet> {
        using Request = AsyncFramesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncFramesSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::AsyncTaskSubmit> {
        using Request = AsyncWork;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncTaskSubmit";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::AsyncTaskCancel> {
        using Request = AsyncTaskCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncTaskCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TerrainMaterialsSet> {
        using Request = TerrainMaterialsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TerrainMaterialsSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientMovementTune> {
        using Request = MovementTuning;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMovementTune";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::WidgetPatchesSet> {
        using Request = WidgetPatchesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WidgetPatchesSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::MachineRead> {
        using Request = MachinePosition;
        using Response = MachineState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MachineRead";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::MachineWrite> {
        using Request = MachineWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MachineWrite";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ChunkFeatureRegister> {
        using Request = ChunkFeature;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkFeatureRegister";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ContentDimensionRegister> {
        using Request = ContentDimension;
        using Response = Dimension;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentDimensionRegister";
        static constexpr std::string_view kCategory = "world";
    };

    template <Event E> struct EventSpec;
    template <> struct EventSpec<Event::Load> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Load";
    };
    template <> struct EventSpec<Event::Unload> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Unload";
    };
    template <> struct EventSpec<Event::Tick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Tick";
    };
    template <> struct EventSpec<Event::Frame> {
        using Payload = EventFrame;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Frame";
    };
    template <> struct EventSpec<Event::ChatReceived> {
        using Payload = EventChat;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChatReceived";
    };
    template <> struct EventSpec<Event::ChatSending> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChatSending";
    };
    template <> struct EventSpec<Event::Connected> {
        using Payload = EventConnection;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Connected";
    };
    template <> struct EventSpec<Event::Disconnected> {
        using Payload = EventConnection;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Disconnected";
    };
    template <> struct EventSpec<Event::Key> {
        using Payload = EventKey;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Key";
    };
    template <> struct EventSpec<Event::Command> {
        using Payload = EventCommand;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Command";
    };
    template <> struct EventSpec<Event::Damage> {
        using Payload = EventDamage;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Damage";
    };
    template <> struct EventSpec<Event::Death> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Death";
    };
    template <> struct EventSpec<Event::Respawned> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Respawned";
    };
    template <> struct EventSpec<Event::DimensionChanged> {
        using Payload = EventDimension;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "DimensionChanged";
    };
    template <> struct EventSpec<Event::ScreenChanged> {
        using Payload = EventScreen;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenChanged";
    };
    template <> struct EventSpec<Event::SlotChanged> {
        using Payload = EventSlot;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SlotChanged";
    };
    template <> struct EventSpec<Event::EntityAdded> {
        using Payload = EventEntity;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityAdded";
    };
    template <> struct EventSpec<Event::EntityRemoved> {
        using Payload = EventEntity;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityRemoved";
    };
    template <> struct EventSpec<Event::Sound> {
        using Payload = EventSound;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Sound";
    };
    template <> struct EventSpec<Event::HttpResponse> {
        using Payload = EventHttp;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "HttpResponse";
    };
    template <> struct EventSpec<Event::Packet> {
        using Payload = EventPacket;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Packet";
    };
    template <> struct EventSpec<Event::Title> {
        using Payload = EventTitle;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Title";
    };
    template <> struct EventSpec<Event::SettingChanged> {
        using Payload = EventSettingChanged;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SettingChanged";
    };
    template <> struct EventSpec<Event::Look> {
        using Payload = EventLook;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Look";
    };
    template <> struct EventSpec<Event::MouseMove> {
        using Payload = EventMouseMove;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseMove";
    };
    template <> struct EventSpec<Event::MouseButton> {
        using Payload = EventMouseButton;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseButton";
    };
    template <> struct EventSpec<Event::MouseWheel> {
        using Payload = EventMouseWheel;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseWheel";
    };
    template <> struct EventSpec<Event::KeyRaw> {
        using Payload = EventKeyRaw;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "KeyRaw";
    };
    template <> struct EventSpec<Event::TextInput> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "TextInput";
    };
    template <> struct EventSpec<Event::ScreenRender> {
        using Payload = EventScreenRender;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenRender";
    };
    template <> struct EventSpec<Event::SlotClick> {
        using Payload = EventSlotClick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SlotClick";
    };
    template <> struct EventSpec<Event::Interact> {
        using Payload = EventInteract;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Interact";
    };
    template <> struct EventSpec<Event::ChunkLoaded> {
        using Payload = EventChunk;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChunkLoaded";
    };
    template <> struct EventSpec<Event::ChunkUnloaded> {
        using Payload = EventChunk;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChunkUnloaded";
    };
    template <> struct EventSpec<Event::BlockChanged> {
        using Payload = EventBlockChanged;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockChanged";
    };
    template <> struct EventSpec<Event::ResourcesReloaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ResourcesReloaded";
    };
    template <> struct EventSpec<Event::LevelLoaded> {
        using Payload = EventLevel;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "LevelLoaded";
    };
    template <> struct EventSpec<Event::LevelUnloaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "LevelUnloaded";
    };
    template <> struct EventSpec<Event::ModsLoaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ModsLoaded";
    };
    template <> struct EventSpec<Event::ClientStopping> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ClientStopping";
    };
    template <> struct EventSpec<Event::Toast> {
        using Payload = EventToast;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Toast";
    };
    template <> struct EventSpec<Event::ModMessage> {
        using Payload = EventModMessage;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ModMessage";
    };
    template <> struct EventSpec<Event::Tooltip> {
        using Payload = EventTooltip;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Tooltip";
    };
    template <> struct EventSpec<Event::ScreenButton> {
        using Payload = EventScreenButton;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenButton";
    };
    template <> struct EventSpec<Event::WindowFocus> {
        using Payload = EventWindow;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "WindowFocus";
    };
    template <> struct EventSpec<Event::ServerPing> {
        using Payload = EventServerPing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ServerPing";
    };
    template <> struct EventSpec<Event::PlayerJoin> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerJoin";
    };
    template <> struct EventSpec<Event::PlayerQuit> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerQuit";
    };
    template <> struct EventSpec<Event::PlayerChat> {
        using Payload = EventPlayerChat;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerChat";
    };
    template <> struct EventSpec<Event::BlockBreak> {
        using Payload = EventPlayerBlock;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockBreak";
    };
    template <> struct EventSpec<Event::BlockPlace> {
        using Payload = EventPlayerBlock;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockPlace";
    };
    template <> struct EventSpec<Event::PlayerDamage> {
        using Payload = EventServerDamage;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerDamage";
    };
    template <> struct EventSpec<Event::PlayerDeath> {
        using Payload = EventServerDeath;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerDeath";
    };
    template <> struct EventSpec<Event::PlayerRespawn> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerRespawn";
    };
    template <> struct EventSpec<Event::PlayerUseBlock> {
        using Payload = EventPlayerUse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerUseBlock";
    };
    template <> struct EventSpec<Event::PlayerAttack> {
        using Payload = EventPlayerAttack;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerAttack";
    };
    template <> struct EventSpec<Event::EntityDamage> {
        using Payload = EventEntityDamage;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityDamage";
    };
    template <> struct EventSpec<Event::EntityDeath> {
        using Payload = EventEntityDeath;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityDeath";
    };
    template <> struct EventSpec<Event::EntitySpawn> {
        using Payload = EventEntitySpawn;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntitySpawn";
    };
    template <> struct EventSpec<Event::ItemConsume> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemConsume";
    };
    template <> struct EventSpec<Event::GameModeChange> {
        using Payload = EventGameModeChange;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GameModeChange";
    };
    template <> struct EventSpec<Event::FormResponse> {
        using Payload = EventFormResponse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "FormResponse";
    };
    template <> struct EventSpec<Event::PlayerMove> {
        using Payload = EventPlayerMove;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerMove";
    };
    template <> struct EventSpec<Event::Explosion> {
        using Payload = EventExplosion;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Explosion";
    };
    template <> struct EventSpec<Event::ItemDrop> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemDrop";
    };
    template <> struct EventSpec<Event::ItemPickup> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemPickup";
    };
    template <> struct EventSpec<Event::ContainerOpen> {
        using Payload = EventContainer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ContainerOpen";
    };
    template <> struct EventSpec<Event::DimensionChange> {
        using Payload = EventPlayerDimension;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "DimensionChange";
    };
    template <> struct EventSpec<Event::ServerCommand> {
        using Payload = EventServerCommand;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ServerCommand";
    };
    template <> struct EventSpec<Event::PreLogin> {
        using Payload = EventPreLogin;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PreLogin";
    };
    template <> struct EventSpec<Event::SocketOpen> {
        using Payload = EventSocketOpen;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketOpen";
    };
    template <> struct EventSpec<Event::SocketData> {
        using Payload = EventSocketData;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketData";
    };
    template <> struct EventSpec<Event::SocketClose> {
        using Payload = EventSocketClose;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketClose";
    };
    template <> struct EventSpec<Event::MicData> {
        using Payload = EventMicData;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MicData";
    };
    template <> struct EventSpec<Event::GpuReadback> {
        using Payload = EventGpuReadback;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GpuReadback";
    };
    template <> struct EventSpec<Event::GpuReset> {
        using Payload = EventGpuReset;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GpuReset";
    };
    template <> struct EventSpec<Event::ChunkGenerated> {
        using Payload = EventChunkGenerated;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ChunkGenerated";
    };
    template <> struct EventSpec<Event::ModChannel> {
        using Payload = EventModChannel;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ModChannel";
    };
    template <> struct EventSpec<Event::ContentAnnounced> {
        using Payload = EventContentAnnounced;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ContentAnnounced";
    };
    template <> struct EventSpec<Event::ScreenReplaceFrame> {
        using Payload = EventScreenReplace;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 4;
        static constexpr std::string_view kName = "ScreenReplaceFrame";
    };
    template <> struct EventSpec<Event::BeforeHandTick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "BeforeHandTick";
    };
    template <> struct EventSpec<Event::AfterHandTick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "AfterHandTick";
    };
    template <> struct EventSpec<Event::AsyncTask> {
        using Payload = AsyncWork;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "AsyncTask";
    };
    template <> struct EventSpec<Event::ItemUse> {
        using Payload = EventItemUse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "ItemUse";
    };
    template <> struct EventSpec<Event::ContentActors> {
        using Payload = EventContentActors;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "ContentActors";
    };

    template <Event E> using payload_t = typename EventSpec<E>::Payload;

    constexpr uint32_t PermissionOf(Op op) {
        switch (op) {
        case Op::Log: return OpSpec<Op::Log>::kPermission;
        case Op::Meta: return OpSpec<Op::Meta>::kPermission;
        case Op::Clock: return OpSpec<Op::Clock>::kPermission;
        case Op::ApiInfo: return OpSpec<Op::ApiInfo>::kPermission;
        case Op::Capabilities: return OpSpec<Op::Capabilities>::kPermission;
        case Op::PlayerState: return OpSpec<Op::PlayerState>::kPermission;
        case Op::PlayerEffects: return OpSpec<Op::PlayerEffects>::kPermission;
        case Op::PlayerLook: return OpSpec<Op::PlayerLook>::kPermission;
        case Op::ScoreboardGet: return OpSpec<Op::ScoreboardGet>::kPermission;
        case Op::BossbarList: return OpSpec<Op::BossbarList>::kPermission;
        case Op::Inventory: return OpSpec<Op::Inventory>::kPermission;
        case Op::InventorySelect: return OpSpec<Op::InventorySelect>::kPermission;
        case Op::InventoryDrop: return OpSpec<Op::InventoryDrop>::kPermission;
        case Op::InventorySwap: return OpSpec<Op::InventorySwap>::kPermission;
        case Op::InventoryClick: return OpSpec<Op::InventoryClick>::kPermission;
        case Op::InventoryOpen: return OpSpec<Op::InventoryOpen>::kPermission;
        case Op::InventoryClose: return OpSpec<Op::InventoryClose>::kPermission;
        case Op::ItemInfo: return OpSpec<Op::ItemInfo>::kPermission;
        case Op::ItemNames: return OpSpec<Op::ItemNames>::kPermission;
        case Op::SlotOverlay: return OpSpec<Op::SlotOverlay>::kPermission;
        case Op::SlotOverlayClear: return OpSpec<Op::SlotOverlayClear>::kPermission;
        case Op::WorldState: return OpSpec<Op::WorldState>::kPermission;
        case Op::Block: return OpSpec<Op::Block>::kPermission;
        case Op::Region: return OpSpec<Op::Region>::kPermission;
        case Op::Raycast: return OpSpec<Op::Raycast>::kPermission;
        case Op::Aim: return OpSpec<Op::Aim>::kPermission;
        case Op::FindBlocks: return OpSpec<Op::FindBlocks>::kPermission;
        case Op::ChunkLoaded: return OpSpec<Op::ChunkLoaded>::kPermission;
        case Op::BlockNames: return OpSpec<Op::BlockNames>::kPermission;
        case Op::BlockProps: return OpSpec<Op::BlockProps>::kPermission;
        case Op::BlockEntityData: return OpSpec<Op::BlockEntityData>::kPermission;
        case Op::DisplayName: return OpSpec<Op::DisplayName>::kPermission;
        case Op::BreakProgress: return OpSpec<Op::BreakProgress>::kPermission;
        case Op::MapChunk: return OpSpec<Op::MapChunk>::kPermission;
        case Op::Entities: return OpSpec<Op::Entities>::kPermission;
        case Op::EntityById: return OpSpec<Op::EntityById>::kPermission;
        case Op::PlayerList: return OpSpec<Op::PlayerList>::kPermission;
        case Op::Options: return OpSpec<Op::Options>::kPermission;
        case Op::OptionGet: return OpSpec<Op::OptionGet>::kPermission;
        case Op::OptionSet: return OpSpec<Op::OptionSet>::kPermission;
        case Op::Screen: return OpSpec<Op::Screen>::kPermission;
        case Op::Translate: return OpSpec<Op::Translate>::kPermission;
        case Op::ReloadResources: return OpSpec<Op::ReloadResources>::kPermission;
        case Op::PerspectiveGet: return OpSpec<Op::PerspectiveGet>::kPermission;
        case Op::PerspectiveSet: return OpSpec<Op::PerspectiveSet>::kPermission;
        case Op::ResourcePacks: return OpSpec<Op::ResourcePacks>::kPermission;
        case Op::InputDown: return OpSpec<Op::InputDown>::kPermission;
        case Op::InputOverride: return OpSpec<Op::InputOverride>::kPermission;
        case Op::KeyRegister: return OpSpec<Op::KeyRegister>::kPermission;
        case Op::InputActions: return OpSpec<Op::InputActions>::kPermission;
        case Op::MousePosition: return OpSpec<Op::MousePosition>::kPermission;
        case Op::Chat: return OpSpec<Op::Chat>::kPermission;
        case Op::Command: return OpSpec<Op::Command>::kPermission;
        case Op::LocalMessage: return OpSpec<Op::LocalMessage>::kPermission;
        case Op::CommandRegister: return OpSpec<Op::CommandRegister>::kPermission;
        case Op::CommandUnregister: return OpSpec<Op::CommandUnregister>::kPermission;
        case Op::ServerCommands: return OpSpec<Op::ServerCommands>::kPermission;
        case Op::Toast: return OpSpec<Op::Toast>::kPermission;
        case Op::Title: return OpSpec<Op::Title>::kPermission;
        case Op::ChatHistory: return OpSpec<Op::ChatHistory>::kPermission;
        case Op::TitleState: return OpSpec<Op::TitleState>::kPermission;
        case Op::SwingArm: return OpSpec<Op::SwingArm>::kPermission;
        case Op::UseItem: return OpSpec<Op::UseItem>::kPermission;
        case Op::UseOnBlock: return OpSpec<Op::UseOnBlock>::kPermission;
        case Op::AttackEntity: return OpSpec<Op::AttackEntity>::kPermission;
        case Op::InteractEntity: return OpSpec<Op::InteractEntity>::kPermission;
        case Op::BreakBlock: return OpSpec<Op::BreakBlock>::kPermission;
        case Op::Look: return OpSpec<Op::Look>::kPermission;
        case Op::Respawn: return OpSpec<Op::Respawn>::kPermission;
        case Op::Disconnect: return OpSpec<Op::Disconnect>::kPermission;
        case Op::PlaySound: return OpSpec<Op::PlaySound>::kPermission;
        case Op::Jump: return OpSpec<Op::Jump>::kPermission;
        case Op::UiSubmit: return OpSpec<Op::UiSubmit>::kPermission;
        case Op::UiClear: return OpSpec<Op::UiClear>::kPermission;
        case Op::UiMeasure: return OpSpec<Op::UiMeasure>::kPermission;
        case Op::GfxTextureCreate: return OpSpec<Op::GfxTextureCreate>::kPermission;
        case Op::GfxTextureUpdate: return OpSpec<Op::GfxTextureUpdate>::kPermission;
        case Op::GfxTextureDestroy: return OpSpec<Op::GfxTextureDestroy>::kPermission;
        case Op::GfxSubmit: return OpSpec<Op::GfxSubmit>::kPermission;
        case Op::GfxClear: return OpSpec<Op::GfxClear>::kPermission;
        case Op::GfxDisplay: return OpSpec<Op::GfxDisplay>::kPermission;
        case Op::GfxImageLoad: return OpSpec<Op::GfxImageLoad>::kPermission;
        case Op::InputGrab: return OpSpec<Op::InputGrab>::kPermission;
        case Op::NativeInfo: return OpSpec<Op::NativeInfo>::kPermission;
        case Op::StorageRead: return OpSpec<Op::StorageRead>::kPermission;
        case Op::StorageWrite: return OpSpec<Op::StorageWrite>::kPermission;
        case Op::StorageList: return OpSpec<Op::StorageList>::kPermission;
        case Op::StorageRemove: return OpSpec<Op::StorageRemove>::kPermission;
        case Op::StorageExists: return OpSpec<Op::StorageExists>::kPermission;
        case Op::StorageMakeDir: return OpSpec<Op::StorageMakeDir>::kPermission;
        case Op::HttpRequest: return OpSpec<Op::HttpRequest>::kPermission;
        case Op::PacketSend: return OpSpec<Op::PacketSend>::kPermission;
        case Op::PacketName: return OpSpec<Op::PacketName>::kPermission;
        case Op::SettingGet: return OpSpec<Op::SettingGet>::kPermission;
        case Op::SettingSet: return OpSpec<Op::SettingSet>::kPermission;
        case Op::SettingList: return OpSpec<Op::SettingList>::kPermission;
        case Op::ModList: return OpSpec<Op::ModList>::kPermission;
        case Op::IconSet: return OpSpec<Op::IconSet>::kPermission;
        case Op::OpenScreen: return OpSpec<Op::OpenScreen>::kPermission;
        case Op::OpenModSettings: return OpSpec<Op::OpenModSettings>::kPermission;
        case Op::TakeScreenshot: return OpSpec<Op::TakeScreenshot>::kPermission;
        case Op::CyclePerspective: return OpSpec<Op::CyclePerspective>::kPermission;
        case Op::CopyToClipboard: return OpSpec<Op::CopyToClipboard>::kPermission;
        case Op::OpenUrl: return OpSpec<Op::OpenUrl>::kPermission;
        case Op::ToggleHud: return OpSpec<Op::ToggleHud>::kPermission;
        case Op::ClipboardRead: return OpSpec<Op::ClipboardRead>::kPermission;
        case Op::WindowControl: return OpSpec<Op::WindowControl>::kPermission;
        case Op::ServerConnect: return OpSpec<Op::ServerConnect>::kPermission;
        case Op::CopyFile: return OpSpec<Op::CopyFile>::kPermission;
        case Op::MoveFile: return OpSpec<Op::MoveFile>::kPermission;
        case Op::DownloadFile: return OpSpec<Op::DownloadFile>::kPermission;
        case Op::CameraControl: return OpSpec<Op::CameraControl>::kPermission;
        case Op::CameraState: return OpSpec<Op::CameraState>::kPermission;
        case Op::WorldToScreen: return OpSpec<Op::WorldToScreen>::kPermission;
        case Op::PlayerMotion: return OpSpec<Op::PlayerMotion>::kPermission;
        case Op::PlayerTeleport: return OpSpec<Op::PlayerTeleport>::kPermission;
        case Op::PlayerModelPose: return OpSpec<Op::PlayerModelPose>::kPermission;
        case Op::PlayerSetLook: return OpSpec<Op::PlayerSetLook>::kPermission;
        case Op::WorldLines: return OpSpec<Op::WorldLines>::kPermission;
        case Op::WorldBoxes: return OpSpec<Op::WorldBoxes>::kPermission;
        case Op::ClientBlockSet: return OpSpec<Op::ClientBlockSet>::kPermission;
        case Op::ClientBlockGet: return OpSpec<Op::ClientBlockGet>::kPermission;
        case Op::PacketDrop: return OpSpec<Op::PacketDrop>::kPermission;
        case Op::PacketCounters: return OpSpec<Op::PacketCounters>::kPermission;
        case Op::PacketInject: return OpSpec<Op::PacketInject>::kPermission;
        case Op::HudElementSet: return OpSpec<Op::HudElementSet>::kPermission;
        case Op::DebugLines: return OpSpec<Op::DebugLines>::kPermission;
        case Op::FogSet: return OpSpec<Op::FogSet>::kPermission;
        case Op::ScreenTint: return OpSpec<Op::ScreenTint>::kPermission;
        case Op::EntityRenderOverride: return OpSpec<Op::EntityRenderOverride>::kPermission;
        case Op::WorldMesh: return OpSpec<Op::WorldMesh>::kPermission;
        case Op::WorldMeshClear: return OpSpec<Op::WorldMeshClear>::kPermission;
        case Op::FrameLimit: return OpSpec<Op::FrameLimit>::kPermission;
        case Op::WindowState: return OpSpec<Op::WindowState>::kPermission;
        case Op::ScreenButtonAdd: return OpSpec<Op::ScreenButtonAdd>::kPermission;
        case Op::ScreenButtonRemove: return OpSpec<Op::ScreenButtonRemove>::kPermission;
        case Op::ScreenOpenCustom: return OpSpec<Op::ScreenOpenCustom>::kPermission;
        case Op::TooltipAppend: return OpSpec<Op::TooltipAppend>::kPermission;
        case Op::LoadingOverlay: return OpSpec<Op::LoadingOverlay>::kPermission;
        case Op::SkinOverride: return OpSpec<Op::SkinOverride>::kPermission;
        case Op::AmbientSound: return OpSpec<Op::AmbientSound>::kPermission;
        case Op::ServerPing: return OpSpec<Op::ServerPing>::kPermission;
        case Op::ModSend: return OpSpec<Op::ModSend>::kPermission;
        case Op::PackRegister: return OpSpec<Op::PackRegister>::kPermission;
        case Op::ShaderPackSet: return OpSpec<Op::ShaderPackSet>::kPermission;
        case Op::ParticleSpawn: return OpSpec<Op::ParticleSpawn>::kPermission;
        case Op::KeyRegisterEx: return OpSpec<Op::KeyRegisterEx>::kPermission;
        case Op::ClientTime: return OpSpec<Op::ClientTime>::kPermission;
        case Op::ClientWeather: return OpSpec<Op::ClientWeather>::kPermission;
        case Op::ViewModel: return OpSpec<Op::ViewModel>::kPermission;
        case Op::BlockOutline: return OpSpec<Op::BlockOutline>::kPermission;
        case Op::EntityMesh: return OpSpec<Op::EntityMesh>::kPermission;
        case Op::EntityMeshClear: return OpSpec<Op::EntityMeshClear>::kPermission;
        case Op::SocketOpen: return OpSpec<Op::SocketOpen>::kPermission;
        case Op::SocketSend: return OpSpec<Op::SocketSend>::kPermission;
        case Op::SocketClose: return OpSpec<Op::SocketClose>::kPermission;
        case Op::ConnectionStats: return OpSpec<Op::ConnectionStats>::kPermission;
        case Op::AudioStreamOpen: return OpSpec<Op::AudioStreamOpen>::kPermission;
        case Op::AudioStreamWrite: return OpSpec<Op::AudioStreamWrite>::kPermission;
        case Op::AudioStreamUpdate: return OpSpec<Op::AudioStreamUpdate>::kPermission;
        case Op::AudioStreamClose: return OpSpec<Op::AudioStreamClose>::kPermission;
        case Op::SoundStop: return OpSpec<Op::SoundStop>::kPermission;
        case Op::MicList: return OpSpec<Op::MicList>::kPermission;
        case Op::MicStart: return OpSpec<Op::MicStart>::kPermission;
        case Op::MicStop: return OpSpec<Op::MicStop>::kPermission;
        case Op::MicState: return OpSpec<Op::MicState>::kPermission;
        case Op::PostEffect: return OpSpec<Op::PostEffect>::kPermission;
        case Op::GpuInfo: return OpSpec<Op::GpuInfo>::kPermission;
        case Op::GpuPackLoad: return OpSpec<Op::GpuPackLoad>::kPermission;
        case Op::GpuBufferCreate: return OpSpec<Op::GpuBufferCreate>::kPermission;
        case Op::GpuBufferWrite: return OpSpec<Op::GpuBufferWrite>::kPermission;
        case Op::GpuBufferRead: return OpSpec<Op::GpuBufferRead>::kPermission;
        case Op::GpuTextureCreate: return OpSpec<Op::GpuTextureCreate>::kPermission;
        case Op::GpuTextureWrite: return OpSpec<Op::GpuTextureWrite>::kPermission;
        case Op::GpuSamplerCreate: return OpSpec<Op::GpuSamplerCreate>::kPermission;
        case Op::GpuPipelineCreate: return OpSpec<Op::GpuPipelineCreate>::kPermission;
        case Op::GpuComputePipelineCreate: return OpSpec<Op::GpuComputePipelineCreate>::kPermission;
        case Op::GpuDestroy: return OpSpec<Op::GpuDestroy>::kPermission;
        case Op::GpuSubmit: return OpSpec<Op::GpuSubmit>::kPermission;
        case Op::GpuLayerClear: return OpSpec<Op::GpuLayerClear>::kPermission;
        case Op::GpuErrors: return OpSpec<Op::GpuErrors>::kPermission;
        case Op::CameraDetach: return OpSpec<Op::CameraDetach>::kPermission;
        case Op::CameraDetachGet: return OpSpec<Op::CameraDetachGet>::kPermission;
        case Op::BlockRemapSet: return OpSpec<Op::BlockRemapSet>::kPermission;
        case Op::BlockRemapClear: return OpSpec<Op::BlockRemapClear>::kPermission;
        case Op::BlockRemapState: return OpSpec<Op::BlockRemapState>::kPermission;
        case Op::EntityBonePose: return OpSpec<Op::EntityBonePose>::kPermission;
        case Op::EntityBonePoseClear: return OpSpec<Op::EntityBonePoseClear>::kPermission;
        case Op::AnimationStyleSet: return OpSpec<Op::AnimationStyleSet>::kPermission;
        case Op::HandState: return OpSpec<Op::HandState>::kPermission;
        case Op::Broadcast: return OpSpec<Op::Broadcast>::kPermission;
        case Op::PlayerMessage: return OpSpec<Op::PlayerMessage>::kPermission;
        case Op::Kick: return OpSpec<Op::Kick>::kPermission;
        case Op::OnlinePlayers: return OpSpec<Op::OnlinePlayers>::kPermission;
        case Op::Teleport: return OpSpec<Op::Teleport>::kPermission;
        case Op::SetBlock: return OpSpec<Op::SetBlock>::kPermission;
        case Op::BlockName: return OpSpec<Op::BlockName>::kPermission;
        case Op::ServerInfo: return OpSpec<Op::ServerInfo>::kPermission;
        case Op::GiveItem: return OpSpec<Op::GiveItem>::kPermission;
        case Op::PlayerInfo: return OpSpec<Op::PlayerInfo>::kPermission;
        case Op::PlayerSetGameMode: return OpSpec<Op::PlayerSetGameMode>::kPermission;
        case Op::PlayerSetHealth: return OpSpec<Op::PlayerSetHealth>::kPermission;
        case Op::PlayerDamage: return OpSpec<Op::PlayerDamage>::kPermission;
        case Op::PlayerKill: return OpSpec<Op::PlayerKill>::kPermission;
        case Op::PlayerSetFood: return OpSpec<Op::PlayerSetFood>::kPermission;
        case Op::PlayerAddExperience: return OpSpec<Op::PlayerAddExperience>::kPermission;
        case Op::PlayerEffectAdd: return OpSpec<Op::PlayerEffectAdd>::kPermission;
        case Op::PlayerEffectRemove: return OpSpec<Op::PlayerEffectRemove>::kPermission;
        case Op::PlayerInventory: return OpSpec<Op::PlayerInventory>::kPermission;
        case Op::PlayerSetSlot: return OpSpec<Op::PlayerSetSlot>::kPermission;
        case Op::PlayerClearInventory: return OpSpec<Op::PlayerClearInventory>::kPermission;
        case Op::PlayerSetVelocity: return OpSpec<Op::PlayerSetVelocity>::kPermission;
        case Op::PlayerTransferDimension: return OpSpec<Op::PlayerTransferDimension>::kPermission;
        case Op::PlayerTitle: return OpSpec<Op::PlayerTitle>::kPermission;
        case Op::PlayerActionBar: return OpSpec<Op::PlayerActionBar>::kPermission;
        case Op::PlayerSound: return OpSpec<Op::PlayerSound>::kPermission;
        case Op::PlayerTransfer: return OpSpec<Op::PlayerTransfer>::kPermission;
        case Op::PlayerSetOperator: return OpSpec<Op::PlayerSetOperator>::kPermission;
        case Op::PlayerForm: return OpSpec<Op::PlayerForm>::kPermission;
        case Op::PlayerRunCommand: return OpSpec<Op::PlayerRunCommand>::kPermission;
        case Op::PlayerSetSpawn: return OpSpec<Op::PlayerSetSpawn>::kPermission;
        case Op::PlayerByName: return OpSpec<Op::PlayerByName>::kPermission;
        case Op::BlockState: return OpSpec<Op::BlockState>::kPermission;
        case Op::BlockStateSet: return OpSpec<Op::BlockStateSet>::kPermission;
        case Op::Fill: return OpSpec<Op::Fill>::kPermission;
        case Op::TimeGet: return OpSpec<Op::TimeGet>::kPermission;
        case Op::TimeSet: return OpSpec<Op::TimeSet>::kPermission;
        case Op::WeatherSet: return OpSpec<Op::WeatherSet>::kPermission;
        case Op::GameRuleGet: return OpSpec<Op::GameRuleGet>::kPermission;
        case Op::GameRuleSet: return OpSpec<Op::GameRuleSet>::kPermission;
        case Op::DifficultySet: return OpSpec<Op::DifficultySet>::kPermission;
        case Op::Explode: return OpSpec<Op::Explode>::kPermission;
        case Op::HighestBlock: return OpSpec<Op::HighestBlock>::kPermission;
        case Op::ParticleAt: return OpSpec<Op::ParticleAt>::kPermission;
        case Op::DropItem: return OpSpec<Op::DropItem>::kPermission;
        case Op::WorldSpawnGet: return OpSpec<Op::WorldSpawnGet>::kPermission;
        case Op::WorldSpawnSet: return OpSpec<Op::WorldSpawnSet>::kPermission;
        case Op::EntitySpawn: return OpSpec<Op::EntitySpawn>::kPermission;
        case Op::EntityList: return OpSpec<Op::EntityList>::kPermission;
        case Op::EntityRemove: return OpSpec<Op::EntityRemove>::kPermission;
        case Op::EntityDamage: return OpSpec<Op::EntityDamage>::kPermission;
        case Op::EntityTeleport: return OpSpec<Op::EntityTeleport>::kPermission;
        case Op::EntitySetVelocity: return OpSpec<Op::EntitySetVelocity>::kPermission;
        case Op::EntityInfo: return OpSpec<Op::EntityInfo>::kPermission;
        case Op::EntitySetHealth: return OpSpec<Op::EntitySetHealth>::kPermission;
        case Op::RunCommand: return OpSpec<Op::RunCommand>::kPermission;
        case Op::MotdSet: return OpSpec<Op::MotdSet>::kPermission;
        case Op::LootTableOverride: return OpSpec<Op::LootTableOverride>::kPermission;
        case Op::LootTableGet: return OpSpec<Op::LootTableGet>::kPermission;
        case Op::EventAmend: return OpSpec<Op::EventAmend>::kPermission;
        case Op::ContentEntityRegister: return OpSpec<Op::ContentEntityRegister>::kPermission;
        case Op::ContentItemRegister: return OpSpec<Op::ContentItemRegister>::kPermission;
        case Op::ContentBlockRegister: return OpSpec<Op::ContentBlockRegister>::kPermission;
        case Op::ContentBiomeRegister: return OpSpec<Op::ContentBiomeRegister>::kPermission;
        case Op::ContentUnregister: return OpSpec<Op::ContentUnregister>::kPermission;
        case Op::ContentList: return OpSpec<Op::ContentList>::kPermission;
        case Op::ModChannelSend: return OpSpec<Op::ModChannelSend>::kPermission;
        case Op::ReplaySubmit: return OpSpec<Op::ReplaySubmit>::kPermission;
        case Op::ReplayResult: return OpSpec<Op::ReplayResult>::kPermission;
        case Op::ReplayStatus: return OpSpec<Op::ReplayStatus>::kPermission;
        case Op::ReplayTimelineGet: return OpSpec<Op::ReplayTimelineGet>::kPermission;
        case Op::LocalActorSpawn: return OpSpec<Op::LocalActorSpawn>::kPermission;
        case Op::LocalActorUpdate: return OpSpec<Op::LocalActorUpdate>::kPermission;
        case Op::LocalActorGet: return OpSpec<Op::LocalActorGet>::kPermission;
        case Op::LocalActorRemove: return OpSpec<Op::LocalActorRemove>::kPermission;
        case Op::LocalActorList: return OpSpec<Op::LocalActorList>::kPermission;
        case Op::ClientHeadless: return OpSpec<Op::ClientHeadless>::kPermission;
        case Op::GfxLayerConfigure: return OpSpec<Op::GfxLayerConfigure>::kPermission;
        case Op::GfxLayerGet: return OpSpec<Op::GfxLayerGet>::kPermission;
        case Op::GfxLayerList: return OpSpec<Op::GfxLayerList>::kPermission;
        case Op::GfxUsageGet: return OpSpec<Op::GfxUsageGet>::kPermission;
        case Op::GfxLayerPatchVertices: return OpSpec<Op::GfxLayerPatchVertices>::kPermission;
        case Op::GfxLayerPatchCommands: return OpSpec<Op::GfxLayerPatchCommands>::kPermission;
        case Op::BatchRead: return OpSpec<Op::BatchRead>::kPermission;
        case Op::BatchApply: return OpSpec<Op::BatchApply>::kPermission;
        case Op::BatchSupported: return OpSpec<Op::BatchSupported>::kPermission;
        case Op::ResourceLayerList: return OpSpec<Op::ResourceLayerList>::kPermission;
        case Op::ResourceLayerRead: return OpSpec<Op::ResourceLayerRead>::kPermission;
        case Op::ResourceLayerFiles: return OpSpec<Op::ResourceLayerFiles>::kPermission;
        case Op::ClientExit: return OpSpec<Op::ClientExit>::kPermission;
        case Op::ServicePublish: return OpSpec<Op::ServicePublish>::kPermission;
        case Op::ServiceRemove: return OpSpec<Op::ServiceRemove>::kPermission;
        case Op::ServiceList: return OpSpec<Op::ServiceList>::kPermission;
        case Op::PluginProfileGet: return OpSpec<Op::PluginProfileGet>::kPermission;
        case Op::PluginProfileReset: return OpSpec<Op::PluginProfileReset>::kPermission;
        case Op::PluginReloadSelf: return OpSpec<Op::PluginReloadSelf>::kPermission;
        case Op::PluginProfileEnable: return OpSpec<Op::PluginProfileEnable>::kPermission;
        case Op::RuntimeAssetsReplace: return OpSpec<Op::RuntimeAssetsReplace>::kPermission;
        case Op::RuntimeAssetsList: return OpSpec<Op::RuntimeAssetsList>::kPermission;
        case Op::AudioVoiceStart: return OpSpec<Op::AudioVoiceStart>::kPermission;
        case Op::AudioVoiceUpdate: return OpSpec<Op::AudioVoiceUpdate>::kPermission;
        case Op::AudioVoiceSeek: return OpSpec<Op::AudioVoiceSeek>::kPermission;
        case Op::AudioVoiceStop: return OpSpec<Op::AudioVoiceStop>::kPermission;
        case Op::AudioVoiceList: return OpSpec<Op::AudioVoiceList>::kPermission;
        case Op::AudioMixerGet: return OpSpec<Op::AudioMixerGet>::kPermission;
        case Op::AudioMixerSet: return OpSpec<Op::AudioMixerSet>::kPermission;
        case Op::ScreenReplace: return OpSpec<Op::ScreenReplace>::kPermission;
        case Op::ScreenReplaceList: return OpSpec<Op::ScreenReplaceList>::kPermission;
        case Op::ScreenCloseCustom: return OpSpec<Op::ScreenCloseCustom>::kPermission;
        case Op::VirtualSectionSet: return OpSpec<Op::VirtualSectionSet>::kPermission;
        case Op::VirtualChunkRemove: return OpSpec<Op::VirtualChunkRemove>::kPermission;
        case Op::LocalActorMove: return OpSpec<Op::LocalActorMove>::kPermission;
        case Op::LocalActorVariableSet: return OpSpec<Op::LocalActorVariableSet>::kPermission;
        case Op::LocalActorVariableRemove: return OpSpec<Op::LocalActorVariableRemove>::kPermission;
        case Op::PostEffectGet: return OpSpec<Op::PostEffectGet>::kPermission;
        case Op::PostEffectAvailable: return OpSpec<Op::PostEffectAvailable>::kPermission;
        case Op::ClientPerformanceGet: return OpSpec<Op::ClientPerformanceGet>::kPermission;
        case Op::MomentsStatus: return OpSpec<Op::MomentsStatus>::kPermission;
        case Op::MomentsSave: return OpSpec<Op::MomentsSave>::kPermission;
        case Op::ServerTickMetricsGet: return OpSpec<Op::ServerTickMetricsGet>::kPermission;
        case Op::ClientFullbrightSet: return OpSpec<Op::ClientFullbrightSet>::kPermission;
        case Op::ClientLightingGet: return OpSpec<Op::ClientLightingGet>::kPermission;
        case Op::ClientBlockLightingReplace: return OpSpec<Op::ClientBlockLightingReplace>::kPermission;
        case Op::ClientLightSampleAt: return OpSpec<Op::ClientLightSampleAt>::kPermission;
        case Op::ClientPointLightsReplace: return OpSpec<Op::ClientPointLightsReplace>::kPermission;
        case Op::ClientPointLightsGet: return OpSpec<Op::ClientPointLightsGet>::kPermission;
        case Op::ServerActorSpawn: return OpSpec<Op::ServerActorSpawn>::kPermission;
        case Op::ServerActorQuery: return OpSpec<Op::ServerActorQuery>::kPermission;
        case Op::ServerActorGet: return OpSpec<Op::ServerActorGet>::kPermission;
        case Op::ServerActorPoseSet: return OpSpec<Op::ServerActorPoseSet>::kPermission;
        case Op::ServerActorAppearanceSet: return OpSpec<Op::ServerActorAppearanceSet>::kPermission;
        case Op::ServerActorVitalsSet: return OpSpec<Op::ServerActorVitalsSet>::kPermission;
        case Op::ServerProjectileSpawn: return OpSpec<Op::ServerProjectileSpawn>::kPermission;
        case Op::ServerFallingBlockSpawn: return OpSpec<Op::ServerFallingBlockSpawn>::kPermission;
        case Op::ServerCrystalSpawn: return OpSpec<Op::ServerCrystalSpawn>::kPermission;
        case Op::ServerActorTypes: return OpSpec<Op::ServerActorTypes>::kPermission;
        case Op::GpuBufferWriteBatch: return OpSpec<Op::GpuBufferWriteBatch>::kPermission;
        case Op::GpuResourcesGet: return OpSpec<Op::GpuResourcesGet>::kPermission;
        case Op::GpuLayersGet: return OpSpec<Op::GpuLayersGet>::kPermission;
        case Op::GpuProfileEnable: return OpSpec<Op::GpuProfileEnable>::kPermission;
        case Op::GpuProfileGet: return OpSpec<Op::GpuProfileGet>::kPermission;
        case Op::ReplayJobCancel: return OpSpec<Op::ReplayJobCancel>::kPermission;
        case Op::ReplayJobsGet: return OpSpec<Op::ReplayJobsGet>::kPermission;
        case Op::CustomScreenGet: return OpSpec<Op::CustomScreenGet>::kPermission;
        case Op::CustomScreenButtonsReplace: return OpSpec<Op::CustomScreenButtonsReplace>::kPermission;
        case Op::ServerRegionRead: return OpSpec<Op::ServerRegionRead>::kPermission;
        case Op::ServerBlocksApply: return OpSpec<Op::ServerBlocksApply>::kPermission;
        case Op::ServerActorTraitsGet: return OpSpec<Op::ServerActorTraitsGet>::kPermission;
        case Op::ServerActorTraitsSet: return OpSpec<Op::ServerActorTraitsSet>::kPermission;
        case Op::ServerRecipeRegister: return OpSpec<Op::ServerRecipeRegister>::kPermission;
        case Op::ServerRecipeList: return OpSpec<Op::ServerRecipeList>::kPermission;
        case Op::ServerRecipeRemove: return OpSpec<Op::ServerRecipeRemove>::kPermission;
        case Op::ServerContentOwned: return OpSpec<Op::ServerContentOwned>::kPermission;
        case Op::RemoteApiGet: return OpSpec<Op::RemoteApiGet>::kPermission;
        case Op::ServerClientApiGet: return OpSpec<Op::ServerClientApiGet>::kPermission;
        case Op::TimerSet: return OpSpec<Op::TimerSet>::kPermission;
        case Op::TimerList: return OpSpec<Op::TimerList>::kPermission;
        case Op::TimerAcknowledge: return OpSpec<Op::TimerAcknowledge>::kPermission;
        case Op::TimerCancel: return OpSpec<Op::TimerCancel>::kPermission;
        case Op::DataJobSubmit: return OpSpec<Op::DataJobSubmit>::kPermission;
        case Op::DataJobList: return OpSpec<Op::DataJobList>::kPermission;
        case Op::DataJobGet: return OpSpec<Op::DataJobGet>::kPermission;
        case Op::DataJobCancel: return OpSpec<Op::DataJobCancel>::kPermission;
        case Op::DataJobRelease: return OpSpec<Op::DataJobRelease>::kPermission;
        case Op::ClientRegionSnapshot: return OpSpec<Op::ClientRegionSnapshot>::kPermission;
        case Op::ServerRegionSnapshotFull: return OpSpec<Op::ServerRegionSnapshotFull>::kPermission;
        case Op::ServerActorNavigate: return OpSpec<Op::ServerActorNavigate>::kPermission;
        case Op::ServerActorNavigationGet: return OpSpec<Op::ServerActorNavigationGet>::kPermission;
        case Op::ServerActorHeldItemSet: return OpSpec<Op::ServerActorHeldItemSet>::kPermission;
        case Op::ServerActorHeldItemGet: return OpSpec<Op::ServerActorHeldItemGet>::kPermission;
        case Op::ServerActorEffectsGet: return OpSpec<Op::ServerActorEffectsGet>::kPermission;
        case Op::ServerActorEffectSet: return OpSpec<Op::ServerActorEffectSet>::kPermission;
        case Op::ServerActorEffectsClear: return OpSpec<Op::ServerActorEffectsClear>::kPermission;
        case Op::AsyncFramesSet: return OpSpec<Op::AsyncFramesSet>::kPermission;
        case Op::AsyncTaskSubmit: return OpSpec<Op::AsyncTaskSubmit>::kPermission;
        case Op::AsyncTaskCancel: return OpSpec<Op::AsyncTaskCancel>::kPermission;
        case Op::TerrainMaterialsSet: return OpSpec<Op::TerrainMaterialsSet>::kPermission;
        case Op::ClientMovementTune: return OpSpec<Op::ClientMovementTune>::kPermission;
        case Op::WidgetPatchesSet: return OpSpec<Op::WidgetPatchesSet>::kPermission;
        case Op::MachineRead: return OpSpec<Op::MachineRead>::kPermission;
        case Op::MachineWrite: return OpSpec<Op::MachineWrite>::kPermission;
        case Op::ChunkFeatureRegister: return OpSpec<Op::ChunkFeatureRegister>::kPermission;
        case Op::ContentDimensionRegister: return OpSpec<Op::ContentDimensionRegister>::kPermission;
        }
        return 0;
    }

    constexpr Hosts HostsOf(Op op) {
        switch (op) {
        case Op::Log: return Hosts::Both;
        case Op::Meta: return Hosts::Client;
        case Op::Clock: return Hosts::Both;
        case Op::ApiInfo: return Hosts::Both;
        case Op::Capabilities: return Hosts::Both;
        case Op::PlayerState: return Hosts::Client;
        case Op::PlayerEffects: return Hosts::Client;
        case Op::PlayerLook: return Hosts::Client;
        case Op::ScoreboardGet: return Hosts::Client;
        case Op::BossbarList: return Hosts::Client;
        case Op::Inventory: return Hosts::Client;
        case Op::InventorySelect: return Hosts::Client;
        case Op::InventoryDrop: return Hosts::Client;
        case Op::InventorySwap: return Hosts::Client;
        case Op::InventoryClick: return Hosts::Client;
        case Op::InventoryOpen: return Hosts::Client;
        case Op::InventoryClose: return Hosts::Client;
        case Op::ItemInfo: return Hosts::Client;
        case Op::ItemNames: return Hosts::Client;
        case Op::SlotOverlay: return Hosts::Client;
        case Op::SlotOverlayClear: return Hosts::Client;
        case Op::WorldState: return Hosts::Client;
        case Op::Block: return Hosts::Client;
        case Op::Region: return Hosts::Client;
        case Op::Raycast: return Hosts::Client;
        case Op::Aim: return Hosts::Client;
        case Op::FindBlocks: return Hosts::Client;
        case Op::ChunkLoaded: return Hosts::Client;
        case Op::BlockNames: return Hosts::Client;
        case Op::BlockProps: return Hosts::Client;
        case Op::BlockEntityData: return Hosts::Client;
        case Op::DisplayName: return Hosts::Client;
        case Op::BreakProgress: return Hosts::Client;
        case Op::MapChunk: return Hosts::Client;
        case Op::Entities: return Hosts::Client;
        case Op::EntityById: return Hosts::Client;
        case Op::PlayerList: return Hosts::Client;
        case Op::Options: return Hosts::Client;
        case Op::OptionGet: return Hosts::Client;
        case Op::OptionSet: return Hosts::Client;
        case Op::Screen: return Hosts::Client;
        case Op::Translate: return Hosts::Client;
        case Op::ReloadResources: return Hosts::Client;
        case Op::PerspectiveGet: return Hosts::Client;
        case Op::PerspectiveSet: return Hosts::Client;
        case Op::ResourcePacks: return Hosts::Client;
        case Op::InputDown: return Hosts::Client;
        case Op::InputOverride: return Hosts::Client;
        case Op::KeyRegister: return Hosts::Client;
        case Op::InputActions: return Hosts::Client;
        case Op::MousePosition: return Hosts::Client;
        case Op::Chat: return Hosts::Client;
        case Op::Command: return Hosts::Client;
        case Op::LocalMessage: return Hosts::Client;
        case Op::CommandRegister: return Hosts::Both;
        case Op::CommandUnregister: return Hosts::Both;
        case Op::ServerCommands: return Hosts::Client;
        case Op::Toast: return Hosts::Client;
        case Op::Title: return Hosts::Client;
        case Op::ChatHistory: return Hosts::Client;
        case Op::TitleState: return Hosts::Client;
        case Op::SwingArm: return Hosts::Client;
        case Op::UseItem: return Hosts::Client;
        case Op::UseOnBlock: return Hosts::Client;
        case Op::AttackEntity: return Hosts::Client;
        case Op::InteractEntity: return Hosts::Client;
        case Op::BreakBlock: return Hosts::Client;
        case Op::Look: return Hosts::Client;
        case Op::Respawn: return Hosts::Client;
        case Op::Disconnect: return Hosts::Client;
        case Op::PlaySound: return Hosts::Client;
        case Op::Jump: return Hosts::Client;
        case Op::UiSubmit: return Hosts::Client;
        case Op::UiClear: return Hosts::Client;
        case Op::UiMeasure: return Hosts::Client;
        case Op::GfxTextureCreate: return Hosts::Client;
        case Op::GfxTextureUpdate: return Hosts::Client;
        case Op::GfxTextureDestroy: return Hosts::Client;
        case Op::GfxSubmit: return Hosts::Client;
        case Op::GfxClear: return Hosts::Client;
        case Op::GfxDisplay: return Hosts::Client;
        case Op::GfxImageLoad: return Hosts::Client;
        case Op::InputGrab: return Hosts::Client;
        case Op::NativeInfo: return Hosts::Client;
        case Op::StorageRead: return Hosts::Both;
        case Op::StorageWrite: return Hosts::Both;
        case Op::StorageList: return Hosts::Both;
        case Op::StorageRemove: return Hosts::Both;
        case Op::StorageExists: return Hosts::Both;
        case Op::StorageMakeDir: return Hosts::Both;
        case Op::HttpRequest: return Hosts::Both;
        case Op::PacketSend: return Hosts::Client;
        case Op::PacketName: return Hosts::Client;
        case Op::SettingGet: return Hosts::Both;
        case Op::SettingSet: return Hosts::Both;
        case Op::SettingList: return Hosts::Both;
        case Op::ModList: return Hosts::Both;
        case Op::IconSet: return Hosts::Client;
        case Op::OpenScreen: return Hosts::Client;
        case Op::OpenModSettings: return Hosts::Client;
        case Op::TakeScreenshot: return Hosts::Client;
        case Op::CyclePerspective: return Hosts::Client;
        case Op::CopyToClipboard: return Hosts::Client;
        case Op::OpenUrl: return Hosts::Client;
        case Op::ToggleHud: return Hosts::Client;
        case Op::ClipboardRead: return Hosts::Client;
        case Op::WindowControl: return Hosts::Client;
        case Op::ServerConnect: return Hosts::Client;
        case Op::CopyFile: return Hosts::Client;
        case Op::MoveFile: return Hosts::Client;
        case Op::DownloadFile: return Hosts::Client;
        case Op::CameraControl: return Hosts::Client;
        case Op::CameraState: return Hosts::Client;
        case Op::WorldToScreen: return Hosts::Client;
        case Op::PlayerMotion: return Hosts::Client;
        case Op::PlayerTeleport: return Hosts::Client;
        case Op::PlayerModelPose: return Hosts::Client;
        case Op::PlayerSetLook: return Hosts::Client;
        case Op::WorldLines: return Hosts::Client;
        case Op::WorldBoxes: return Hosts::Client;
        case Op::ClientBlockSet: return Hosts::Client;
        case Op::ClientBlockGet: return Hosts::Client;
        case Op::PacketDrop: return Hosts::Client;
        case Op::PacketCounters: return Hosts::Client;
        case Op::PacketInject: return Hosts::Client;
        case Op::HudElementSet: return Hosts::Client;
        case Op::DebugLines: return Hosts::Client;
        case Op::FogSet: return Hosts::Client;
        case Op::ScreenTint: return Hosts::Client;
        case Op::EntityRenderOverride: return Hosts::Client;
        case Op::WorldMesh: return Hosts::Client;
        case Op::WorldMeshClear: return Hosts::Client;
        case Op::FrameLimit: return Hosts::Client;
        case Op::WindowState: return Hosts::Client;
        case Op::ScreenButtonAdd: return Hosts::Client;
        case Op::ScreenButtonRemove: return Hosts::Client;
        case Op::ScreenOpenCustom: return Hosts::Client;
        case Op::TooltipAppend: return Hosts::Client;
        case Op::LoadingOverlay: return Hosts::Client;
        case Op::SkinOverride: return Hosts::Client;
        case Op::AmbientSound: return Hosts::Client;
        case Op::ServerPing: return Hosts::Client;
        case Op::ModSend: return Hosts::Both;
        case Op::PackRegister: return Hosts::Client;
        case Op::ShaderPackSet: return Hosts::Client;
        case Op::ParticleSpawn: return Hosts::Client;
        case Op::KeyRegisterEx: return Hosts::Client;
        case Op::ClientTime: return Hosts::Client;
        case Op::ClientWeather: return Hosts::Client;
        case Op::ViewModel: return Hosts::Client;
        case Op::BlockOutline: return Hosts::Client;
        case Op::EntityMesh: return Hosts::Client;
        case Op::EntityMeshClear: return Hosts::Client;
        case Op::SocketOpen: return Hosts::Both;
        case Op::SocketSend: return Hosts::Both;
        case Op::SocketClose: return Hosts::Both;
        case Op::ConnectionStats: return Hosts::Client;
        case Op::AudioStreamOpen: return Hosts::Client;
        case Op::AudioStreamWrite: return Hosts::Client;
        case Op::AudioStreamUpdate: return Hosts::Client;
        case Op::AudioStreamClose: return Hosts::Client;
        case Op::SoundStop: return Hosts::Client;
        case Op::MicList: return Hosts::Client;
        case Op::MicStart: return Hosts::Client;
        case Op::MicStop: return Hosts::Client;
        case Op::MicState: return Hosts::Client;
        case Op::PostEffect: return Hosts::Client;
        case Op::GpuInfo: return Hosts::Client;
        case Op::GpuPackLoad: return Hosts::Client;
        case Op::GpuBufferCreate: return Hosts::Client;
        case Op::GpuBufferWrite: return Hosts::Client;
        case Op::GpuBufferRead: return Hosts::Client;
        case Op::GpuTextureCreate: return Hosts::Client;
        case Op::GpuTextureWrite: return Hosts::Client;
        case Op::GpuSamplerCreate: return Hosts::Client;
        case Op::GpuPipelineCreate: return Hosts::Client;
        case Op::GpuComputePipelineCreate: return Hosts::Client;
        case Op::GpuDestroy: return Hosts::Client;
        case Op::GpuSubmit: return Hosts::Client;
        case Op::GpuLayerClear: return Hosts::Client;
        case Op::GpuErrors: return Hosts::Client;
        case Op::CameraDetach: return Hosts::Client;
        case Op::CameraDetachGet: return Hosts::Client;
        case Op::BlockRemapSet: return Hosts::Client;
        case Op::BlockRemapClear: return Hosts::Client;
        case Op::BlockRemapState: return Hosts::Client;
        case Op::EntityBonePose: return Hosts::Client;
        case Op::EntityBonePoseClear: return Hosts::Client;
        case Op::AnimationStyleSet: return Hosts::Client;
        case Op::HandState: return Hosts::Client;
        case Op::Broadcast: return Hosts::Server;
        case Op::PlayerMessage: return Hosts::Server;
        case Op::Kick: return Hosts::Server;
        case Op::OnlinePlayers: return Hosts::Server;
        case Op::Teleport: return Hosts::Server;
        case Op::SetBlock: return Hosts::Server;
        case Op::BlockName: return Hosts::Server;
        case Op::ServerInfo: return Hosts::Server;
        case Op::GiveItem: return Hosts::Server;
        case Op::PlayerInfo: return Hosts::Server;
        case Op::PlayerSetGameMode: return Hosts::Server;
        case Op::PlayerSetHealth: return Hosts::Server;
        case Op::PlayerDamage: return Hosts::Server;
        case Op::PlayerKill: return Hosts::Server;
        case Op::PlayerSetFood: return Hosts::Server;
        case Op::PlayerAddExperience: return Hosts::Server;
        case Op::PlayerEffectAdd: return Hosts::Server;
        case Op::PlayerEffectRemove: return Hosts::Server;
        case Op::PlayerInventory: return Hosts::Server;
        case Op::PlayerSetSlot: return Hosts::Server;
        case Op::PlayerClearInventory: return Hosts::Server;
        case Op::PlayerSetVelocity: return Hosts::Server;
        case Op::PlayerTransferDimension: return Hosts::Server;
        case Op::PlayerTitle: return Hosts::Server;
        case Op::PlayerActionBar: return Hosts::Server;
        case Op::PlayerSound: return Hosts::Server;
        case Op::PlayerTransfer: return Hosts::Server;
        case Op::PlayerSetOperator: return Hosts::Server;
        case Op::PlayerForm: return Hosts::Server;
        case Op::PlayerRunCommand: return Hosts::Server;
        case Op::PlayerSetSpawn: return Hosts::Server;
        case Op::PlayerByName: return Hosts::Server;
        case Op::BlockState: return Hosts::Server;
        case Op::BlockStateSet: return Hosts::Server;
        case Op::Fill: return Hosts::Server;
        case Op::TimeGet: return Hosts::Server;
        case Op::TimeSet: return Hosts::Server;
        case Op::WeatherSet: return Hosts::Server;
        case Op::GameRuleGet: return Hosts::Server;
        case Op::GameRuleSet: return Hosts::Server;
        case Op::DifficultySet: return Hosts::Server;
        case Op::Explode: return Hosts::Server;
        case Op::HighestBlock: return Hosts::Server;
        case Op::ParticleAt: return Hosts::Server;
        case Op::DropItem: return Hosts::Server;
        case Op::WorldSpawnGet: return Hosts::Server;
        case Op::WorldSpawnSet: return Hosts::Server;
        case Op::EntitySpawn: return Hosts::Server;
        case Op::EntityList: return Hosts::Server;
        case Op::EntityRemove: return Hosts::Server;
        case Op::EntityDamage: return Hosts::Server;
        case Op::EntityTeleport: return Hosts::Server;
        case Op::EntitySetVelocity: return Hosts::Server;
        case Op::EntityInfo: return Hosts::Server;
        case Op::EntitySetHealth: return Hosts::Server;
        case Op::RunCommand: return Hosts::Server;
        case Op::MotdSet: return Hosts::Server;
        case Op::LootTableOverride: return Hosts::Server;
        case Op::LootTableGet: return Hosts::Server;
        case Op::EventAmend: return Hosts::Server;
        case Op::ContentEntityRegister: return Hosts::Server;
        case Op::ContentItemRegister: return Hosts::Server;
        case Op::ContentBlockRegister: return Hosts::Server;
        case Op::ContentBiomeRegister: return Hosts::Server;
        case Op::ContentUnregister: return Hosts::Server;
        case Op::ContentList: return Hosts::Both;
        case Op::ModChannelSend: return Hosts::Both;
        case Op::ReplaySubmit: return Hosts::Client;
        case Op::ReplayResult: return Hosts::Client;
        case Op::ReplayStatus: return Hosts::Client;
        case Op::ReplayTimelineGet: return Hosts::Client;
        case Op::LocalActorSpawn: return Hosts::Client;
        case Op::LocalActorUpdate: return Hosts::Client;
        case Op::LocalActorGet: return Hosts::Client;
        case Op::LocalActorRemove: return Hosts::Client;
        case Op::LocalActorList: return Hosts::Client;
        case Op::ClientHeadless: return Hosts::Client;
        case Op::GfxLayerConfigure: return Hosts::Client;
        case Op::GfxLayerGet: return Hosts::Client;
        case Op::GfxLayerList: return Hosts::Client;
        case Op::GfxUsageGet: return Hosts::Client;
        case Op::GfxLayerPatchVertices: return Hosts::Client;
        case Op::GfxLayerPatchCommands: return Hosts::Client;
        case Op::BatchRead: return Hosts::Client;
        case Op::BatchApply: return Hosts::Client;
        case Op::BatchSupported: return Hosts::Client;
        case Op::ResourceLayerList: return Hosts::Client;
        case Op::ResourceLayerRead: return Hosts::Client;
        case Op::ResourceLayerFiles: return Hosts::Client;
        case Op::ClientExit: return Hosts::Client;
        case Op::ServicePublish: return Hosts::Client;
        case Op::ServiceRemove: return Hosts::Client;
        case Op::ServiceList: return Hosts::Client;
        case Op::PluginProfileGet: return Hosts::Client;
        case Op::PluginProfileReset: return Hosts::Client;
        case Op::PluginReloadSelf: return Hosts::Client;
        case Op::PluginProfileEnable: return Hosts::Client;
        case Op::RuntimeAssetsReplace: return Hosts::Client;
        case Op::RuntimeAssetsList: return Hosts::Client;
        case Op::AudioVoiceStart: return Hosts::Client;
        case Op::AudioVoiceUpdate: return Hosts::Client;
        case Op::AudioVoiceSeek: return Hosts::Client;
        case Op::AudioVoiceStop: return Hosts::Client;
        case Op::AudioVoiceList: return Hosts::Client;
        case Op::AudioMixerGet: return Hosts::Client;
        case Op::AudioMixerSet: return Hosts::Client;
        case Op::ScreenReplace: return Hosts::Client;
        case Op::ScreenReplaceList: return Hosts::Client;
        case Op::ScreenCloseCustom: return Hosts::Client;
        case Op::VirtualSectionSet: return Hosts::Client;
        case Op::VirtualChunkRemove: return Hosts::Client;
        case Op::LocalActorMove: return Hosts::Client;
        case Op::LocalActorVariableSet: return Hosts::Client;
        case Op::LocalActorVariableRemove: return Hosts::Client;
        case Op::PostEffectGet: return Hosts::Client;
        case Op::PostEffectAvailable: return Hosts::Client;
        case Op::ClientPerformanceGet: return Hosts::Client;
        case Op::MomentsStatus: return Hosts::Client;
        case Op::MomentsSave: return Hosts::Client;
        case Op::ServerTickMetricsGet: return Hosts::Server;
        case Op::ClientFullbrightSet: return Hosts::Client;
        case Op::ClientLightingGet: return Hosts::Client;
        case Op::ClientBlockLightingReplace: return Hosts::Client;
        case Op::ClientLightSampleAt: return Hosts::Client;
        case Op::ClientPointLightsReplace: return Hosts::Client;
        case Op::ClientPointLightsGet: return Hosts::Client;
        case Op::ServerActorSpawn: return Hosts::Server;
        case Op::ServerActorQuery: return Hosts::Server;
        case Op::ServerActorGet: return Hosts::Server;
        case Op::ServerActorPoseSet: return Hosts::Server;
        case Op::ServerActorAppearanceSet: return Hosts::Server;
        case Op::ServerActorVitalsSet: return Hosts::Server;
        case Op::ServerProjectileSpawn: return Hosts::Server;
        case Op::ServerFallingBlockSpawn: return Hosts::Server;
        case Op::ServerCrystalSpawn: return Hosts::Server;
        case Op::ServerActorTypes: return Hosts::Server;
        case Op::GpuBufferWriteBatch: return Hosts::Client;
        case Op::GpuResourcesGet: return Hosts::Client;
        case Op::GpuLayersGet: return Hosts::Client;
        case Op::GpuProfileEnable: return Hosts::Client;
        case Op::GpuProfileGet: return Hosts::Client;
        case Op::ReplayJobCancel: return Hosts::Client;
        case Op::ReplayJobsGet: return Hosts::Client;
        case Op::CustomScreenGet: return Hosts::Client;
        case Op::CustomScreenButtonsReplace: return Hosts::Client;
        case Op::ServerRegionRead: return Hosts::Server;
        case Op::ServerBlocksApply: return Hosts::Server;
        case Op::ServerActorTraitsGet: return Hosts::Server;
        case Op::ServerActorTraitsSet: return Hosts::Server;
        case Op::ServerRecipeRegister: return Hosts::Server;
        case Op::ServerRecipeList: return Hosts::Server;
        case Op::ServerRecipeRemove: return Hosts::Server;
        case Op::ServerContentOwned: return Hosts::Server;
        case Op::RemoteApiGet: return Hosts::Client;
        case Op::ServerClientApiGet: return Hosts::Server;
        case Op::TimerSet: return Hosts::Both;
        case Op::TimerList: return Hosts::Both;
        case Op::TimerAcknowledge: return Hosts::Both;
        case Op::TimerCancel: return Hosts::Both;
        case Op::DataJobSubmit: return Hosts::Both;
        case Op::DataJobList: return Hosts::Both;
        case Op::DataJobGet: return Hosts::Both;
        case Op::DataJobCancel: return Hosts::Both;
        case Op::DataJobRelease: return Hosts::Both;
        case Op::ClientRegionSnapshot: return Hosts::Client;
        case Op::ServerRegionSnapshotFull: return Hosts::Server;
        case Op::ServerActorNavigate: return Hosts::Server;
        case Op::ServerActorNavigationGet: return Hosts::Server;
        case Op::ServerActorHeldItemSet: return Hosts::Server;
        case Op::ServerActorHeldItemGet: return Hosts::Server;
        case Op::ServerActorEffectsGet: return Hosts::Server;
        case Op::ServerActorEffectSet: return Hosts::Server;
        case Op::ServerActorEffectsClear: return Hosts::Server;
        case Op::AsyncFramesSet: return Hosts::Client;
        case Op::AsyncTaskSubmit: return Hosts::Client;
        case Op::AsyncTaskCancel: return Hosts::Client;
        case Op::TerrainMaterialsSet: return Hosts::Client;
        case Op::ClientMovementTune: return Hosts::Client;
        case Op::WidgetPatchesSet: return Hosts::Client;
        case Op::MachineRead: return Hosts::Server;
        case Op::MachineWrite: return Hosts::Server;
        case Op::ChunkFeatureRegister: return Hosts::Server;
        case Op::ContentDimensionRegister: return Hosts::Server;
        }
        return Hosts::Both;
    }

    constexpr Hosts HostsOf(Event event) {
        switch (event) {
        case Event::Load: return Hosts::Both;
        case Event::Unload: return Hosts::Both;
        case Event::Tick: return Hosts::Both;
        case Event::Frame: return Hosts::Client;
        case Event::ChatReceived: return Hosts::Client;
        case Event::ChatSending: return Hosts::Client;
        case Event::Connected: return Hosts::Client;
        case Event::Disconnected: return Hosts::Client;
        case Event::Key: return Hosts::Client;
        case Event::Command: return Hosts::Both;
        case Event::Damage: return Hosts::Client;
        case Event::Death: return Hosts::Client;
        case Event::Respawned: return Hosts::Client;
        case Event::DimensionChanged: return Hosts::Client;
        case Event::ScreenChanged: return Hosts::Client;
        case Event::SlotChanged: return Hosts::Client;
        case Event::EntityAdded: return Hosts::Client;
        case Event::EntityRemoved: return Hosts::Client;
        case Event::Sound: return Hosts::Client;
        case Event::HttpResponse: return Hosts::Both;
        case Event::Packet: return Hosts::Client;
        case Event::Title: return Hosts::Client;
        case Event::SettingChanged: return Hosts::Client;
        case Event::Look: return Hosts::Client;
        case Event::MouseMove: return Hosts::Client;
        case Event::MouseButton: return Hosts::Client;
        case Event::MouseWheel: return Hosts::Client;
        case Event::KeyRaw: return Hosts::Client;
        case Event::TextInput: return Hosts::Client;
        case Event::ScreenRender: return Hosts::Client;
        case Event::SlotClick: return Hosts::Client;
        case Event::Interact: return Hosts::Client;
        case Event::ChunkLoaded: return Hosts::Client;
        case Event::ChunkUnloaded: return Hosts::Client;
        case Event::BlockChanged: return Hosts::Both;
        case Event::ResourcesReloaded: return Hosts::Client;
        case Event::LevelLoaded: return Hosts::Client;
        case Event::LevelUnloaded: return Hosts::Client;
        case Event::ModsLoaded: return Hosts::Both;
        case Event::ClientStopping: return Hosts::Client;
        case Event::Toast: return Hosts::Client;
        case Event::ModMessage: return Hosts::Both;
        case Event::Tooltip: return Hosts::Client;
        case Event::ScreenButton: return Hosts::Client;
        case Event::WindowFocus: return Hosts::Client;
        case Event::ServerPing: return Hosts::Client;
        case Event::PlayerJoin: return Hosts::Server;
        case Event::PlayerQuit: return Hosts::Server;
        case Event::PlayerChat: return Hosts::Server;
        case Event::BlockBreak: return Hosts::Server;
        case Event::BlockPlace: return Hosts::Server;
        case Event::PlayerDamage: return Hosts::Server;
        case Event::PlayerDeath: return Hosts::Server;
        case Event::PlayerRespawn: return Hosts::Server;
        case Event::PlayerUseBlock: return Hosts::Server;
        case Event::PlayerAttack: return Hosts::Server;
        case Event::EntityDamage: return Hosts::Server;
        case Event::EntityDeath: return Hosts::Server;
        case Event::EntitySpawn: return Hosts::Server;
        case Event::ItemConsume: return Hosts::Server;
        case Event::GameModeChange: return Hosts::Server;
        case Event::FormResponse: return Hosts::Server;
        case Event::PlayerMove: return Hosts::Server;
        case Event::Explosion: return Hosts::Server;
        case Event::ItemDrop: return Hosts::Server;
        case Event::ItemPickup: return Hosts::Server;
        case Event::ContainerOpen: return Hosts::Server;
        case Event::DimensionChange: return Hosts::Server;
        case Event::ServerCommand: return Hosts::Server;
        case Event::PreLogin: return Hosts::Server;
        case Event::SocketOpen: return Hosts::Both;
        case Event::SocketData: return Hosts::Both;
        case Event::SocketClose: return Hosts::Both;
        case Event::MicData: return Hosts::Client;
        case Event::GpuReadback: return Hosts::Client;
        case Event::GpuReset: return Hosts::Client;
        case Event::ChunkGenerated: return Hosts::Server;
        case Event::ModChannel: return Hosts::Both;
        case Event::ContentAnnounced: return Hosts::Client;
        case Event::ScreenReplaceFrame: return Hosts::Client;
        case Event::BeforeHandTick: return Hosts::Client;
        case Event::AfterHandTick: return Hosts::Client;
        case Event::AsyncTask: return Hosts::Client;
        case Event::ItemUse: return Hosts::Server;
        case Event::ContentActors: return Hosts::Server;
        }
        return Hosts::Both;
    }

    constexpr std::string_view NameOf(Op op) {
        switch (op) {
        case Op::Log: return "Log";
        case Op::Meta: return "Meta";
        case Op::Clock: return "Clock";
        case Op::ApiInfo: return "ApiInfo";
        case Op::Capabilities: return "Capabilities";
        case Op::PlayerState: return "PlayerState";
        case Op::PlayerEffects: return "PlayerEffects";
        case Op::PlayerLook: return "PlayerLook";
        case Op::ScoreboardGet: return "ScoreboardGet";
        case Op::BossbarList: return "BossbarList";
        case Op::Inventory: return "Inventory";
        case Op::InventorySelect: return "InventorySelect";
        case Op::InventoryDrop: return "InventoryDrop";
        case Op::InventorySwap: return "InventorySwap";
        case Op::InventoryClick: return "InventoryClick";
        case Op::InventoryOpen: return "InventoryOpen";
        case Op::InventoryClose: return "InventoryClose";
        case Op::ItemInfo: return "ItemInfo";
        case Op::ItemNames: return "ItemNames";
        case Op::SlotOverlay: return "SlotOverlay";
        case Op::SlotOverlayClear: return "SlotOverlayClear";
        case Op::WorldState: return "WorldState";
        case Op::Block: return "Block";
        case Op::Region: return "Region";
        case Op::Raycast: return "Raycast";
        case Op::Aim: return "Aim";
        case Op::FindBlocks: return "FindBlocks";
        case Op::ChunkLoaded: return "ChunkLoaded";
        case Op::BlockNames: return "BlockNames";
        case Op::BlockProps: return "BlockProps";
        case Op::BlockEntityData: return "BlockEntityData";
        case Op::DisplayName: return "DisplayName";
        case Op::BreakProgress: return "BreakProgress";
        case Op::MapChunk: return "MapChunk";
        case Op::Entities: return "Entities";
        case Op::EntityById: return "EntityById";
        case Op::PlayerList: return "PlayerList";
        case Op::Options: return "Options";
        case Op::OptionGet: return "OptionGet";
        case Op::OptionSet: return "OptionSet";
        case Op::Screen: return "Screen";
        case Op::Translate: return "Translate";
        case Op::ReloadResources: return "ReloadResources";
        case Op::PerspectiveGet: return "PerspectiveGet";
        case Op::PerspectiveSet: return "PerspectiveSet";
        case Op::ResourcePacks: return "ResourcePacks";
        case Op::InputDown: return "InputDown";
        case Op::InputOverride: return "InputOverride";
        case Op::KeyRegister: return "KeyRegister";
        case Op::InputActions: return "InputActions";
        case Op::MousePosition: return "MousePosition";
        case Op::Chat: return "Chat";
        case Op::Command: return "Command";
        case Op::LocalMessage: return "LocalMessage";
        case Op::CommandRegister: return "CommandRegister";
        case Op::CommandUnregister: return "CommandUnregister";
        case Op::ServerCommands: return "ServerCommands";
        case Op::Toast: return "Toast";
        case Op::Title: return "Title";
        case Op::ChatHistory: return "ChatHistory";
        case Op::TitleState: return "TitleState";
        case Op::SwingArm: return "SwingArm";
        case Op::UseItem: return "UseItem";
        case Op::UseOnBlock: return "UseOnBlock";
        case Op::AttackEntity: return "AttackEntity";
        case Op::InteractEntity: return "InteractEntity";
        case Op::BreakBlock: return "BreakBlock";
        case Op::Look: return "Look";
        case Op::Respawn: return "Respawn";
        case Op::Disconnect: return "Disconnect";
        case Op::PlaySound: return "PlaySound";
        case Op::Jump: return "Jump";
        case Op::UiSubmit: return "UiSubmit";
        case Op::UiClear: return "UiClear";
        case Op::UiMeasure: return "UiMeasure";
        case Op::GfxTextureCreate: return "GfxTextureCreate";
        case Op::GfxTextureUpdate: return "GfxTextureUpdate";
        case Op::GfxTextureDestroy: return "GfxTextureDestroy";
        case Op::GfxSubmit: return "GfxSubmit";
        case Op::GfxClear: return "GfxClear";
        case Op::GfxDisplay: return "GfxDisplay";
        case Op::GfxImageLoad: return "GfxImageLoad";
        case Op::InputGrab: return "InputGrab";
        case Op::NativeInfo: return "NativeInfo";
        case Op::StorageRead: return "StorageRead";
        case Op::StorageWrite: return "StorageWrite";
        case Op::StorageList: return "StorageList";
        case Op::StorageRemove: return "StorageRemove";
        case Op::StorageExists: return "StorageExists";
        case Op::StorageMakeDir: return "StorageMakeDir";
        case Op::HttpRequest: return "HttpRequest";
        case Op::PacketSend: return "PacketSend";
        case Op::PacketName: return "PacketName";
        case Op::SettingGet: return "SettingGet";
        case Op::SettingSet: return "SettingSet";
        case Op::SettingList: return "SettingList";
        case Op::ModList: return "ModList";
        case Op::IconSet: return "IconSet";
        case Op::OpenScreen: return "OpenScreen";
        case Op::OpenModSettings: return "OpenModSettings";
        case Op::TakeScreenshot: return "TakeScreenshot";
        case Op::CyclePerspective: return "CyclePerspective";
        case Op::CopyToClipboard: return "CopyToClipboard";
        case Op::OpenUrl: return "OpenUrl";
        case Op::ToggleHud: return "ToggleHud";
        case Op::ClipboardRead: return "ClipboardRead";
        case Op::WindowControl: return "WindowControl";
        case Op::ServerConnect: return "ServerConnect";
        case Op::CopyFile: return "CopyFile";
        case Op::MoveFile: return "MoveFile";
        case Op::DownloadFile: return "DownloadFile";
        case Op::CameraControl: return "CameraControl";
        case Op::CameraState: return "CameraState";
        case Op::WorldToScreen: return "WorldToScreen";
        case Op::PlayerMotion: return "PlayerMotion";
        case Op::PlayerTeleport: return "PlayerTeleport";
        case Op::PlayerModelPose: return "PlayerModelPose";
        case Op::PlayerSetLook: return "PlayerSetLook";
        case Op::WorldLines: return "WorldLines";
        case Op::WorldBoxes: return "WorldBoxes";
        case Op::ClientBlockSet: return "ClientBlockSet";
        case Op::ClientBlockGet: return "ClientBlockGet";
        case Op::PacketDrop: return "PacketDrop";
        case Op::PacketCounters: return "PacketCounters";
        case Op::PacketInject: return "PacketInject";
        case Op::HudElementSet: return "HudElementSet";
        case Op::DebugLines: return "DebugLines";
        case Op::FogSet: return "FogSet";
        case Op::ScreenTint: return "ScreenTint";
        case Op::EntityRenderOverride: return "EntityRenderOverride";
        case Op::WorldMesh: return "WorldMesh";
        case Op::WorldMeshClear: return "WorldMeshClear";
        case Op::FrameLimit: return "FrameLimit";
        case Op::WindowState: return "WindowState";
        case Op::ScreenButtonAdd: return "ScreenButtonAdd";
        case Op::ScreenButtonRemove: return "ScreenButtonRemove";
        case Op::ScreenOpenCustom: return "ScreenOpenCustom";
        case Op::TooltipAppend: return "TooltipAppend";
        case Op::LoadingOverlay: return "LoadingOverlay";
        case Op::SkinOverride: return "SkinOverride";
        case Op::AmbientSound: return "AmbientSound";
        case Op::ServerPing: return "ServerPing";
        case Op::ModSend: return "ModSend";
        case Op::PackRegister: return "PackRegister";
        case Op::ShaderPackSet: return "ShaderPackSet";
        case Op::ParticleSpawn: return "ParticleSpawn";
        case Op::KeyRegisterEx: return "KeyRegisterEx";
        case Op::ClientTime: return "ClientTime";
        case Op::ClientWeather: return "ClientWeather";
        case Op::ViewModel: return "ViewModel";
        case Op::BlockOutline: return "BlockOutline";
        case Op::EntityMesh: return "EntityMesh";
        case Op::EntityMeshClear: return "EntityMeshClear";
        case Op::SocketOpen: return "SocketOpen";
        case Op::SocketSend: return "SocketSend";
        case Op::SocketClose: return "SocketClose";
        case Op::ConnectionStats: return "ConnectionStats";
        case Op::AudioStreamOpen: return "AudioStreamOpen";
        case Op::AudioStreamWrite: return "AudioStreamWrite";
        case Op::AudioStreamUpdate: return "AudioStreamUpdate";
        case Op::AudioStreamClose: return "AudioStreamClose";
        case Op::SoundStop: return "SoundStop";
        case Op::MicList: return "MicList";
        case Op::MicStart: return "MicStart";
        case Op::MicStop: return "MicStop";
        case Op::MicState: return "MicState";
        case Op::PostEffect: return "PostEffect";
        case Op::GpuInfo: return "GpuInfo";
        case Op::GpuPackLoad: return "GpuPackLoad";
        case Op::GpuBufferCreate: return "GpuBufferCreate";
        case Op::GpuBufferWrite: return "GpuBufferWrite";
        case Op::GpuBufferRead: return "GpuBufferRead";
        case Op::GpuTextureCreate: return "GpuTextureCreate";
        case Op::GpuTextureWrite: return "GpuTextureWrite";
        case Op::GpuSamplerCreate: return "GpuSamplerCreate";
        case Op::GpuPipelineCreate: return "GpuPipelineCreate";
        case Op::GpuComputePipelineCreate: return "GpuComputePipelineCreate";
        case Op::GpuDestroy: return "GpuDestroy";
        case Op::GpuSubmit: return "GpuSubmit";
        case Op::GpuLayerClear: return "GpuLayerClear";
        case Op::GpuErrors: return "GpuErrors";
        case Op::CameraDetach: return "CameraDetach";
        case Op::CameraDetachGet: return "CameraDetachGet";
        case Op::BlockRemapSet: return "BlockRemapSet";
        case Op::BlockRemapClear: return "BlockRemapClear";
        case Op::BlockRemapState: return "BlockRemapState";
        case Op::EntityBonePose: return "EntityBonePose";
        case Op::EntityBonePoseClear: return "EntityBonePoseClear";
        case Op::AnimationStyleSet: return "AnimationStyleSet";
        case Op::HandState: return "HandState";
        case Op::Broadcast: return "Broadcast";
        case Op::PlayerMessage: return "PlayerMessage";
        case Op::Kick: return "Kick";
        case Op::OnlinePlayers: return "OnlinePlayers";
        case Op::Teleport: return "Teleport";
        case Op::SetBlock: return "SetBlock";
        case Op::BlockName: return "BlockName";
        case Op::ServerInfo: return "ServerInfo";
        case Op::GiveItem: return "GiveItem";
        case Op::PlayerInfo: return "PlayerInfo";
        case Op::PlayerSetGameMode: return "PlayerSetGameMode";
        case Op::PlayerSetHealth: return "PlayerSetHealth";
        case Op::PlayerDamage: return "PlayerDamage";
        case Op::PlayerKill: return "PlayerKill";
        case Op::PlayerSetFood: return "PlayerSetFood";
        case Op::PlayerAddExperience: return "PlayerAddExperience";
        case Op::PlayerEffectAdd: return "PlayerEffectAdd";
        case Op::PlayerEffectRemove: return "PlayerEffectRemove";
        case Op::PlayerInventory: return "PlayerInventory";
        case Op::PlayerSetSlot: return "PlayerSetSlot";
        case Op::PlayerClearInventory: return "PlayerClearInventory";
        case Op::PlayerSetVelocity: return "PlayerSetVelocity";
        case Op::PlayerTransferDimension: return "PlayerTransferDimension";
        case Op::PlayerTitle: return "PlayerTitle";
        case Op::PlayerActionBar: return "PlayerActionBar";
        case Op::PlayerSound: return "PlayerSound";
        case Op::PlayerTransfer: return "PlayerTransfer";
        case Op::PlayerSetOperator: return "PlayerSetOperator";
        case Op::PlayerForm: return "PlayerForm";
        case Op::PlayerRunCommand: return "PlayerRunCommand";
        case Op::PlayerSetSpawn: return "PlayerSetSpawn";
        case Op::PlayerByName: return "PlayerByName";
        case Op::BlockState: return "BlockState";
        case Op::BlockStateSet: return "BlockStateSet";
        case Op::Fill: return "Fill";
        case Op::TimeGet: return "TimeGet";
        case Op::TimeSet: return "TimeSet";
        case Op::WeatherSet: return "WeatherSet";
        case Op::GameRuleGet: return "GameRuleGet";
        case Op::GameRuleSet: return "GameRuleSet";
        case Op::DifficultySet: return "DifficultySet";
        case Op::Explode: return "Explode";
        case Op::HighestBlock: return "HighestBlock";
        case Op::ParticleAt: return "ParticleAt";
        case Op::DropItem: return "DropItem";
        case Op::WorldSpawnGet: return "WorldSpawnGet";
        case Op::WorldSpawnSet: return "WorldSpawnSet";
        case Op::EntitySpawn: return "EntitySpawn";
        case Op::EntityList: return "EntityList";
        case Op::EntityRemove: return "EntityRemove";
        case Op::EntityDamage: return "EntityDamage";
        case Op::EntityTeleport: return "EntityTeleport";
        case Op::EntitySetVelocity: return "EntitySetVelocity";
        case Op::EntityInfo: return "EntityInfo";
        case Op::EntitySetHealth: return "EntitySetHealth";
        case Op::RunCommand: return "RunCommand";
        case Op::MotdSet: return "MotdSet";
        case Op::LootTableOverride: return "LootTableOverride";
        case Op::LootTableGet: return "LootTableGet";
        case Op::EventAmend: return "EventAmend";
        case Op::ContentEntityRegister: return "ContentEntityRegister";
        case Op::ContentItemRegister: return "ContentItemRegister";
        case Op::ContentBlockRegister: return "ContentBlockRegister";
        case Op::ContentBiomeRegister: return "ContentBiomeRegister";
        case Op::ContentUnregister: return "ContentUnregister";
        case Op::ContentList: return "ContentList";
        case Op::ModChannelSend: return "ModChannelSend";
        case Op::ReplaySubmit: return "ReplaySubmit";
        case Op::ReplayResult: return "ReplayResult";
        case Op::ReplayStatus: return "ReplayStatus";
        case Op::ReplayTimelineGet: return "ReplayTimelineGet";
        case Op::LocalActorSpawn: return "LocalActorSpawn";
        case Op::LocalActorUpdate: return "LocalActorUpdate";
        case Op::LocalActorGet: return "LocalActorGet";
        case Op::LocalActorRemove: return "LocalActorRemove";
        case Op::LocalActorList: return "LocalActorList";
        case Op::ClientHeadless: return "ClientHeadless";
        case Op::GfxLayerConfigure: return "GfxLayerConfigure";
        case Op::GfxLayerGet: return "GfxLayerGet";
        case Op::GfxLayerList: return "GfxLayerList";
        case Op::GfxUsageGet: return "GfxUsageGet";
        case Op::GfxLayerPatchVertices: return "GfxLayerPatchVertices";
        case Op::GfxLayerPatchCommands: return "GfxLayerPatchCommands";
        case Op::BatchRead: return "BatchRead";
        case Op::BatchApply: return "BatchApply";
        case Op::BatchSupported: return "BatchSupported";
        case Op::ResourceLayerList: return "ResourceLayerList";
        case Op::ResourceLayerRead: return "ResourceLayerRead";
        case Op::ResourceLayerFiles: return "ResourceLayerFiles";
        case Op::ClientExit: return "ClientExit";
        case Op::ServicePublish: return "ServicePublish";
        case Op::ServiceRemove: return "ServiceRemove";
        case Op::ServiceList: return "ServiceList";
        case Op::PluginProfileGet: return "PluginProfileGet";
        case Op::PluginProfileReset: return "PluginProfileReset";
        case Op::PluginReloadSelf: return "PluginReloadSelf";
        case Op::PluginProfileEnable: return "PluginProfileEnable";
        case Op::RuntimeAssetsReplace: return "RuntimeAssetsReplace";
        case Op::RuntimeAssetsList: return "RuntimeAssetsList";
        case Op::AudioVoiceStart: return "AudioVoiceStart";
        case Op::AudioVoiceUpdate: return "AudioVoiceUpdate";
        case Op::AudioVoiceSeek: return "AudioVoiceSeek";
        case Op::AudioVoiceStop: return "AudioVoiceStop";
        case Op::AudioVoiceList: return "AudioVoiceList";
        case Op::AudioMixerGet: return "AudioMixerGet";
        case Op::AudioMixerSet: return "AudioMixerSet";
        case Op::ScreenReplace: return "ScreenReplace";
        case Op::ScreenReplaceList: return "ScreenReplaceList";
        case Op::ScreenCloseCustom: return "ScreenCloseCustom";
        case Op::VirtualSectionSet: return "VirtualSectionSet";
        case Op::VirtualChunkRemove: return "VirtualChunkRemove";
        case Op::LocalActorMove: return "LocalActorMove";
        case Op::LocalActorVariableSet: return "LocalActorVariableSet";
        case Op::LocalActorVariableRemove: return "LocalActorVariableRemove";
        case Op::PostEffectGet: return "PostEffectGet";
        case Op::PostEffectAvailable: return "PostEffectAvailable";
        case Op::ClientPerformanceGet: return "ClientPerformanceGet";
        case Op::MomentsStatus: return "MomentsStatus";
        case Op::MomentsSave: return "MomentsSave";
        case Op::ServerTickMetricsGet: return "ServerTickMetricsGet";
        case Op::ClientFullbrightSet: return "ClientFullbrightSet";
        case Op::ClientLightingGet: return "ClientLightingGet";
        case Op::ClientBlockLightingReplace: return "ClientBlockLightingReplace";
        case Op::ClientLightSampleAt: return "ClientLightSampleAt";
        case Op::ClientPointLightsReplace: return "ClientPointLightsReplace";
        case Op::ClientPointLightsGet: return "ClientPointLightsGet";
        case Op::ServerActorSpawn: return "ServerActorSpawn";
        case Op::ServerActorQuery: return "ServerActorQuery";
        case Op::ServerActorGet: return "ServerActorGet";
        case Op::ServerActorPoseSet: return "ServerActorPoseSet";
        case Op::ServerActorAppearanceSet: return "ServerActorAppearanceSet";
        case Op::ServerActorVitalsSet: return "ServerActorVitalsSet";
        case Op::ServerProjectileSpawn: return "ServerProjectileSpawn";
        case Op::ServerFallingBlockSpawn: return "ServerFallingBlockSpawn";
        case Op::ServerCrystalSpawn: return "ServerCrystalSpawn";
        case Op::ServerActorTypes: return "ServerActorTypes";
        case Op::GpuBufferWriteBatch: return "GpuBufferWriteBatch";
        case Op::GpuResourcesGet: return "GpuResourcesGet";
        case Op::GpuLayersGet: return "GpuLayersGet";
        case Op::GpuProfileEnable: return "GpuProfileEnable";
        case Op::GpuProfileGet: return "GpuProfileGet";
        case Op::ReplayJobCancel: return "ReplayJobCancel";
        case Op::ReplayJobsGet: return "ReplayJobsGet";
        case Op::CustomScreenGet: return "CustomScreenGet";
        case Op::CustomScreenButtonsReplace: return "CustomScreenButtonsReplace";
        case Op::ServerRegionRead: return "ServerRegionRead";
        case Op::ServerBlocksApply: return "ServerBlocksApply";
        case Op::ServerActorTraitsGet: return "ServerActorTraitsGet";
        case Op::ServerActorTraitsSet: return "ServerActorTraitsSet";
        case Op::ServerRecipeRegister: return "ServerRecipeRegister";
        case Op::ServerRecipeList: return "ServerRecipeList";
        case Op::ServerRecipeRemove: return "ServerRecipeRemove";
        case Op::ServerContentOwned: return "ServerContentOwned";
        case Op::RemoteApiGet: return "RemoteApiGet";
        case Op::ServerClientApiGet: return "ServerClientApiGet";
        case Op::TimerSet: return "TimerSet";
        case Op::TimerList: return "TimerList";
        case Op::TimerAcknowledge: return "TimerAcknowledge";
        case Op::TimerCancel: return "TimerCancel";
        case Op::DataJobSubmit: return "DataJobSubmit";
        case Op::DataJobList: return "DataJobList";
        case Op::DataJobGet: return "DataJobGet";
        case Op::DataJobCancel: return "DataJobCancel";
        case Op::DataJobRelease: return "DataJobRelease";
        case Op::ClientRegionSnapshot: return "ClientRegionSnapshot";
        case Op::ServerRegionSnapshotFull: return "ServerRegionSnapshotFull";
        case Op::ServerActorNavigate: return "ServerActorNavigate";
        case Op::ServerActorNavigationGet: return "ServerActorNavigationGet";
        case Op::ServerActorHeldItemSet: return "ServerActorHeldItemSet";
        case Op::ServerActorHeldItemGet: return "ServerActorHeldItemGet";
        case Op::ServerActorEffectsGet: return "ServerActorEffectsGet";
        case Op::ServerActorEffectSet: return "ServerActorEffectSet";
        case Op::ServerActorEffectsClear: return "ServerActorEffectsClear";
        case Op::AsyncFramesSet: return "AsyncFramesSet";
        case Op::AsyncTaskSubmit: return "AsyncTaskSubmit";
        case Op::AsyncTaskCancel: return "AsyncTaskCancel";
        case Op::TerrainMaterialsSet: return "TerrainMaterialsSet";
        case Op::ClientMovementTune: return "ClientMovementTune";
        case Op::WidgetPatchesSet: return "WidgetPatchesSet";
        case Op::MachineRead: return "MachineRead";
        case Op::MachineWrite: return "MachineWrite";
        case Op::ChunkFeatureRegister: return "ChunkFeatureRegister";
        case Op::ContentDimensionRegister: return "ContentDimensionRegister";
        }
        return "?";
    }

    constexpr std::string_view NameOf(Event event) {
        switch (event) {
        case Event::Load: return "Load";
        case Event::Unload: return "Unload";
        case Event::Tick: return "Tick";
        case Event::Frame: return "Frame";
        case Event::ChatReceived: return "ChatReceived";
        case Event::ChatSending: return "ChatSending";
        case Event::Connected: return "Connected";
        case Event::Disconnected: return "Disconnected";
        case Event::Key: return "Key";
        case Event::Command: return "Command";
        case Event::Damage: return "Damage";
        case Event::Death: return "Death";
        case Event::Respawned: return "Respawned";
        case Event::DimensionChanged: return "DimensionChanged";
        case Event::ScreenChanged: return "ScreenChanged";
        case Event::SlotChanged: return "SlotChanged";
        case Event::EntityAdded: return "EntityAdded";
        case Event::EntityRemoved: return "EntityRemoved";
        case Event::Sound: return "Sound";
        case Event::HttpResponse: return "HttpResponse";
        case Event::Packet: return "Packet";
        case Event::Title: return "Title";
        case Event::SettingChanged: return "SettingChanged";
        case Event::Look: return "Look";
        case Event::MouseMove: return "MouseMove";
        case Event::MouseButton: return "MouseButton";
        case Event::MouseWheel: return "MouseWheel";
        case Event::KeyRaw: return "KeyRaw";
        case Event::TextInput: return "TextInput";
        case Event::ScreenRender: return "ScreenRender";
        case Event::SlotClick: return "SlotClick";
        case Event::Interact: return "Interact";
        case Event::ChunkLoaded: return "ChunkLoaded";
        case Event::ChunkUnloaded: return "ChunkUnloaded";
        case Event::BlockChanged: return "BlockChanged";
        case Event::ResourcesReloaded: return "ResourcesReloaded";
        case Event::LevelLoaded: return "LevelLoaded";
        case Event::LevelUnloaded: return "LevelUnloaded";
        case Event::ModsLoaded: return "ModsLoaded";
        case Event::ClientStopping: return "ClientStopping";
        case Event::Toast: return "Toast";
        case Event::ModMessage: return "ModMessage";
        case Event::Tooltip: return "Tooltip";
        case Event::ScreenButton: return "ScreenButton";
        case Event::WindowFocus: return "WindowFocus";
        case Event::ServerPing: return "ServerPing";
        case Event::PlayerJoin: return "PlayerJoin";
        case Event::PlayerQuit: return "PlayerQuit";
        case Event::PlayerChat: return "PlayerChat";
        case Event::BlockBreak: return "BlockBreak";
        case Event::BlockPlace: return "BlockPlace";
        case Event::PlayerDamage: return "PlayerDamage";
        case Event::PlayerDeath: return "PlayerDeath";
        case Event::PlayerRespawn: return "PlayerRespawn";
        case Event::PlayerUseBlock: return "PlayerUseBlock";
        case Event::PlayerAttack: return "PlayerAttack";
        case Event::EntityDamage: return "EntityDamage";
        case Event::EntityDeath: return "EntityDeath";
        case Event::EntitySpawn: return "EntitySpawn";
        case Event::ItemConsume: return "ItemConsume";
        case Event::GameModeChange: return "GameModeChange";
        case Event::FormResponse: return "FormResponse";
        case Event::PlayerMove: return "PlayerMove";
        case Event::Explosion: return "Explosion";
        case Event::ItemDrop: return "ItemDrop";
        case Event::ItemPickup: return "ItemPickup";
        case Event::ContainerOpen: return "ContainerOpen";
        case Event::DimensionChange: return "DimensionChange";
        case Event::ServerCommand: return "ServerCommand";
        case Event::PreLogin: return "PreLogin";
        case Event::SocketOpen: return "SocketOpen";
        case Event::SocketData: return "SocketData";
        case Event::SocketClose: return "SocketClose";
        case Event::MicData: return "MicData";
        case Event::GpuReadback: return "GpuReadback";
        case Event::GpuReset: return "GpuReset";
        case Event::ChunkGenerated: return "ChunkGenerated";
        case Event::ModChannel: return "ModChannel";
        case Event::ContentAnnounced: return "ContentAnnounced";
        case Event::ScreenReplaceFrame: return "ScreenReplaceFrame";
        case Event::BeforeHandTick: return "BeforeHandTick";
        case Event::AfterHandTick: return "AfterHandTick";
        case Event::AsyncTask: return "AsyncTask";
        case Event::ItemUse: return "ItemUse";
        case Event::ContentActors: return "ContentActors";
        }
        return "?";
    }

    constexpr std::string_view SnakeName(Event event) {
        switch (event) {
        case Event::Load: return "load";
        case Event::Unload: return "unload";
        case Event::Tick: return "tick";
        case Event::Frame: return "frame";
        case Event::ChatReceived: return "chat_received";
        case Event::ChatSending: return "chat_sending";
        case Event::Connected: return "connected";
        case Event::Disconnected: return "disconnected";
        case Event::Key: return "key";
        case Event::Command: return "command";
        case Event::Damage: return "damage";
        case Event::Death: return "death";
        case Event::Respawned: return "respawned";
        case Event::DimensionChanged: return "dimension_changed";
        case Event::ScreenChanged: return "screen_changed";
        case Event::SlotChanged: return "slot_changed";
        case Event::EntityAdded: return "entity_added";
        case Event::EntityRemoved: return "entity_removed";
        case Event::Sound: return "sound";
        case Event::HttpResponse: return "http_response";
        case Event::Packet: return "packet";
        case Event::Title: return "title";
        case Event::SettingChanged: return "setting_changed";
        case Event::Look: return "look";
        case Event::MouseMove: return "mouse_move";
        case Event::MouseButton: return "mouse_button";
        case Event::MouseWheel: return "mouse_wheel";
        case Event::KeyRaw: return "key_raw";
        case Event::TextInput: return "text_input";
        case Event::ScreenRender: return "screen_render";
        case Event::SlotClick: return "slot_click";
        case Event::Interact: return "interact";
        case Event::ChunkLoaded: return "chunk_loaded";
        case Event::ChunkUnloaded: return "chunk_unloaded";
        case Event::BlockChanged: return "block_changed";
        case Event::ResourcesReloaded: return "resources_reloaded";
        case Event::LevelLoaded: return "level_loaded";
        case Event::LevelUnloaded: return "level_unloaded";
        case Event::ModsLoaded: return "mods_loaded";
        case Event::ClientStopping: return "client_stopping";
        case Event::Toast: return "toast";
        case Event::ModMessage: return "mod_message";
        case Event::Tooltip: return "tooltip";
        case Event::ScreenButton: return "screen_button";
        case Event::WindowFocus: return "window_focus";
        case Event::ServerPing: return "server_ping";
        case Event::PlayerJoin: return "player_join";
        case Event::PlayerQuit: return "player_quit";
        case Event::PlayerChat: return "player_chat";
        case Event::BlockBreak: return "block_break";
        case Event::BlockPlace: return "block_place";
        case Event::PlayerDamage: return "player_damage";
        case Event::PlayerDeath: return "player_death";
        case Event::PlayerRespawn: return "player_respawn";
        case Event::PlayerUseBlock: return "player_use_block";
        case Event::PlayerAttack: return "player_attack";
        case Event::EntityDamage: return "entity_damage";
        case Event::EntityDeath: return "entity_death";
        case Event::EntitySpawn: return "entity_spawn";
        case Event::ItemConsume: return "item_consume";
        case Event::GameModeChange: return "game_mode_change";
        case Event::FormResponse: return "form_response";
        case Event::PlayerMove: return "player_move";
        case Event::Explosion: return "explosion";
        case Event::ItemDrop: return "item_drop";
        case Event::ItemPickup: return "item_pickup";
        case Event::ContainerOpen: return "container_open";
        case Event::DimensionChange: return "dimension_change";
        case Event::ServerCommand: return "server_command";
        case Event::PreLogin: return "pre_login";
        case Event::SocketOpen: return "socket_open";
        case Event::SocketData: return "socket_data";
        case Event::SocketClose: return "socket_close";
        case Event::MicData: return "mic_data";
        case Event::GpuReadback: return "gpu_readback";
        case Event::GpuReset: return "gpu_reset";
        case Event::ChunkGenerated: return "chunk_generated";
        case Event::ModChannel: return "mod_channel";
        case Event::ContentAnnounced: return "content_announced";
        case Event::ScreenReplaceFrame: return "screen_replace_frame";
        case Event::BeforeHandTick: return "before_hand_tick";
        case Event::AfterHandTick: return "after_hand_tick";
        case Event::AsyncTask: return "async_task";
        case Event::ItemUse: return "item_use";
        case Event::ContentActors: return "content_actors";
        }
        return {};
    }

    constexpr std::string_view SnakeName(Op op) {
        switch (op) {
        case Op::Log: return "log";
        case Op::Meta: return "meta";
        case Op::Clock: return "clock";
        case Op::ApiInfo: return "api_info";
        case Op::Capabilities: return "capabilities";
        case Op::PlayerState: return "player_state";
        case Op::PlayerEffects: return "player_effects";
        case Op::PlayerLook: return "player_look";
        case Op::ScoreboardGet: return "scoreboard_get";
        case Op::BossbarList: return "bossbar_list";
        case Op::Inventory: return "inventory";
        case Op::InventorySelect: return "inventory_select";
        case Op::InventoryDrop: return "inventory_drop";
        case Op::InventorySwap: return "inventory_swap";
        case Op::InventoryClick: return "inventory_click";
        case Op::InventoryOpen: return "inventory_open";
        case Op::InventoryClose: return "inventory_close";
        case Op::ItemInfo: return "item_info";
        case Op::ItemNames: return "item_names";
        case Op::SlotOverlay: return "slot_overlay";
        case Op::SlotOverlayClear: return "slot_overlay_clear";
        case Op::WorldState: return "world_state";
        case Op::Block: return "block";
        case Op::Region: return "region";
        case Op::Raycast: return "raycast";
        case Op::Aim: return "aim";
        case Op::FindBlocks: return "find_blocks";
        case Op::ChunkLoaded: return "chunk_loaded";
        case Op::BlockNames: return "block_names";
        case Op::BlockProps: return "block_props";
        case Op::BlockEntityData: return "block_entity_data";
        case Op::DisplayName: return "display_name";
        case Op::BreakProgress: return "break_progress";
        case Op::MapChunk: return "map_chunk";
        case Op::Entities: return "entities";
        case Op::EntityById: return "entity_by_id";
        case Op::PlayerList: return "player_list";
        case Op::Options: return "options";
        case Op::OptionGet: return "option_get";
        case Op::OptionSet: return "option_set";
        case Op::Screen: return "screen";
        case Op::Translate: return "translate";
        case Op::ReloadResources: return "reload_resources";
        case Op::PerspectiveGet: return "perspective_get";
        case Op::PerspectiveSet: return "perspective_set";
        case Op::ResourcePacks: return "resource_packs";
        case Op::InputDown: return "input_down";
        case Op::InputOverride: return "input_override";
        case Op::KeyRegister: return "key_register";
        case Op::InputActions: return "input_actions";
        case Op::MousePosition: return "mouse_position";
        case Op::Chat: return "chat";
        case Op::Command: return "command";
        case Op::LocalMessage: return "local_message";
        case Op::CommandRegister: return "command_register";
        case Op::CommandUnregister: return "command_unregister";
        case Op::ServerCommands: return "server_commands";
        case Op::Toast: return "toast";
        case Op::Title: return "title";
        case Op::ChatHistory: return "chat_history";
        case Op::TitleState: return "title_state";
        case Op::SwingArm: return "swing_arm";
        case Op::UseItem: return "use_item";
        case Op::UseOnBlock: return "use_on_block";
        case Op::AttackEntity: return "attack_entity";
        case Op::InteractEntity: return "interact_entity";
        case Op::BreakBlock: return "break_block";
        case Op::Look: return "look";
        case Op::Respawn: return "respawn";
        case Op::Disconnect: return "disconnect";
        case Op::PlaySound: return "play_sound";
        case Op::Jump: return "jump";
        case Op::UiSubmit: return "ui_submit";
        case Op::UiClear: return "ui_clear";
        case Op::UiMeasure: return "ui_measure";
        case Op::GfxTextureCreate: return "gfx_texture_create";
        case Op::GfxTextureUpdate: return "gfx_texture_update";
        case Op::GfxTextureDestroy: return "gfx_texture_destroy";
        case Op::GfxSubmit: return "gfx_submit";
        case Op::GfxClear: return "gfx_clear";
        case Op::GfxDisplay: return "gfx_display";
        case Op::GfxImageLoad: return "gfx_image_load";
        case Op::InputGrab: return "input_grab";
        case Op::NativeInfo: return "native_info";
        case Op::StorageRead: return "storage_read";
        case Op::StorageWrite: return "storage_write";
        case Op::StorageList: return "storage_list";
        case Op::StorageRemove: return "storage_remove";
        case Op::StorageExists: return "storage_exists";
        case Op::StorageMakeDir: return "storage_make_dir";
        case Op::HttpRequest: return "http_request";
        case Op::PacketSend: return "packet_send";
        case Op::PacketName: return "packet_name";
        case Op::SettingGet: return "setting_get";
        case Op::SettingSet: return "setting_set";
        case Op::SettingList: return "setting_list";
        case Op::ModList: return "mod_list";
        case Op::IconSet: return "icon_set";
        case Op::OpenScreen: return "open_screen";
        case Op::OpenModSettings: return "open_mod_settings";
        case Op::TakeScreenshot: return "take_screenshot";
        case Op::CyclePerspective: return "cycle_perspective";
        case Op::CopyToClipboard: return "copy_to_clipboard";
        case Op::OpenUrl: return "open_url";
        case Op::ToggleHud: return "toggle_hud";
        case Op::ClipboardRead: return "clipboard_read";
        case Op::WindowControl: return "window_control";
        case Op::ServerConnect: return "server_connect";
        case Op::CopyFile: return "copy_file";
        case Op::MoveFile: return "move_file";
        case Op::DownloadFile: return "download_file";
        case Op::CameraControl: return "camera_control";
        case Op::CameraState: return "camera_state";
        case Op::WorldToScreen: return "world_to_screen";
        case Op::PlayerMotion: return "player_motion";
        case Op::PlayerTeleport: return "player_teleport";
        case Op::PlayerModelPose: return "player_model_pose";
        case Op::PlayerSetLook: return "player_set_look";
        case Op::WorldLines: return "world_lines";
        case Op::WorldBoxes: return "world_boxes";
        case Op::ClientBlockSet: return "client_block_set";
        case Op::ClientBlockGet: return "client_block_get";
        case Op::PacketDrop: return "packet_drop";
        case Op::PacketCounters: return "packet_counters";
        case Op::PacketInject: return "packet_inject";
        case Op::HudElementSet: return "hud_element_set";
        case Op::DebugLines: return "debug_lines";
        case Op::FogSet: return "fog_set";
        case Op::ScreenTint: return "screen_tint";
        case Op::EntityRenderOverride: return "entity_render_override";
        case Op::WorldMesh: return "world_mesh";
        case Op::WorldMeshClear: return "world_mesh_clear";
        case Op::FrameLimit: return "frame_limit";
        case Op::WindowState: return "window_state";
        case Op::ScreenButtonAdd: return "screen_button_add";
        case Op::ScreenButtonRemove: return "screen_button_remove";
        case Op::ScreenOpenCustom: return "screen_open_custom";
        case Op::TooltipAppend: return "tooltip_append";
        case Op::LoadingOverlay: return "loading_overlay";
        case Op::SkinOverride: return "skin_override";
        case Op::AmbientSound: return "ambient_sound";
        case Op::ServerPing: return "server_ping";
        case Op::ModSend: return "mod_send";
        case Op::PackRegister: return "pack_register";
        case Op::ShaderPackSet: return "shader_pack_set";
        case Op::ParticleSpawn: return "particle_spawn";
        case Op::KeyRegisterEx: return "key_register_ex";
        case Op::ClientTime: return "client_time";
        case Op::ClientWeather: return "client_weather";
        case Op::ViewModel: return "view_model";
        case Op::BlockOutline: return "block_outline";
        case Op::EntityMesh: return "entity_mesh";
        case Op::EntityMeshClear: return "entity_mesh_clear";
        case Op::SocketOpen: return "socket_open";
        case Op::SocketSend: return "socket_send";
        case Op::SocketClose: return "socket_close";
        case Op::ConnectionStats: return "connection_stats";
        case Op::AudioStreamOpen: return "audio_stream_open";
        case Op::AudioStreamWrite: return "audio_stream_write";
        case Op::AudioStreamUpdate: return "audio_stream_update";
        case Op::AudioStreamClose: return "audio_stream_close";
        case Op::SoundStop: return "sound_stop";
        case Op::MicList: return "mic_list";
        case Op::MicStart: return "mic_start";
        case Op::MicStop: return "mic_stop";
        case Op::MicState: return "mic_state";
        case Op::PostEffect: return "post_effect";
        case Op::GpuInfo: return "gpu_info";
        case Op::GpuPackLoad: return "gpu_pack_load";
        case Op::GpuBufferCreate: return "gpu_buffer_create";
        case Op::GpuBufferWrite: return "gpu_buffer_write";
        case Op::GpuBufferRead: return "gpu_buffer_read";
        case Op::GpuTextureCreate: return "gpu_texture_create";
        case Op::GpuTextureWrite: return "gpu_texture_write";
        case Op::GpuSamplerCreate: return "gpu_sampler_create";
        case Op::GpuPipelineCreate: return "gpu_pipeline_create";
        case Op::GpuComputePipelineCreate: return "gpu_compute_pipeline_create";
        case Op::GpuDestroy: return "gpu_destroy";
        case Op::GpuSubmit: return "gpu_submit";
        case Op::GpuLayerClear: return "gpu_layer_clear";
        case Op::GpuErrors: return "gpu_errors";
        case Op::CameraDetach: return "camera_detach";
        case Op::CameraDetachGet: return "camera_detach_get";
        case Op::BlockRemapSet: return "block_remap_set";
        case Op::BlockRemapClear: return "block_remap_clear";
        case Op::BlockRemapState: return "block_remap_state";
        case Op::EntityBonePose: return "entity_bone_pose";
        case Op::EntityBonePoseClear: return "entity_bone_pose_clear";
        case Op::AnimationStyleSet: return "animation_style_set";
        case Op::HandState: return "hand_state";
        case Op::Broadcast: return "broadcast";
        case Op::PlayerMessage: return "player_message";
        case Op::Kick: return "kick";
        case Op::OnlinePlayers: return "online_players";
        case Op::Teleport: return "teleport";
        case Op::SetBlock: return "set_block";
        case Op::BlockName: return "block_name";
        case Op::ServerInfo: return "server_info";
        case Op::GiveItem: return "give_item";
        case Op::PlayerInfo: return "player_info";
        case Op::PlayerSetGameMode: return "player_set_game_mode";
        case Op::PlayerSetHealth: return "player_set_health";
        case Op::PlayerDamage: return "player_damage";
        case Op::PlayerKill: return "player_kill";
        case Op::PlayerSetFood: return "player_set_food";
        case Op::PlayerAddExperience: return "player_add_experience";
        case Op::PlayerEffectAdd: return "player_effect_add";
        case Op::PlayerEffectRemove: return "player_effect_remove";
        case Op::PlayerInventory: return "player_inventory";
        case Op::PlayerSetSlot: return "player_set_slot";
        case Op::PlayerClearInventory: return "player_clear_inventory";
        case Op::PlayerSetVelocity: return "player_set_velocity";
        case Op::PlayerTransferDimension: return "player_transfer_dimension";
        case Op::PlayerTitle: return "player_title";
        case Op::PlayerActionBar: return "player_action_bar";
        case Op::PlayerSound: return "player_sound";
        case Op::PlayerTransfer: return "player_transfer";
        case Op::PlayerSetOperator: return "player_set_operator";
        case Op::PlayerForm: return "player_form";
        case Op::PlayerRunCommand: return "player_run_command";
        case Op::PlayerSetSpawn: return "player_set_spawn";
        case Op::PlayerByName: return "player_by_name";
        case Op::BlockState: return "block_state";
        case Op::BlockStateSet: return "block_state_set";
        case Op::Fill: return "fill";
        case Op::TimeGet: return "time_get";
        case Op::TimeSet: return "time_set";
        case Op::WeatherSet: return "weather_set";
        case Op::GameRuleGet: return "game_rule_get";
        case Op::GameRuleSet: return "game_rule_set";
        case Op::DifficultySet: return "difficulty_set";
        case Op::Explode: return "explode";
        case Op::HighestBlock: return "highest_block";
        case Op::ParticleAt: return "particle_at";
        case Op::DropItem: return "drop_item";
        case Op::WorldSpawnGet: return "world_spawn_get";
        case Op::WorldSpawnSet: return "world_spawn_set";
        case Op::EntitySpawn: return "entity_spawn";
        case Op::EntityList: return "entity_list";
        case Op::EntityRemove: return "entity_remove";
        case Op::EntityDamage: return "entity_damage";
        case Op::EntityTeleport: return "entity_teleport";
        case Op::EntitySetVelocity: return "entity_set_velocity";
        case Op::EntityInfo: return "entity_info";
        case Op::EntitySetHealth: return "entity_set_health";
        case Op::RunCommand: return "run_command";
        case Op::MotdSet: return "motd_set";
        case Op::LootTableOverride: return "loot_table_override";
        case Op::LootTableGet: return "loot_table_get";
        case Op::EventAmend: return "event_amend";
        case Op::ContentEntityRegister: return "content_entity_register";
        case Op::ContentItemRegister: return "content_item_register";
        case Op::ContentBlockRegister: return "content_block_register";
        case Op::ContentBiomeRegister: return "content_biome_register";
        case Op::ContentUnregister: return "content_unregister";
        case Op::ContentList: return "content_list";
        case Op::ModChannelSend: return "mod_channel_send";
        case Op::ReplaySubmit: return "replay_submit";
        case Op::ReplayResult: return "replay_result";
        case Op::ReplayStatus: return "replay_status";
        case Op::ReplayTimelineGet: return "replay_timeline_get";
        case Op::LocalActorSpawn: return "local_actor_spawn";
        case Op::LocalActorUpdate: return "local_actor_update";
        case Op::LocalActorGet: return "local_actor_get";
        case Op::LocalActorRemove: return "local_actor_remove";
        case Op::LocalActorList: return "local_actor_list";
        case Op::ClientHeadless: return "client_headless";
        case Op::GfxLayerConfigure: return "gfx_layer_configure";
        case Op::GfxLayerGet: return "gfx_layer_get";
        case Op::GfxLayerList: return "gfx_layer_list";
        case Op::GfxUsageGet: return "gfx_usage_get";
        case Op::GfxLayerPatchVertices: return "gfx_layer_patch_vertices";
        case Op::GfxLayerPatchCommands: return "gfx_layer_patch_commands";
        case Op::BatchRead: return "batch_read";
        case Op::BatchApply: return "batch_apply";
        case Op::BatchSupported: return "batch_supported";
        case Op::ResourceLayerList: return "resource_layer_list";
        case Op::ResourceLayerRead: return "resource_layer_read";
        case Op::ResourceLayerFiles: return "resource_layer_files";
        case Op::ClientExit: return "client_exit";
        case Op::ServicePublish: return "service_publish";
        case Op::ServiceRemove: return "service_remove";
        case Op::ServiceList: return "service_list";
        case Op::PluginProfileGet: return "plugin_profile_get";
        case Op::PluginProfileReset: return "plugin_profile_reset";
        case Op::PluginReloadSelf: return "plugin_reload_self";
        case Op::PluginProfileEnable: return "plugin_profile_enable";
        case Op::RuntimeAssetsReplace: return "runtime_assets_replace";
        case Op::RuntimeAssetsList: return "runtime_assets_list";
        case Op::AudioVoiceStart: return "audio_voice_start";
        case Op::AudioVoiceUpdate: return "audio_voice_update";
        case Op::AudioVoiceSeek: return "audio_voice_seek";
        case Op::AudioVoiceStop: return "audio_voice_stop";
        case Op::AudioVoiceList: return "audio_voice_list";
        case Op::AudioMixerGet: return "audio_mixer_get";
        case Op::AudioMixerSet: return "audio_mixer_set";
        case Op::ScreenReplace: return "screen_replace";
        case Op::ScreenReplaceList: return "screen_replace_list";
        case Op::ScreenCloseCustom: return "screen_close_custom";
        case Op::VirtualSectionSet: return "virtual_section_set";
        case Op::VirtualChunkRemove: return "virtual_chunk_remove";
        case Op::LocalActorMove: return "local_actor_move";
        case Op::LocalActorVariableSet: return "local_actor_variable_set";
        case Op::LocalActorVariableRemove: return "local_actor_variable_remove";
        case Op::PostEffectGet: return "post_effect_get";
        case Op::PostEffectAvailable: return "post_effect_available";
        case Op::ClientPerformanceGet: return "client_performance_get";
        case Op::MomentsStatus: return "moments_status";
        case Op::MomentsSave: return "moments_save";
        case Op::ServerTickMetricsGet: return "server_tick_metrics_get";
        case Op::ClientFullbrightSet: return "client_fullbright_set";
        case Op::ClientLightingGet: return "client_lighting_get";
        case Op::ClientBlockLightingReplace: return "client_block_lighting_replace";
        case Op::ClientLightSampleAt: return "client_light_sample_at";
        case Op::ClientPointLightsReplace: return "client_point_lights_replace";
        case Op::ClientPointLightsGet: return "client_point_lights_get";
        case Op::ServerActorSpawn: return "server_actor_spawn";
        case Op::ServerActorQuery: return "server_actor_query";
        case Op::ServerActorGet: return "server_actor_get";
        case Op::ServerActorPoseSet: return "server_actor_pose_set";
        case Op::ServerActorAppearanceSet: return "server_actor_appearance_set";
        case Op::ServerActorVitalsSet: return "server_actor_vitals_set";
        case Op::ServerProjectileSpawn: return "server_projectile_spawn";
        case Op::ServerFallingBlockSpawn: return "server_falling_block_spawn";
        case Op::ServerCrystalSpawn: return "server_crystal_spawn";
        case Op::ServerActorTypes: return "server_actor_types";
        case Op::GpuBufferWriteBatch: return "gpu_buffer_write_batch";
        case Op::GpuResourcesGet: return "gpu_resources_get";
        case Op::GpuLayersGet: return "gpu_layers_get";
        case Op::GpuProfileEnable: return "gpu_profile_enable";
        case Op::GpuProfileGet: return "gpu_profile_get";
        case Op::ReplayJobCancel: return "replay_job_cancel";
        case Op::ReplayJobsGet: return "replay_jobs_get";
        case Op::CustomScreenGet: return "custom_screen_get";
        case Op::CustomScreenButtonsReplace: return "custom_screen_buttons_replace";
        case Op::ServerRegionRead: return "server_region_read";
        case Op::ServerBlocksApply: return "server_blocks_apply";
        case Op::ServerActorTraitsGet: return "server_actor_traits_get";
        case Op::ServerActorTraitsSet: return "server_actor_traits_set";
        case Op::ServerRecipeRegister: return "server_recipe_register";
        case Op::ServerRecipeList: return "server_recipe_list";
        case Op::ServerRecipeRemove: return "server_recipe_remove";
        case Op::ServerContentOwned: return "server_content_owned";
        case Op::RemoteApiGet: return "remote_api_get";
        case Op::ServerClientApiGet: return "server_client_api_get";
        case Op::TimerSet: return "timer_set";
        case Op::TimerList: return "timer_list";
        case Op::TimerAcknowledge: return "timer_acknowledge";
        case Op::TimerCancel: return "timer_cancel";
        case Op::DataJobSubmit: return "data_job_submit";
        case Op::DataJobList: return "data_job_list";
        case Op::DataJobGet: return "data_job_get";
        case Op::DataJobCancel: return "data_job_cancel";
        case Op::DataJobRelease: return "data_job_release";
        case Op::ClientRegionSnapshot: return "client_region_snapshot";
        case Op::ServerRegionSnapshotFull: return "server_region_snapshot_full";
        case Op::ServerActorNavigate: return "server_actor_navigate";
        case Op::ServerActorNavigationGet: return "server_actor_navigation_get";
        case Op::ServerActorHeldItemSet: return "server_actor_held_item_set";
        case Op::ServerActorHeldItemGet: return "server_actor_held_item_get";
        case Op::ServerActorEffectsGet: return "server_actor_effects_get";
        case Op::ServerActorEffectSet: return "server_actor_effect_set";
        case Op::ServerActorEffectsClear: return "server_actor_effects_clear";
        case Op::AsyncFramesSet: return "async_frames_set";
        case Op::AsyncTaskSubmit: return "async_task_submit";
        case Op::AsyncTaskCancel: return "async_task_cancel";
        case Op::TerrainMaterialsSet: return "terrain_materials_set";
        case Op::ClientMovementTune: return "client_movement_tune";
        case Op::WidgetPatchesSet: return "widget_patches_set";
        case Op::MachineRead: return "machine_read";
        case Op::MachineWrite: return "machine_write";
        case Op::ChunkFeatureRegister: return "chunk_feature_register";
        case Op::ContentDimensionRegister: return "content_dimension_register";
        }
        return {};
    }

    constexpr bool Cancellable(Event event) {
        switch (event) {
        case Event::Load: return false;
        case Event::Unload: return false;
        case Event::Tick: return false;
        case Event::Frame: return false;
        case Event::ChatReceived: return true;
        case Event::ChatSending: return true;
        case Event::Connected: return false;
        case Event::Disconnected: return false;
        case Event::Key: return false;
        case Event::Command: return false;
        case Event::Damage: return false;
        case Event::Death: return false;
        case Event::Respawned: return false;
        case Event::DimensionChanged: return false;
        case Event::ScreenChanged: return false;
        case Event::SlotChanged: return false;
        case Event::EntityAdded: return false;
        case Event::EntityRemoved: return false;
        case Event::Sound: return true;
        case Event::HttpResponse: return false;
        case Event::Packet: return true;
        case Event::Title: return true;
        case Event::SettingChanged: return false;
        case Event::Look: return true;
        case Event::MouseMove: return false;
        case Event::MouseButton: return true;
        case Event::MouseWheel: return true;
        case Event::KeyRaw: return true;
        case Event::TextInput: return true;
        case Event::ScreenRender: return false;
        case Event::SlotClick: return true;
        case Event::Interact: return true;
        case Event::ChunkLoaded: return false;
        case Event::ChunkUnloaded: return false;
        case Event::BlockChanged: return false;
        case Event::ResourcesReloaded: return false;
        case Event::LevelLoaded: return false;
        case Event::LevelUnloaded: return false;
        case Event::ModsLoaded: return false;
        case Event::ClientStopping: return false;
        case Event::Toast: return true;
        case Event::ModMessage: return false;
        case Event::Tooltip: return false;
        case Event::ScreenButton: return false;
        case Event::WindowFocus: return false;
        case Event::ServerPing: return false;
        case Event::PlayerJoin: return false;
        case Event::PlayerQuit: return false;
        case Event::PlayerChat: return true;
        case Event::BlockBreak: return true;
        case Event::BlockPlace: return true;
        case Event::PlayerDamage: return true;
        case Event::PlayerDeath: return false;
        case Event::PlayerRespawn: return false;
        case Event::PlayerUseBlock: return true;
        case Event::PlayerAttack: return true;
        case Event::EntityDamage: return true;
        case Event::EntityDeath: return false;
        case Event::EntitySpawn: return true;
        case Event::ItemConsume: return true;
        case Event::GameModeChange: return false;
        case Event::FormResponse: return false;
        case Event::PlayerMove: return false;
        case Event::Explosion: return true;
        case Event::ItemDrop: return true;
        case Event::ItemPickup: return true;
        case Event::ContainerOpen: return true;
        case Event::DimensionChange: return false;
        case Event::ServerCommand: return true;
        case Event::PreLogin: return true;
        case Event::SocketOpen: return false;
        case Event::SocketData: return false;
        case Event::SocketClose: return false;
        case Event::MicData: return false;
        case Event::GpuReadback: return false;
        case Event::GpuReset: return false;
        case Event::ChunkGenerated: return false;
        case Event::ModChannel: return false;
        case Event::ContentAnnounced: return false;
        case Event::ScreenReplaceFrame: return true;
        case Event::BeforeHandTick: return false;
        case Event::AfterHandTick: return false;
        case Event::AsyncTask: return false;
        case Event::ItemUse: return true;
        case Event::ContentActors: return false;
        }
        return false;
    }

    inline constexpr std::array<Op, 373> kAllOps = {
        Op::Log,
        Op::Meta,
        Op::Clock,
        Op::ApiInfo,
        Op::Capabilities,
        Op::PlayerState,
        Op::PlayerEffects,
        Op::PlayerLook,
        Op::ScoreboardGet,
        Op::BossbarList,
        Op::Inventory,
        Op::InventorySelect,
        Op::InventoryDrop,
        Op::InventorySwap,
        Op::InventoryClick,
        Op::InventoryOpen,
        Op::InventoryClose,
        Op::ItemInfo,
        Op::ItemNames,
        Op::SlotOverlay,
        Op::SlotOverlayClear,
        Op::WorldState,
        Op::Block,
        Op::Region,
        Op::Raycast,
        Op::Aim,
        Op::FindBlocks,
        Op::ChunkLoaded,
        Op::BlockNames,
        Op::BlockProps,
        Op::BlockEntityData,
        Op::DisplayName,
        Op::BreakProgress,
        Op::MapChunk,
        Op::Entities,
        Op::EntityById,
        Op::PlayerList,
        Op::Options,
        Op::OptionGet,
        Op::OptionSet,
        Op::Screen,
        Op::Translate,
        Op::ReloadResources,
        Op::PerspectiveGet,
        Op::PerspectiveSet,
        Op::ResourcePacks,
        Op::InputDown,
        Op::InputOverride,
        Op::KeyRegister,
        Op::InputActions,
        Op::MousePosition,
        Op::Chat,
        Op::Command,
        Op::LocalMessage,
        Op::CommandRegister,
        Op::CommandUnregister,
        Op::ServerCommands,
        Op::Toast,
        Op::Title,
        Op::ChatHistory,
        Op::TitleState,
        Op::SwingArm,
        Op::UseItem,
        Op::UseOnBlock,
        Op::AttackEntity,
        Op::InteractEntity,
        Op::BreakBlock,
        Op::Look,
        Op::Respawn,
        Op::Disconnect,
        Op::PlaySound,
        Op::Jump,
        Op::UiSubmit,
        Op::UiClear,
        Op::UiMeasure,
        Op::GfxTextureCreate,
        Op::GfxTextureUpdate,
        Op::GfxTextureDestroy,
        Op::GfxSubmit,
        Op::GfxClear,
        Op::GfxDisplay,
        Op::GfxImageLoad,
        Op::InputGrab,
        Op::NativeInfo,
        Op::StorageRead,
        Op::StorageWrite,
        Op::StorageList,
        Op::StorageRemove,
        Op::StorageExists,
        Op::StorageMakeDir,
        Op::HttpRequest,
        Op::PacketSend,
        Op::PacketName,
        Op::SettingGet,
        Op::SettingSet,
        Op::SettingList,
        Op::ModList,
        Op::IconSet,
        Op::OpenScreen,
        Op::OpenModSettings,
        Op::TakeScreenshot,
        Op::CyclePerspective,
        Op::CopyToClipboard,
        Op::OpenUrl,
        Op::ToggleHud,
        Op::ClipboardRead,
        Op::WindowControl,
        Op::ServerConnect,
        Op::CopyFile,
        Op::MoveFile,
        Op::DownloadFile,
        Op::CameraControl,
        Op::CameraState,
        Op::WorldToScreen,
        Op::PlayerMotion,
        Op::PlayerTeleport,
        Op::PlayerModelPose,
        Op::PlayerSetLook,
        Op::WorldLines,
        Op::WorldBoxes,
        Op::ClientBlockSet,
        Op::ClientBlockGet,
        Op::PacketDrop,
        Op::PacketCounters,
        Op::PacketInject,
        Op::HudElementSet,
        Op::DebugLines,
        Op::FogSet,
        Op::ScreenTint,
        Op::EntityRenderOverride,
        Op::WorldMesh,
        Op::WorldMeshClear,
        Op::FrameLimit,
        Op::WindowState,
        Op::ScreenButtonAdd,
        Op::ScreenButtonRemove,
        Op::ScreenOpenCustom,
        Op::TooltipAppend,
        Op::LoadingOverlay,
        Op::SkinOverride,
        Op::AmbientSound,
        Op::ServerPing,
        Op::ModSend,
        Op::PackRegister,
        Op::ShaderPackSet,
        Op::ParticleSpawn,
        Op::KeyRegisterEx,
        Op::ClientTime,
        Op::ClientWeather,
        Op::ViewModel,
        Op::BlockOutline,
        Op::EntityMesh,
        Op::EntityMeshClear,
        Op::SocketOpen,
        Op::SocketSend,
        Op::SocketClose,
        Op::ConnectionStats,
        Op::AudioStreamOpen,
        Op::AudioStreamWrite,
        Op::AudioStreamUpdate,
        Op::AudioStreamClose,
        Op::SoundStop,
        Op::MicList,
        Op::MicStart,
        Op::MicStop,
        Op::MicState,
        Op::PostEffect,
        Op::GpuInfo,
        Op::GpuPackLoad,
        Op::GpuBufferCreate,
        Op::GpuBufferWrite,
        Op::GpuBufferRead,
        Op::GpuTextureCreate,
        Op::GpuTextureWrite,
        Op::GpuSamplerCreate,
        Op::GpuPipelineCreate,
        Op::GpuComputePipelineCreate,
        Op::GpuDestroy,
        Op::GpuSubmit,
        Op::GpuLayerClear,
        Op::GpuErrors,
        Op::CameraDetach,
        Op::CameraDetachGet,
        Op::BlockRemapSet,
        Op::BlockRemapClear,
        Op::BlockRemapState,
        Op::EntityBonePose,
        Op::EntityBonePoseClear,
        Op::AnimationStyleSet,
        Op::HandState,
        Op::Broadcast,
        Op::PlayerMessage,
        Op::Kick,
        Op::OnlinePlayers,
        Op::Teleport,
        Op::SetBlock,
        Op::BlockName,
        Op::ServerInfo,
        Op::GiveItem,
        Op::PlayerInfo,
        Op::PlayerSetGameMode,
        Op::PlayerSetHealth,
        Op::PlayerDamage,
        Op::PlayerKill,
        Op::PlayerSetFood,
        Op::PlayerAddExperience,
        Op::PlayerEffectAdd,
        Op::PlayerEffectRemove,
        Op::PlayerInventory,
        Op::PlayerSetSlot,
        Op::PlayerClearInventory,
        Op::PlayerSetVelocity,
        Op::PlayerTransferDimension,
        Op::PlayerTitle,
        Op::PlayerActionBar,
        Op::PlayerSound,
        Op::PlayerTransfer,
        Op::PlayerSetOperator,
        Op::PlayerForm,
        Op::PlayerRunCommand,
        Op::PlayerSetSpawn,
        Op::PlayerByName,
        Op::BlockState,
        Op::BlockStateSet,
        Op::Fill,
        Op::TimeGet,
        Op::TimeSet,
        Op::WeatherSet,
        Op::GameRuleGet,
        Op::GameRuleSet,
        Op::DifficultySet,
        Op::Explode,
        Op::HighestBlock,
        Op::ParticleAt,
        Op::DropItem,
        Op::WorldSpawnGet,
        Op::WorldSpawnSet,
        Op::EntitySpawn,
        Op::EntityList,
        Op::EntityRemove,
        Op::EntityDamage,
        Op::EntityTeleport,
        Op::EntitySetVelocity,
        Op::EntityInfo,
        Op::EntitySetHealth,
        Op::RunCommand,
        Op::MotdSet,
        Op::LootTableOverride,
        Op::LootTableGet,
        Op::EventAmend,
        Op::ContentEntityRegister,
        Op::ContentItemRegister,
        Op::ContentBlockRegister,
        Op::ContentBiomeRegister,
        Op::ContentUnregister,
        Op::ContentList,
        Op::ModChannelSend,
        Op::ReplaySubmit,
        Op::ReplayResult,
        Op::ReplayStatus,
        Op::ReplayTimelineGet,
        Op::LocalActorSpawn,
        Op::LocalActorUpdate,
        Op::LocalActorGet,
        Op::LocalActorRemove,
        Op::LocalActorList,
        Op::ClientHeadless,
        Op::GfxLayerConfigure,
        Op::GfxLayerGet,
        Op::GfxLayerList,
        Op::GfxUsageGet,
        Op::GfxLayerPatchVertices,
        Op::GfxLayerPatchCommands,
        Op::BatchRead,
        Op::BatchApply,
        Op::BatchSupported,
        Op::ResourceLayerList,
        Op::ResourceLayerRead,
        Op::ResourceLayerFiles,
        Op::ClientExit,
        Op::ServicePublish,
        Op::ServiceRemove,
        Op::ServiceList,
        Op::PluginProfileGet,
        Op::PluginProfileReset,
        Op::PluginReloadSelf,
        Op::PluginProfileEnable,
        Op::RuntimeAssetsReplace,
        Op::RuntimeAssetsList,
        Op::AudioVoiceStart,
        Op::AudioVoiceUpdate,
        Op::AudioVoiceSeek,
        Op::AudioVoiceStop,
        Op::AudioVoiceList,
        Op::AudioMixerGet,
        Op::AudioMixerSet,
        Op::ScreenReplace,
        Op::ScreenReplaceList,
        Op::ScreenCloseCustom,
        Op::VirtualSectionSet,
        Op::VirtualChunkRemove,
        Op::LocalActorMove,
        Op::LocalActorVariableSet,
        Op::LocalActorVariableRemove,
        Op::PostEffectGet,
        Op::PostEffectAvailable,
        Op::ClientPerformanceGet,
        Op::MomentsStatus,
        Op::MomentsSave,
        Op::ServerTickMetricsGet,
        Op::ClientFullbrightSet,
        Op::ClientLightingGet,
        Op::ClientBlockLightingReplace,
        Op::ClientLightSampleAt,
        Op::ClientPointLightsReplace,
        Op::ClientPointLightsGet,
        Op::ServerActorSpawn,
        Op::ServerActorQuery,
        Op::ServerActorGet,
        Op::ServerActorPoseSet,
        Op::ServerActorAppearanceSet,
        Op::ServerActorVitalsSet,
        Op::ServerProjectileSpawn,
        Op::ServerFallingBlockSpawn,
        Op::ServerCrystalSpawn,
        Op::ServerActorTypes,
        Op::GpuBufferWriteBatch,
        Op::GpuResourcesGet,
        Op::GpuLayersGet,
        Op::GpuProfileEnable,
        Op::GpuProfileGet,
        Op::ReplayJobCancel,
        Op::ReplayJobsGet,
        Op::CustomScreenGet,
        Op::CustomScreenButtonsReplace,
        Op::ServerRegionRead,
        Op::ServerBlocksApply,
        Op::ServerActorTraitsGet,
        Op::ServerActorTraitsSet,
        Op::ServerRecipeRegister,
        Op::ServerRecipeList,
        Op::ServerRecipeRemove,
        Op::ServerContentOwned,
        Op::RemoteApiGet,
        Op::ServerClientApiGet,
        Op::TimerSet,
        Op::TimerList,
        Op::TimerAcknowledge,
        Op::TimerCancel,
        Op::DataJobSubmit,
        Op::DataJobList,
        Op::DataJobGet,
        Op::DataJobCancel,
        Op::DataJobRelease,
        Op::ClientRegionSnapshot,
        Op::ServerRegionSnapshotFull,
        Op::ServerActorNavigate,
        Op::ServerActorNavigationGet,
        Op::ServerActorHeldItemSet,
        Op::ServerActorHeldItemGet,
        Op::ServerActorEffectsGet,
        Op::ServerActorEffectSet,
        Op::ServerActorEffectsClear,
        Op::AsyncFramesSet,
        Op::AsyncTaskSubmit,
        Op::AsyncTaskCancel,
        Op::TerrainMaterialsSet,
        Op::ClientMovementTune,
        Op::WidgetPatchesSet,
        Op::MachineRead,
        Op::MachineWrite,
        Op::ChunkFeatureRegister,
        Op::ContentDimensionRegister,
    };
    inline constexpr std::array<Event, 85> kAllEvents = {
        Event::Load,
        Event::Unload,
        Event::Tick,
        Event::Frame,
        Event::ChatReceived,
        Event::ChatSending,
        Event::Connected,
        Event::Disconnected,
        Event::Key,
        Event::Command,
        Event::Damage,
        Event::Death,
        Event::Respawned,
        Event::DimensionChanged,
        Event::ScreenChanged,
        Event::SlotChanged,
        Event::EntityAdded,
        Event::EntityRemoved,
        Event::Sound,
        Event::HttpResponse,
        Event::Packet,
        Event::Title,
        Event::SettingChanged,
        Event::Look,
        Event::MouseMove,
        Event::MouseButton,
        Event::MouseWheel,
        Event::KeyRaw,
        Event::TextInput,
        Event::ScreenRender,
        Event::SlotClick,
        Event::Interact,
        Event::ChunkLoaded,
        Event::ChunkUnloaded,
        Event::BlockChanged,
        Event::ResourcesReloaded,
        Event::LevelLoaded,
        Event::LevelUnloaded,
        Event::ModsLoaded,
        Event::ClientStopping,
        Event::Toast,
        Event::ModMessage,
        Event::Tooltip,
        Event::ScreenButton,
        Event::WindowFocus,
        Event::ServerPing,
        Event::PlayerJoin,
        Event::PlayerQuit,
        Event::PlayerChat,
        Event::BlockBreak,
        Event::BlockPlace,
        Event::PlayerDamage,
        Event::PlayerDeath,
        Event::PlayerRespawn,
        Event::PlayerUseBlock,
        Event::PlayerAttack,
        Event::EntityDamage,
        Event::EntityDeath,
        Event::EntitySpawn,
        Event::ItemConsume,
        Event::GameModeChange,
        Event::FormResponse,
        Event::PlayerMove,
        Event::Explosion,
        Event::ItemDrop,
        Event::ItemPickup,
        Event::ContainerOpen,
        Event::DimensionChange,
        Event::ServerCommand,
        Event::PreLogin,
        Event::SocketOpen,
        Event::SocketData,
        Event::SocketClose,
        Event::MicData,
        Event::GpuReadback,
        Event::GpuReset,
        Event::ChunkGenerated,
        Event::ModChannel,
        Event::ContentAnnounced,
        Event::ScreenReplaceFrame,
        Event::BeforeHandTick,
        Event::AfterHandTick,
        Event::AsyncTask,
        Event::ItemUse,
        Event::ContentActors,
    };
}
