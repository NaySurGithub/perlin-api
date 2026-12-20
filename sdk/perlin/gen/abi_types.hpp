#pragma once
#include <array>
#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include "perlin/meta.hpp"

namespace perlin::abi {
    inline constexpr uint32_t kSchemaVersion = 10;
    inline constexpr uint32_t kApiVersion = 1;
    inline constexpr uint32_t kApiRevision = 10;
    inline constexpr uint32_t kApiOldestRevision = 1;
    inline constexpr int32_t kNeedMoreBase = 16;
    inline constexpr uint32_t kEventCancel = 1;
    inline constexpr uint32_t kGfxIndex32 = 1;
    inline constexpr uint32_t kGfxMaxBytes = 8388608;
    inline constexpr uint32_t kGfxMaxVertices = 1048576;
    inline constexpr uint32_t kGfxMaxLayers = 8;
    inline constexpr int32_t kGfxScreenZ = 100;
    inline constexpr uint32_t kGfxMaxTextures = 64;
    inline constexpr uint32_t kGfxMaxTextureSide = 4096;
    inline constexpr uint64_t kGfxMaxTextureBytes = 134217728;
    inline constexpr uint32_t kSocketMaxOpen = 8;
    inline constexpr uint32_t kSocketMaxMessage = 4194304;
    inline constexpr uint32_t kAudioStreamMax = 16;
    inline constexpr uint32_t kGpuMaxPacks = 8;
    inline constexpr uint32_t kGpuMaxResources = 4096;
    inline constexpr uint32_t kGpuMaxTextureSide = 8192;
    inline constexpr uint64_t kGpuMaxBufferBytes = 268435456;
    inline constexpr uint64_t kGpuMaxTotalBytes = 1073741824;
    inline constexpr uint32_t kGpuMaxLayers = 16;
    inline constexpr uint32_t kGpuMaxStreamBytes = 8388608;
    inline constexpr uint32_t kGpuMaxUniformBytes = 4096;
    inline constexpr uint32_t kGpuTextureSlots = 48;
    inline constexpr uint32_t kGpuWorldDepth = 0xFFFFFFFEu;

    enum class Status : int32_t {
        Ok = 0,
        UnknownOp = -1,
        Denied = -2,
        BadArguments = -3,
        Unavailable = -4,
        NotFound = -5,
        Failed = -6,
    };

    enum class Permission : uint32_t {
        None = 0,
        Network = uint32_t{1} << 0,
        Packets = uint32_t{1} << 1,
        Control = uint32_t{1} << 2,
        Storage = uint32_t{1} << 3,
        Files = uint32_t{1} << 4,
        Native = uint32_t{1} << 5,
        World = uint32_t{1} << 6,
        Players = uint32_t{1} << 7,
        Admin = uint32_t{1} << 8,
        Microphone = uint32_t{1} << 9,
        Clipboard = uint32_t{1} << 10,
        Window = uint32_t{1} << 11,
        Sockets = uint32_t{1} << 12,
        Gpu = uint32_t{1} << 13,
    };

    enum class Draw : uint8_t {
        Rect = 1,
        Text = 2,
        Item = 3,
        Image = 4,
        Line = 5,
        Gradient = 6,
        Border = 7,
    };

    enum class Screen : int32_t {
        None = 0,
        Pause = 1,
        Chat = 2,
        Inventory = 3,
        Options = 4,
        Mods = 5,
        Wardrobe = 6,
        Death = 7,
        Workbench = 8,
        Menu = 9,
        Other = 10,
        Custom = 11,
    };

    enum class HudElement : int32_t {
        Hearts = 0,
        Armor = 1,
        Hunger = 2,
        Air = 3,
        Hotbar = 4,
        Experience = 5,
        Debug = 6,
        Chat = 7,
        Effects = 8,
        Locator = 9,
        Fire = 10,
        Subtitles = 11,
        Crosshair = 12,
    };

    enum class InteractKind : int32_t {
        StartBreak = 0,
        Attack = 1,
        InteractEntity = 2,
        UseOnBlock = 3,
        UseItem = 4,
    };

    enum class RenderStage : int32_t {
        AfterTerrain = 0,
        AfterEntities = 1,
        Overlay = 2,
    };

    enum class KeyContext : int32_t {
        InGame = 0,
        InScreen = 1,
        Any = 2,
    };

    enum class GameMode : int32_t {
        Survival = 0,
        Creative = 1,
        Adventure = 2,
        SurvivalSpectator = 3,
        CreativeSpectator = 4,
        Default = 5,
        Spectator = 6,
    };

    enum class Dimension : int32_t {
        Overworld = 0,
        Nether = 1,
        End = 2,
        Custom = 3,
    };

    enum class Difficulty : int32_t {
        Peaceful = 0,
        Easy = 1,
        Normal = 2,
        Hard = 3,
    };

    enum class PermissionLevel : int32_t {
        Unknown = -1,
        Visitor = 0,
        Member = 1,
        Operator = 2,
        Custom = 3,
    };

    enum class Face : int32_t {
        Down = 0,
        Up = 1,
        North = 2,
        South = 3,
        West = 4,
        East = 5,
    };

    enum class AimKind : int32_t {
        None = 0,
        Block = 1,
        Entity = 2,
    };

    enum class ChatType : int32_t {
        Raw = 0,
        Chat = 1,
        Translation = 2,
        Popup = 3,
        JukeboxPopup = 4,
        Tip = 5,
        System = 6,
        Whisper = 7,
        Announcement = 8,
        ObjectWhisper = 9,
        Object = 10,
        ObjectAnnouncement = 11,
    };

    enum class DisconnectReason : int32_t {
        Unknown = 0,
        CantConnectNoInternet = 1,
        NoPermissions = 2,
        UnrecoverableError = 3,
        ThirdPartyBlocked = 4,
        ThirdPartyNoInternet = 5,
        ThirdPartyBadIp = 6,
        ThirdPartyNoServerOrServerLocked = 7,
        VersionMismatch = 8,
        SkinIssue = 9,
        InviteSessionNotFound = 10,
    };

    enum class EffectId : int32_t {
        Speed = 1,
        Slowness = 2,
        Haste = 3,
        MiningFatigue = 4,
        Strength = 5,
        InstantHealth = 6,
        InstantDamage = 7,
        JumpBoost = 8,
        Nausea = 9,
        Regeneration = 10,
        Resistance = 11,
        FireResistance = 12,
        WaterBreathing = 13,
        Invisibility = 14,
        Blindness = 15,
        NightVision = 16,
        Hunger = 17,
        Weakness = 18,
        Poison = 19,
        Wither = 20,
        HealthBoost = 21,
        Absorption = 22,
        Saturation = 23,
        Levitation = 24,
        FatalPoison = 25,
        ConduitPower = 26,
        SlowFalling = 27,
        BadOmen = 28,
        VillageHero = 29,
        Darkness = 30,
        TrialOmen = 31,
        RaidOmen = 32,
        WindCharged = 33,
        Weaving = 34,
        Oozing = 35,
        Infested = 36,
    };

    enum class Perspective : int32_t {
        FirstPerson = 0,
        ThirdPersonBack = 1,
        ThirdPersonFront = 2,
    };

    enum class SettingKind : uint8_t {
        Toggle = 0,
        Integer = 1,
        Number = 2,
        Choice = 3,
        Button = 4,
        Label = 5,
        Header = 6,
    };

    enum class Area : uint8_t {
        Mod = 0,
        Screenshots = 1,
        ResourcePacks = 2,
        ShaderPacks = 3,
    };

    enum class EntityFlag : uint8_t {
        OnFire = 0,
        Sneaking = 1,
        Riding = 2,
        Sprinting = 3,
        UsingItem = 4,
        Invisible = 5,
        Tempted = 6,
        InLove = 7,
        Saddled = 8,
        Powered = 9,
        Ignited = 10,
        Baby = 11,
        Converting = 12,
        Critical = 13,
        CanShowName = 14,
        AlwaysShowName = 15,
        NoAi = 16,
        Silent = 17,
        WallClimbing = 18,
        CanClimb = 19,
        CanSwim = 20,
        CanFly = 21,
        CanWalk = 22,
        Resting = 23,
        Sitting = 24,
        Angry = 25,
        Interested = 26,
        Charged = 27,
        Tamed = 28,
        Orphaned = 29,
        Leashed = 30,
        Sheared = 31,
        Gliding = 32,
        Elder = 33,
        Moving = 34,
        Breathing = 35,
        Chested = 36,
        Stackable = 37,
        ShowBase = 38,
        Rearing = 39,
        Vibrating = 40,
        Idling = 41,
        EvokerSpell = 42,
        ChargeAttack = 43,
        WasdControlled = 44,
        CanPowerJump = 45,
        Lingering = 46,
        HasCollision = 47,
        HasGravity = 48,
        FireImmune = 49,
        Dancing = 50,
        Enchanted = 51,
        ReturnTrident = 52,
        ContainerPrivate = 53,
        Transforming = 54,
        DamageNearbyMobs = 55,
        Swimming = 56,
        Bribed = 57,
        Pregnant = 58,
        LayingEgg = 59,
        PassengerCanPick = 60,
        TransitionSitting = 61,
        Eating = 62,
        LayingDown = 63,
    };

    enum class Tool : uint8_t {
        None = 0,
        Pickaxe = 1,
        Axe = 2,
        Shovel = 3,
        Hoe = 4,
        Shears = 5,
        Sword = 6,
    };

    enum class NameKind : uint8_t {
        Item = 0,
        Block = 1,
        Entity = 2,
    };

    enum class DamageCause : int32_t {
        Generic = 0,
        Mob = 1,
        Player = 2,
        Projectile = 3,
        Explosion = 4,
        Fall = 5,
        Void = 6,
        Lava = 7,
        Fire = 8,
        Burning = 9,
        Drowning = 10,
        Starving = 11,
        Suffocation = 12,
        Cactus = 13,
        Magma = 14,
        BerryBush = 15,
        Poison = 16,
        Wither = 17,
        Magic = 18,
        FallingBlock = 19,
        Kill = 20,
        Plugin = 21,
    };

    enum class Weather : int32_t {
        Clear = 0,
        Rain = 1,
        Thunder = 2,
    };

    enum class FormKind : int32_t {
        Message = 0,
        Menu = 1,
        Custom = 2,
    };

    enum class FormElement : int32_t {
        Label = 0,
        Toggle = 1,
        Slider = 2,
        StepSlider = 3,
        Dropdown = 4,
        Input = 5,
        Header = 6,
        Divider = 7,
    };

    enum class LogLevel : int32_t {
        Debug = 0,
        Info = 1,
        Warn = 2,
        Error = 3,
    };

    enum class MeshAnchor : int32_t {
        Body = 0,
        Head = 1,
        Feet = 2,
    };

    enum class ViewModelField : uint32_t {
        None = 0,
        SwingSpeed = uint32_t{1} << 0,
        Scale = uint32_t{1} << 1,
        Bob = uint32_t{1} << 2,
        Arm = uint32_t{1} << 3,
        Item = uint32_t{1} << 4,
        Visible = uint32_t{1} << 5,
        Sway = uint32_t{1} << 6,
        Equip = uint32_t{1} << 7,
        LeftHanded = uint32_t{1} << 8,
    };

    enum class SocketKind : int32_t {
        Tcp = 0,
        WebSocket = 1,
    };

    enum class AudioCategory : int32_t {
        Master = 0,
        Music = 1,
        Record = 2,
        Weather = 3,
        Block = 4,
        Hostile = 5,
        Neutral = 6,
        Player = 7,
        Ambient = 8,
        Voice = 9,
    };

    enum class SlotCorner : int32_t {
        TopLeft = 0,
        TopRight = 1,
        BottomLeft = 2,
        BottomRight = 3,
        Center = 4,
    };

    enum class WindowField : uint32_t {
        None = 0,
        Fullscreen = uint32_t{1} << 0,
        Title = uint32_t{1} << 1,
    };

    enum class GpuFormat : uint8_t {
        None = 0,
        Screen = 1,
        R8 = 2,
        Rg8 = 3,
        Rgba8 = 4,
        Rgba8Srgb = 5,
        Bgra8 = 6,
        R16f = 7,
        Rg16f = 8,
        Rgba16f = 9,
        R32f = 10,
        Rg32f = 11,
        Rgb32f = 12,
        Rgba32f = 13,
        R32u = 14,
        Rgb10a2 = 15,
        R11G11B10f = 16,
        D16 = 17,
        D32f = 18,
        D24S8 = 19,
        D32fS8 = 20,
    };

    enum class GpuBufferUsage : uint32_t {
        None = 0,
        Vertex = uint32_t{1} << 0,
        Index = uint32_t{1} << 1,
        Storage = uint32_t{1} << 2,
        Indirect = uint32_t{1} << 3,
        CopySrc = uint32_t{1} << 4,
        CopyDst = uint32_t{1} << 5,
    };

    enum class GpuTextureUsage : uint32_t {
        None = 0,
        Sampled = uint32_t{1} << 0,
        Storage = uint32_t{1} << 1,
        ColorTarget = uint32_t{1} << 2,
        DepthTarget = uint32_t{1} << 3,
        CopySrc = uint32_t{1} << 4,
        CopyDst = uint32_t{1} << 5,
    };

    enum class GpuTextureDim : uint8_t {
        Tex2d = 0,
        Array = 1,
        Cube = 2,
        Tex3d = 3,
    };

    enum class GpuFilter : uint8_t {
        Nearest = 0,
        Linear = 1,
    };

    enum class GpuAddress : uint8_t {
        Repeat = 0,
        Mirror = 1,
        Clamp = 2,
        Border = 3,
    };

    enum class GpuCompare : uint8_t {
        Never = 0,
        Less = 1,
        Equal = 2,
        LessEqual = 3,
        Greater = 4,
        NotEqual = 5,
        GreaterEqual = 6,
        Always = 7,
    };

    enum class GpuBlendFactor : uint8_t {
        Zero = 0,
        One = 1,
        SrcColor = 2,
        InvSrcColor = 3,
        SrcAlpha = 4,
        InvSrcAlpha = 5,
        DstColor = 6,
        InvDstColor = 7,
        DstAlpha = 8,
        InvDstAlpha = 9,
        SrcAlphaSaturate = 10,
    };

    enum class GpuBlendOp : uint8_t {
        Add = 0,
        Subtract = 1,
        ReverseSubtract = 2,
        Min = 3,
        Max = 4,
    };

    enum class GpuCull : uint8_t {
        None = 0,
        Back = 1,
        Front = 2,
    };

    enum class GpuFrontFace : uint8_t {
        CounterClockwise = 0,
        Clockwise = 1,
    };

    enum class GpuTopology : uint8_t {
        TriangleList = 0,
        TriangleStrip = 1,
        LineList = 2,
        PointList = 3,
    };

    enum class GpuStorageKind : uint8_t {
        Buffer = 0,
        BufferRw = 1,
        TextureRw = 2,
    };

    enum class GpuResource : uint8_t {
        Pack = 0,
        Buffer = 1,
        Texture = 2,
        Sampler = 3,
        Pipeline = 4,
    };

    enum class GpuStage : uint8_t {
        Pre = 0,
        UnderHud = 1,
        Overlay = 2,
    };

    enum class CameraMode : int32_t {
        Attached = 0,
        Freelook = 1,
        Free = 2,
    };

    enum class AnimationStyle : int32_t {
        Default = 0,
        Java = 1,
        Bedrock = 2,
    };

    enum class BoneBlend : int32_t {
        Add = 0,
        Replace = 1,
    };

    enum class ReplayAction : int32_t {
        RecordStart = 0,
        RecordStop = 1,
        Open = 2,
        Close = 3,
        Seek = 4,
        Transport = 5,
        SetTimeline = 6,
        SaveTimeline = 7,
        ExportStart = 8,
        ExportCancel = 9,
        MarkerAdd = 10,
    };

    enum class ReplayCameraMode : int32_t {
        Free = 0,
        Follow = 1,
        Keyframes = 2,
    };

    enum class ReplayInterpolation : int32_t {
        Smooth = 0,
        Linear = 1,
        Hold = 2,
        EaseIn = 3,
        EaseOut = 4,
        EaseInOut = 5,
    };

    enum class ReplayExportState : int32_t {
        Idle = 0,
        Running = 1,
        Succeeded = 2,
        Failed = 3,
        Cancelled = 4,
    };

    enum class ScreenRoute : uint8_t {
        Title = 0,
        Disconnect = 1,
        Loading = 2,
        Replay = 3,
        Credits = 4,
        Death = 5,
        Form = 6,
        Inventory = 7,
        Pause = 8,
        Bed = 9,
        Chat = 10,
        Asset = 11,
    };

    enum class ServerProjectileKind : uint8_t {
        Arrow = 0,
        Snowball = 1,
        Egg = 2,
        EnderPearl = 3,
        ExperienceBottle = 4,
        DragonFireball = 5,
        Trident = 7,
        WindCharge = 8,
        Firework = 11,
    };

    enum class DataJobKind : uint8_t {
        Deflate = 0,
        Inflate = 1,
        Crc32 = 2,
    };

    enum class DataJobState : uint8_t {
        Queued = 0,
        Running = 1,
        Complete = 2,
        Cancelled = 3,
        Failed = 4,
    };

}

template <> struct perlin::meta::enable_flags<perlin::abi::Permission> : std::true_type {};
template <> struct perlin::meta::enum_range<perlin::abi::EffectId> {
    static constexpr int min = 1;
    static constexpr int max = 63;
};
template <> struct perlin::meta::enum_range<perlin::abi::EntityFlag> {
    static constexpr int min = 0;
    static constexpr int max = 63;
};
template <> struct perlin::meta::enable_flags<perlin::abi::ViewModelField> : std::true_type {};
template <> struct perlin::meta::enable_flags<perlin::abi::WindowField> : std::true_type {};
template <> struct perlin::meta::enable_flags<perlin::abi::GpuBufferUsage> : std::true_type {};
template <> struct perlin::meta::enable_flags<perlin::abi::GpuTextureUsage> : std::true_type {};

namespace perlin::abi {
    template <class E>
        requires std::is_enum_v<E>
    constexpr bool abi_enum_tag(E) {
        return true;
    }
}

namespace perlin::meta {
    template <class E>
        requires std::is_enum_v<E>
    struct enable_format<E> : std::bool_constant < requires(E e) {
        abi_enum_tag(e);
    } > {};
}

namespace perlin::abi {
    struct RestText {
        std::string value;
        static constexpr bool wire_rest_tag = true;
        operator const std::string&() const { return value; }
    };
    struct RestBytes {
        std::vector<uint8_t> value;
        static constexpr bool wire_rest_tag = true;
    };

    using Permissions = meta::Flags<Permission>;
    using EntityFlags = meta::IndexSet<EntityFlag, uint64_t>;
    using ViewModelFields = meta::Flags<ViewModelField>;
    using WindowFields = meta::Flags<WindowField>;

    struct Item {
        std::string name;
        int32_t count = 0;
        int32_t aux = 0;
        int32_t damage = 0;
        bool enchanted = false;
        std::string customName;
        std::vector<std::pair<int32_t, int32_t>> enchants;
        std::vector<std::string> lore;
        bool Empty() const { return name.empty() || count <= 0; }
    };

    struct PlayerState {
        uint64_t runtimeId = 0;
        int64_t uniqueId = 0;
        std::string name;
        double x = 0;
        double y = 0;
        double z = 0;
        double vx = 0;
        double vy = 0;
        double vz = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        float headYaw = 0.0f;
        float eyeHeight = 1.62f;
        bool onGround = false;
        bool sprinting = false;
        bool sneaking = false;
        bool swimming = false;
        bool gliding = false;
        bool flying = false;
        bool mayFly = false;
        bool spectator = false;
        bool onFire = false;
        bool riding = false;
        bool connected = false;
        GameMode gameMode = GameMode::Survival;
        Dimension dimension = Dimension::Overworld;
        int32_t selectedSlot = 0;
        PermissionLevel permission = PermissionLevel::Unknown;
        float health = 20.0f;
        float maxHealth = 20.0f;
        float absorption = 0.0f;
        float hunger = 20.0f;
        float saturation = 5.0f;
        float xpProgress = 0.0f;
        float walkSpeed = 0.1f;
        int32_t xpLevel = 0;
        int32_t air = 300;
        int32_t maxAir = 300;
    };

    struct Effect {
        EffectId id{};
        int32_t amplifier = 0;
        int32_t ticks = 0;
        bool ambient = false;
        bool particles = true;
    };

    struct Inventory {
        std::array<Item, 36> slots{};
        std::array<Item, 4> armor{};
        Item offhand;
        Item cursor;
        int32_t selected = 0;
        bool open = false;
    };

    struct Attribute {
        std::string name;
        float min = 0.0f;
        float value = 0.0f;
        float max = 0.0f;
    };

    struct Entity {
        uint64_t runtimeId = 0;
        int64_t uniqueId = 0;
        std::string type;
        std::string name;
        std::string nameTag;
        std::string uuid;
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        float headYaw = 0.0f;
        float health = -1.0f;
        float scale = 1.0f;
        bool onGround = false;
        bool isPlayer = false;
        bool isItem = false;
        bool isSelf = false;
        EntityFlags flags;
        std::string itemName;
        int32_t itemCount = 0;
        std::string mainHand;
        std::string offHand;
        std::array<std::string, 4> armor{};
        int64_t vehicleUid = 0;
        int64_t ownerUid = 0;
        int64_t targetUid = 0;
        int32_t variant = 0;
        int32_t markVariant = 0;
        int32_t color = 0;
        float maxHealth = -1.0f;
        bool dying = false;
        std::vector<Attribute> attributes;
        std::vector<std::pair<std::string, float>> properties;
        std::vector<std::pair<std::string, std::string>> propertyText;
    };

    struct PlayerEntry {
        std::string uuid;
        std::string name;
        int64_t uid = 0;
        PermissionLevel permission = PermissionLevel::Unknown;
    };

    struct WorldState {
        Dimension dimension = Dimension::Overworld;
        Difficulty difficulty = Difficulty::Normal;
        GameMode worldGameMode = GameMode::Survival;
        int64_t day = 0;
        int32_t timeOfDay = 0;
        double totalTicks = 0;
        float rain = 0.0f;
        float thunder = 0.0f;
        bool commandsEnabled = true;
        bool haveSpawn = false;
        int32_t spawnX = 0;
        int32_t spawnY = 0;
        int32_t spawnZ = 0;
        std::vector<std::pair<std::string, int32_t>> rules;
    };

    struct BlockInfo {
        bool loaded = false;
        uint32_t runtimeId = 0;
        std::string name;
        int32_t biome = 0;
        uint32_t liquid = 0;
        std::vector<std::pair<std::string, std::string>> states;
    };

    struct BlockProps {
        bool known = false;
        float hardness = 0.0f;
        Tool tool = Tool::None;
        int32_t harvestLevel = 0;
        bool needsSupportBelow = false;
        bool breaksWholeStack = false;
        std::string displayName;
        std::vector<std::string> properties;
    };

    struct BlockEntityInfo {
        bool present = false;
        std::string id;
        int32_t color = -1;
        bool waxed = false;
        float rotation = 0.0f;
        std::string frontText;
        std::string backText;
        bool frontGlow = false;
        bool backGlow = false;
        int32_t base = -1;
        int32_t bannerType = 0;
        std::vector<std::pair<std::string, int32_t>> patterns;
        std::string nbt;
    };

    struct BreakState {
        bool active = false;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        float progress = 0.0f;
    };

    struct RayHit {
        bool hit = false;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        Face face = Face::Up;
        double hx = 0;
        double hy = 0;
        double hz = 0;
        double distance = 0;
        std::string block;
    };

    struct AimState {
        AimKind kind = AimKind::None;
        RayHit block;
        uint64_t entity = 0;
        std::string entityType;
        double distance = 0;
    };

    struct ScreenState {
        int32_t guiWidth = 0;
        int32_t guiHeight = 0;
        int32_t guiScale = 1;
        int32_t framebufferWidth = 0;
        int32_t framebufferHeight = 0;
        float fps = 0.0f;
        float frameMs = 0.0f;
        Screen screen = Screen::None;
        bool paused = false;
        bool connected = false;
        bool hudHidden = false;
        bool debug = false;
        std::string server;
        std::string language;
        std::string platform;
        std::string gameVersion;
    };

    struct Meta {
        uint32_t apiVersion = kApiVersion;
        std::string gameVersion;
        std::string plugin;
        std::string platform;
        Permissions permissions;
        int64_t nowMs = 0;
        uint64_t tick = 0;
    };

    struct InputOverrideState {
        float forward = 0.0f;
        float strafe = 0.0f;
        bool jump = false;
        bool sneak = false;
        bool sprint = false;
        bool attack = false;
        bool use = false;
        int32_t ticks = 1;
    };

    struct CameraControlState {
        float roll = 0.0f;
        float fovAdd = 0.0f;
        float fovSet = 0.0f;
        float offsetX = 0.0f;
        float offsetY = 0.0f;
        float offsetZ = 0.0f;
        float yawAdd = 0.0f;
        float pitchAdd = 0.0f;
        int32_t ticks = 2;
    };

    struct CameraInfo {
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        float fov = 70.0f;
        float aspect = 1.78f;
        float nearPlane = 0.1f;
        float farPlane = 600.0f;
        int32_t perspective = 0;
        std::array<float, 16> viewProjection{};
    };

    struct WorldPoint {
        double x = 0;
        double y = 0;
        double z = 0;
    };

    struct ScreenPoint {
        float x = 0.0f;
        float y = 0.0f;
        float depth = 0.0f;
        bool visible = false;
    };

    struct MotionRequest {
        bool add = false;
        double x = 0;
        double y = 0;
        double z = 0;
        bool axisX = true;
        bool axisY = true;
        bool axisZ = true;
    };

    struct TeleportRequest {
        double x = 0;
        double y = 0;
        double z = 0;
        bool keepVelocity = false;
    };

    struct ModelPose {
        float roll = 0.0f;
        float pitch = 0.0f;
        float yaw = 0.0f;
        int32_t ticks = 2;
    };

    struct LookSet {
        double x = 0;
        double y = 0;
        double z = -1;
    };

    struct WorldLine {
        double x1 = 0;
        double y1 = 0;
        double z1 = 0;
        double x2 = 0;
        double y2 = 0;
        double z2 = 0;
        uint32_t color = 0xFFFFFFFFu;
        float width = 1.0f;
    };

    struct WorldLines {
        int32_t ticks = 2;
        std::vector<WorldLine> lines;
    };

    struct WorldBox {
        double x0 = 0;
        double y0 = 0;
        double z0 = 0;
        double x1 = 1;
        double y1 = 1;
        double z1 = 1;
        uint32_t color = 0xFFFFFFFFu;
        float width = 1.0f;
    };

    struct WorldBoxes {
        int32_t ticks = 2;
        std::vector<WorldBox> boxes;
    };

    struct ClientBlockEdit {
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        uint32_t runtimeId = 0;
    };

    struct ClientBlockEdits {
        std::vector<ClientBlockEdit> edits;
    };

    struct BlockQuery {
        std::string name;
        std::vector<std::pair<std::string, std::string>> states;
    };

    struct BlockQueryResult {
        bool found = false;
        uint32_t runtimeId = 0;
    };

    struct PacketDropRequest {
        int32_t ticks = 20;
        std::vector<uint32_t> ids;
        bool outgoing = false;
    };

    struct PacketCount {
        uint32_t id = 0;
        uint32_t count = 0;
    };

    struct Region {
        int32_t x0 = 0;
        int32_t y0 = 0;
        int32_t z0 = 0;
        int32_t sx = 0;
        int32_t sy = 0;
        int32_t sz = 0;
        std::vector<std::string> palette;
        std::vector<uint16_t> cells;
        const std::string& at(int x, int y, int z) const { static const std::string empty; if (x < x0 || y < y0 || z < z0 || x >= x0 + sx || y >= y0 + sy || z >= z0 + sz) return empty; const size_t i = (static_cast<size_t>(y - y0) * static_cast<size_t>(sz) + static_cast<size_t>(z - z0)) * static_cast<size_t>(sx) + static_cast<size_t>(x - x0); return i < cells.size() && cells[i] < palette.size() ? palette[cells[i]] : empty; }
    };

    struct FoundBlock {
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        std::string name;
    };

    struct SettingDef {
        std::string id;
        SettingKind kind = SettingKind::Toggle;
        std::string label;
        std::string description;
        std::string icon;
        std::string value;
        std::string fallback;
        double min = 0;
        double max = 1;
        double step = 0;
        std::vector<std::string> choices;
        std::vector<std::string> choiceLabels;
        std::string unit;
        bool restart = false;
    };

    struct SettingEntry {
        std::string id;
        std::string value;
    };

    struct FileLocation {
        Area area = Area::Mod;
        std::string path;
    };

    struct ModEntry {
        std::string name;
        std::string displayName;
        std::string description;
        std::string version;
        std::string author;
        std::string state;
        bool enabled = true;
        bool self = false;
        bool hasSettings = false;
        std::string website;
        std::string arch;
        std::vector<std::string> hooks;
        int32_t priority = 0;
        Permissions permissions;
    };

    struct HudElementState {
        HudElement element = HudElement::Hearts;
        bool visible = true;
        float dx = 0.0f;
        float dy = 0.0f;
    };

    struct DebugLinesData {
        std::vector<std::string> left;
        std::vector<std::string> right;
    };

    struct FogOverride {
        bool enabled = true;
        uint32_t color = 0;
        float start = -1.0f;
        float end = -1.0f;
        int32_t ticks = 2;
    };

    struct ScreenTintData {
        uint32_t color = 0;
        float vignette = 0.0f;
        int32_t ticks = 2;
    };

    struct EntityOverride {
        uint64_t entity = 0;
        std::string type;
        bool hidden = false;
        float scaleX = 1.0f;
        float scaleY = 1.0f;
        float scaleZ = 1.0f;
        uint32_t tint = 0xFFFFFFFFu;
        std::string texture;
        int32_t nameTag = 0;
        std::string nameText;
        int32_t ticks = 2;
    };

    struct MeshVertex {
        double x = 0;
        double y = 0;
        double z = 0;
        float u = 0.0f;
        float v = 0.0f;
        uint32_t color = 0xFFFFFFFFu;
    };

    struct WorldMeshData {
        std::string id;
        RenderStage stage = RenderStage::AfterEntities;
        uint32_t texture = 0;
        bool depthTest = true;
        int32_t ticks = 2;
        std::vector<MeshVertex> triangles;
    };

    struct FrameLimitData {
        int32_t fps = 0;
        int32_t unfocusedFps = 0;
    };

    struct WindowInfo {
        bool focused = true;
        bool minimized = false;
        int32_t width = 0;
        int32_t height = 0;
    };

    struct ScreenButtonDef {
        Screen screen = Screen::Pause;
        std::string id;
        std::string label;
        int32_t x = 0;
        int32_t y = 0;
        int32_t width = 98;
        int32_t height = 20;
    };

    struct LoadingOverlayData {
        bool hidden = false;
    };

    struct SkinOverrideData {
        std::string player;
        bool slim = false;
        std::vector<uint8_t> png;
    };

    struct AmbientSoundData {
        std::string id;
        std::string sound;
        float volume = 1.0f;
        float pitch = 1.0f;
        bool play = true;
    };

    struct ServerPingRequest {
        std::string host;
        uint16_t port = 19132;
    };

    struct ModMessageData {
        std::string to;
        std::string channel;
        std::vector<uint8_t> body;
    };

    struct PackRegistration {
        std::string path;
        bool enabled = true;
    };

    struct ParticleRequest {
        std::string name;
        double x = 0;
        double y = 0;
        double z = 0;
        int32_t count = 1;
        float spread = 0.0f;
    };

    struct KeyBindEx {
        std::string id;
        std::string label;
        std::string key;
        bool ctrl = false;
        bool shift = false;
        bool alt = false;
        KeyContext context = KeyContext::InGame;
    };

    struct ChatLine {
        std::string text;
        float alpha = 1.0f;
    };

    struct PackEntry {
        std::string name;
        bool server = false;
    };

    struct TitleStateData {
        std::string title;
        std::string subtitle;
        std::string actionBar;
        float titleAlpha = 0.0f;
        float actionBarAlpha = 0.0f;
    };

    struct GfxVertex {
        float x = 0.0f;
        float y = 0.0f;
        float u = 0.0f;
        float v = 0.0f;
        uint32_t color = 0xFFFFFFFFu;
    };
    static_assert(sizeof(GfxVertex) == 20);

    struct GfxCmd {
        std::array<float, 4> clip{};
        uint32_t texture = 0;
        uint32_t indexOffset = 0;
        uint32_t indexCount = 0;
        uint32_t vertexOffset = 0;
    };
    static_assert(sizeof(GfxCmd) == 32);

    struct GfxHeader {
        uint32_t vertexCount = 0;
        uint32_t indexCount = 0;
        uint32_t commandCount = 0;
        uint32_t flags = 0;
    };
    static_assert(sizeof(GfxHeader) == 16);

    struct NativeHandles {
        std::string api;
        std::string adapter;
        uint64_t window = 0;
        uint64_t display = 0;
        uint64_t device = 0;
    };

    struct GfxDisplayInfo {
        int32_t width = 0;
        int32_t height = 0;
        int32_t guiScale = 1;
        float mouseX = 0.0f;
        float mouseY = 0.0f;
        bool mouseFree = false;
        bool inGame = false;
    };

    struct TextMessage {
        std::string text;
    };

    struct PlayerText {
        uint64_t player = 0;
        std::string text;
    };

    struct OnlinePlayer {
        uint64_t id = 0;
        std::string name;
        double x = 0;
        double y = 0;
        double z = 0;
    };

    struct OnlinePlayerList {
        std::vector<OnlinePlayer> players;
    };

    struct ServerTeleport {
        uint64_t player = 0;
        double x = 0;
        double y = 0;
        double z = 0;
    };

    struct BlockCoord {
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
    };

    struct BlockWrite {
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        std::string block;
    };

    struct ServerStatus {
        std::string name;
        uint32_t players = 0;
        uint32_t maxPlayers = 0;
        uint64_t tick = 0;
        std::string backend;
    };

    struct GiveItemRequest {
        uint64_t player = 0;
        std::string item;
        uint32_t count = 1;
    };

    struct GiveItemResult {
        uint32_t leftover = 0;
    };

    struct ScoreRow {
        std::string name;
        int32_t score = 0;
    };

    struct ScoreboardInfo {
        bool visible = false;
        std::string title;
        bool descending = true;
        std::vector<ScoreRow> rows;
    };

    struct Bossbar {
        int64_t id = 0;
        std::string title;
        float progress = 1.0f;
        uint8_t color = 0;
        uint8_t overlay = 0;
    };

    struct ClientTimeData {
        bool enabled = false;
        int32_t timeOfDay = 6000;
        int32_t ticks = 2;
    };

    struct ClientWeatherData {
        bool enabled = false;
        float rain = 0.0f;
        float thunder = 0.0f;
        int32_t ticks = 2;
    };

    struct BlockOutlineData {
        bool hidden = false;
        uint32_t color = 0x66000000;
        int32_t ticks = 2;
    };

    struct ViewModelData {
        ViewModelFields fields;
        int32_t ticks = 2;
        float swingSpeed = 1.0f;
        float scale = 1.0f;
        float bobStrength = 1.0f;
        bool visible = true;
        bool sway = true;
        bool equip = true;
        bool leftHanded = false;
        float armX = 0.0f;
        float armY = 0.0f;
        float armZ = 0.0f;
        float armRotX = 0.0f;
        float armRotY = 0.0f;
        float armRotZ = 0.0f;
        float armScale = 1.0f;
        float itemX = 0.0f;
        float itemY = 0.0f;
        float itemZ = 0.0f;
        float itemRotX = 0.0f;
        float itemRotY = 0.0f;
        float itemRotZ = 0.0f;
        float itemScale = 1.0f;
    };

    struct EntityMeshData {
        std::string id;
        uint64_t entity = 0;
        MeshAnchor anchor = MeshAnchor::Body;
        uint32_t texture = 0;
        bool depthTest = true;
        bool hideInFirstPerson = true;
        int32_t ticks = 2;
        std::vector<MeshVertex> triangles;
    };

    struct SocketOpenRequest {
        uint32_t id = 0;
        SocketKind kind = SocketKind::Tcp;
        std::string url;
        int32_t timeoutMs = 10000;
        std::vector<std::pair<std::string, std::string>> headers;
        std::string protocols;
    };

    struct SocketSendRequest {
        uint32_t id = 0;
        bool binary = true;
        std::vector<uint8_t> data;
    };

    struct SocketCloseRequest {
        uint32_t id = 0;
        uint32_t code = 1000;
        std::string reason;
    };

    struct ConnectionStatsData {
        bool connected = false;
        std::string address;
        float pingMs = -1.0f;
        uint64_t packetsIn = 0;
        uint64_t packetsOut = 0;
        uint64_t bytesIn = 0;
        uint64_t bytesOut = 0;
        float packetsInPerSecond = 0.0f;
        float packetsOutPerSecond = 0.0f;
        float bytesInPerSecond = 0.0f;
        float bytesOutPerSecond = 0.0f;
    };

    struct AudioStreamRequest {
        uint32_t sampleRate = 48000;
        uint32_t channels = 1;
        AudioCategory category = AudioCategory::Voice;
        float volume = 1.0f;
        bool positional = false;
        double x = 0;
        double y = 0;
        double z = 0;
        float range = 16.0f;
    };

    struct AudioStreamWriteRequest {
        uint32_t id = 0;
        std::vector<uint8_t> pcm;
    };

    struct AudioStreamUpdateRequest {
        uint32_t id = 0;
        float volume = 1.0f;
        bool positional = false;
        double x = 0;
        double y = 0;
        double z = 0;
        float range = 16.0f;
    };

    struct AudioStreamStatus {
        float bufferedMs = 0.0f;
        uint32_t underruns = 0;
    };

    struct MicStartRequest {
        std::string device;
        uint32_t sampleRate = 16000;
        uint32_t frameMs = 20;
    };

    struct MicStateData {
        bool active = false;
        std::string device;
        uint32_t sampleRate = 0;
    };

    struct ItemInfoData {
        bool found = false;
        std::string name;
        std::string displayName;
        int32_t maxStack = 64;
        int32_t maxDurability = 0;
    };

    struct SlotOverlayData {
        std::string id;
        int32_t slot = 0;
        std::string text;
        uint32_t textColor = 0xFFFFFFFFu;
        SlotCorner corner = SlotCorner::BottomRight;
        uint32_t background = 0;
        float bar = -1.0f;
        uint32_t barColor = 0xFF55FF55u;
        int32_t ticks = 0;
    };

    struct PostEffectData {
        bool enabled = false;
        int32_t ticks = 2;
        float brightness = 0.0f;
        float contrast = 1.0f;
        float saturation = 1.0f;
        float gamma = 1.0f;
        uint32_t tint = 0;
        float tintStrength = 0.0f;
        float vignette = 0.0f;
        float vignetteRadius = 0.75f;
        float blur = 0.0f;
        float grayscale = 0.0f;
        float invert = 0.0f;
    };

    struct WindowControlData {
        WindowFields fields;
        bool fullscreen = false;
        std::string title;
    };

    struct CapabilityList {
        std::vector<uint32_t> ops;
    };

    struct EventNothing {
    };

    struct EventTick {
        float dt = 0.05f;
        uint64_t tick = 0;
    };

    struct EventFrame {
        float dt = 0.0f;
        float fps = 0.0f;
        int32_t guiWidth = 0;
        int32_t guiHeight = 0;
    };

    struct EventChat {
        ChatType type = ChatType::Raw;
        std::string sender;
        std::string message;
        std::string raw;
    };

    struct EventKey {
        std::string id;
        bool down = false;
    };

    struct EventCommand {
        std::string name;
        std::string args;
        uint64_t player = 0;
    };

    struct EventConnection {
        std::string server;
        std::string message;
        DisconnectReason reason = DisconnectReason::Unknown;
    };

    struct EventDamage {
        bool known = false;
        float dx = 0.0f;
        float dz = 0.0f;
        float health = 0.0f;
    };

    struct EventText {
        std::string text;
    };

    struct EventDimension {
        Dimension from{};
        Dimension to{};
    };

    struct EventScreen {
        Screen from{};
        Screen to{};
    };

    struct EventSlot {
        int32_t slot = 0;
        Item item;
    };

    struct EventEntity {
        Entity entity;
    };

    struct EventSound {
        std::string name;
        double x = 0;
        double y = 0;
        double z = 0;
        float volume = 1.0f;
        float pitch = 1.0f;
    };

    struct EventHttp {
        uint32_t id = 0;
        int32_t status = 0;
        std::string error;
        std::vector<std::pair<std::string, std::string>> headers;
        std::vector<uint8_t> body;
    };

    struct EventPacket {
        uint32_t id = 0;
        bool outgoing = false;
        std::vector<uint8_t> body;
    };

    struct EventTitle {
        std::string title;
        std::string subtitle;
        std::string actionBar;
    };

    struct EventLook {
        float dx = 0.0f;
        float dy = 0.0f;
        float dt = 0.0f;
        double dirX = 0;
        double dirY = 0;
        double dirZ = -1;
        double vx = 0;
        double vy = 0;
        double vz = 0;
        uint32_t keys = 0;
        bool gliding = false;
        bool underwater = false;
        bool thirdPerson = false;
        bool onGround = false;
    };

    struct EventSettingChanged {
        std::string id;
        std::string value;
        SettingKind kind = SettingKind::Toggle;
    };

    struct EventMouseMove {
        float x = 0.0f;
        float y = 0.0f;
    };

    struct EventMouseButton {
        int32_t button = 0;
        bool down = false;
        float x = 0.0f;
        float y = 0.0f;
    };

    struct EventMouseWheel {
        float dx = 0.0f;
        float dy = 0.0f;
    };

    struct EventKeyRaw {
        int32_t key = 0;
        bool down = false;
        bool repeat = false;
        bool ctrl = false;
        bool shift = false;
        bool alt = false;
    };

    struct EventScreenRender {
        Screen screen = Screen::None;
        int32_t guiWidth = 0;
        int32_t guiHeight = 0;
        float mouseX = 0.0f;
        float mouseY = 0.0f;
    };

    struct EventSlotClick {
        int32_t slot = 0;
        bool right = false;
        bool shift = false;
    };

    struct EventInteract {
        InteractKind kind = InteractKind::StartBreak;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        Face face = Face::Up;
        uint64_t entity = 0;
    };

    struct EventChunk {
        int32_t x = 0;
        int32_t z = 0;
        Dimension dimension = Dimension::Overworld;
    };

    struct EventBlockChanged {
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        std::string from;
        std::string to;
    };

    struct EventLevel {
        Dimension dimension = Dimension::Overworld;
        std::string server;
    };

    struct EventToast {
        std::string title;
        std::string body;
    };

    struct EventModMessage {
        std::string from;
        std::string channel;
        std::vector<uint8_t> body;
    };

    struct EventTooltip {
        Item item;
        std::vector<std::string> lines;
    };

    struct EventScreenButton {
        std::string id;
    };

    struct EventWindow {
        bool focused = true;
        bool minimized = false;
    };

    struct EventServerPing {
        uint32_t id = 0;
        bool ok = false;
        std::string motd;
        std::string version;
        int32_t players = 0;
        int32_t maxPlayers = 0;
        int32_t protocol = 0;
        float latencyMs = 0.0f;
    };

    struct EventPlayer {
        uint64_t player = 0;
        std::string name;
    };

    struct EventPlayerChat {
        uint64_t player = 0;
        std::string name;
        std::string message;
    };

    struct EventPlayerBlock {
        uint64_t player = 0;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        std::string block;
    };

    struct EventSocketOpen {
        uint32_t id = 0;
        std::string protocol;
    };

    struct EventSocketData {
        uint32_t id = 0;
        bool binary = true;
        std::vector<uint8_t> data;
    };

    struct EventSocketClose {
        uint32_t id = 0;
        uint32_t code = 0;
        std::string reason;
        std::string error;
    };

    struct EventMicData {
        uint32_t sampleRate = 0;
        float level = 0.0f;
        float peak = 0.0f;
        std::vector<uint8_t> pcm;
    };

    struct LogRequest {
        LogLevel level{};
        std::string text;
    };

    struct PlayerEffectsResponse {
        std::vector<Effect> effects;
    };

    struct PlayerLookResponse {
        float yaw{};
        float pitch{};
    };

    struct InventorySelectRequest {
        int32_t slot{};
    };

    struct InventoryDropRequest {
        int32_t count{};
    };

    struct InventorySwapRequest {
        int32_t a{};
        int32_t b{};
    };

    struct InventoryClickRequest {
        int32_t slot{};
        bool right{};
        bool shift{};
    };

    struct BlockRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct RegionRequest {
        int32_t x0{};
        int32_t y0{};
        int32_t z0{};
        int32_t x1{};
        int32_t y1{};
        int32_t z1{};
    };

    struct RaycastRequest {
        double ox{};
        double oy{};
        double oz{};
        double dx{};
        double dy{};
        double dz{};
        double maxDistance{};
        bool liquids{};
    };

    struct FindBlocksRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
        int32_t radius{};
        int32_t limit{};
        bool exact{};
        std::string name;
    };

    struct FindBlocksResponse {
        std::vector<FoundBlock> blocks;
    };

    struct ChunkLoadedRequest {
        int32_t x{};
        int32_t z{};
    };

    struct BlockNamesResponse {
        std::vector<std::string> names;
    };

    struct BlockPropsRequest {
        std::string name;
    };

    struct BlockEntityDataRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct DisplayNameRequest {
        NameKind kind{};
        std::string id;
        int32_t aux{};
    };

    struct MapChunkRequest {
        int32_t x{};
        int32_t z{};
        int32_t caveY{};
    };

    struct EntitiesRequest {
        double radius{};
        std::string type;
        bool playersOnly{};
        bool includeItems{};
    };

    struct EntitiesResponse {
        std::vector<Entity> entities;
    };

    struct EntityByIdRequest {
        uint64_t id{};
    };

    struct PlayerListResponse {
        std::vector<PlayerEntry> players;
    };

    struct OptionGetRequest {
        std::string key;
    };

    struct OptionSetRequest {
        std::string key;
        std::string value;
    };

    struct TranslateRequest {
        std::string key;
    };

    struct PerspectiveSetRequest {
        Perspective perspective{};
    };

    struct ResourcePacksResponse {
        std::vector<PackEntry> packs;
    };

    struct InputDownRequest {
        std::string name;
    };

    struct KeyRegisterRequest {
        std::string id;
        std::string label;
        std::string fallback;
    };

    struct InputActionsResponse {
        std::vector<std::string> actions;
    };

    struct MousePositionResponse {
        float x{};
        float y{};
        bool captured{};
    };

    struct ChatRequest {
        std::string text;
    };

    struct CommandRequest {
        std::string line;
    };

    struct LocalMessageRequest {
        std::string text;
    };

    struct CommandRegisterRequest {
        std::string name;
        std::string usage;
        std::string description;
    };

    struct CommandUnregisterRequest {
        std::string name;
    };

    struct ServerCommandsResponse {
        std::vector<std::string> names;
    };

    struct ToastRequest {
        std::string text;
        int32_t ms{};
    };

    struct TitleRequest {
        std::string title;
        std::string subtitle;
        int32_t fadeIn{};
        int32_t stay{};
        int32_t fadeOut{};
    };

    struct ChatHistoryRequest {
        uint32_t count{};
    };

    struct ChatHistoryResponse {
        std::vector<ChatLine> lines;
    };

    struct UseOnBlockRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
        Face face{};
    };

    struct AttackEntityRequest {
        uint64_t entity{};
    };

    struct InteractEntityRequest {
        uint64_t entity{};
    };

    struct BreakBlockRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
        Face face{};
    };

    struct LookRequest {
        float yaw{};
        float pitch{};
    };

    struct PlaySoundRequest {
        std::string name;
        bool positional{};
        float x{};
        float y{};
        float z{};
        float volume{};
        float pitch{};
    };

    struct UiSubmitRequest {
        std::string layer;
        int32_t z{};
        std::vector<uint8_t> commands;
    };

    struct UiClearRequest {
        std::string layer;
    };

    struct UiMeasureRequest {
        std::string text;
        float scale{};
    };

    struct GfxTextureCreateRequest {
        int32_t width{};
        int32_t height{};
        bool linear{};
        std::vector<uint8_t> rgba;
    };

    struct GfxTextureUpdateRequest {
        uint32_t id{};
        int32_t x{};
        int32_t y{};
        int32_t width{};
        int32_t height{};
        std::vector<uint8_t> rgba;
    };

    struct GfxTextureDestroyRequest {
        uint32_t id{};
    };

    struct GfxSubmitRequest {
        std::string layer;
        int32_t z{};
        std::vector<uint8_t> blob;
    };

    struct GfxClearRequest {
        std::string layer;
    };

    struct GfxImageLoadRequest {
        std::string path;
    };

    struct GfxImageLoadResponse {
        int32_t width{};
        int32_t height{};
        std::vector<uint8_t> rgba;
    };

    struct InputGrabRequest {
        bool mouse{};
        bool keyboard{};
    };

    struct StorageReadRequest {
        std::string path;
    };

    struct StorageWriteRequest {
        std::string path;
        std::vector<uint8_t> data;
    };

    struct StorageListRequest {
        std::string path;
    };

    struct StorageListResponse {
        std::vector<std::string> names;
    };

    struct StorageRemoveRequest {
        std::string path;
    };

    struct StorageExistsRequest {
        std::string path;
    };

    struct StorageMakeDirRequest {
        std::string path;
    };

    struct HttpRequestRequest {
        uint32_t id{};
        std::string method;
        std::string url;
        int32_t timeoutMs{};
        std::vector<std::pair<std::string, std::string>> headers;
        std::vector<uint8_t> body;
    };

    struct PacketSendRequest {
        uint32_t id{};
        std::vector<uint8_t> body;
    };

    struct PacketNameRequest {
        uint32_t id{};
    };

    struct SettingGetRequest {
        std::string id;
    };

    struct SettingSetRequest {
        std::string id;
        std::string value;
    };

    struct SettingListResponse {
        std::vector<SettingEntry> settings;
    };

    struct ModListResponse {
        std::vector<ModEntry> mods;
    };

    struct IconSetRequest {
        std::string path;
    };

    struct OpenScreenRequest {
        Screen screen{};
    };

    struct OpenModSettingsRequest {
        std::string mod;
    };

    struct CopyToClipboardRequest {
        std::string text;
    };

    struct OpenUrlRequest {
        std::string url;
    };

    struct CopyFileRequest {
        FileLocation from;
        FileLocation to;
    };

    struct MoveFileRequest {
        FileLocation from;
        FileLocation to;
    };

    struct DownloadFileRequest {
        uint32_t id{};
        std::string url;
        FileLocation to;
    };

    struct PacketCountersResponse {
        std::vector<PacketCount> counters;
    };

    struct PacketInjectRequest {
        uint32_t id{};
        std::vector<uint8_t> body;
    };

    struct WorldMeshClearRequest {
        std::string id;
    };

    struct ScreenButtonRemoveRequest {
        std::string id;
    };

    struct ScreenOpenCustomRequest {
        std::string id;
    };

    struct TooltipAppendRequest {
        std::vector<std::string> lines;
    };

    struct ShaderPackSetRequest {
        std::string name;
    };

    struct BossbarListResponse {
        std::vector<Bossbar> bars;
    };

    struct EntityMeshClearRequest {
        std::string id;
    };

    struct ApiInfoResponse {
        uint32_t major{};
        uint32_t revision{};
        uint32_t oldest{};
        uint32_t plugin{};
    };

    struct ItemInfoRequest {
        std::string name;
    };

    struct ItemNamesResponse {
        std::vector<std::string> names;
    };

    struct SlotOverlayClearRequest {
        std::string id;
    };

    struct AudioStreamCloseRequest {
        uint32_t id{};
    };

    struct SoundStopRequest {
        std::string name;
    };

    struct MicListResponse {
        std::vector<std::string> devices;
    };

    struct ServerConnectRequest {
        std::string address;
    };

    struct GpuInfoData {
        bool available = false;
        std::string api;
        std::string adapter;
        std::string vendor;
        bool discrete = false;
        GpuFormat targetFormat = GpuFormat::Bgra8;
        uint32_t width = 0;
        uint32_t height = 0;
        uint32_t maxTexture2d = 0;
        uint32_t maxTextureLayers = 0;
        uint32_t maxMsaaSamples = 1;
        uint64_t maxBufferBytes = 0;
        uint32_t maxColorTargets = 1;
        bool compute = false;
        bool multiDrawIndirect = false;
        bool float16 = false;
        bool int64 = false;
        bool subgroups = false;
        bool sceneCopy = false;
        std::string shaderTarget;
    };

    struct GpuUniformMember {
        std::string name;
        uint32_t offset = 0;
        uint32_t bytes = 0;
        uint32_t elements = 1;
    };

    struct GpuProgramInfo {
        std::string name;
        uint32_t uniformBytes = 0;
        std::vector<GpuUniformMember> uniforms;
        bool vertex = false;
        bool fragment = false;
        bool compute = false;
    };

    struct GpuTextureSlot {
        std::string name;
        uint32_t slot = 0;
        bool array = false;
        bool unfilterable = false;
    };

    struct GpuPackInfo {
        uint32_t pack = 0;
        std::vector<GpuProgramInfo> programs;
        std::vector<GpuTextureSlot> slots;
    };

    struct GpuBufferRequest {
        uint64_t size = 0;
        meta::Flags<GpuBufferUsage> usage;
        std::vector<uint8_t> data;
        std::string name;
    };

    struct GpuBufferWriteRequest {
        uint32_t id = 0;
        uint64_t offset = 0;
        std::vector<uint8_t> data;
    };

    struct GpuBufferReadRequest {
        uint32_t id = 0;
        uint64_t offset = 0;
        uint64_t size = 0;
        uint32_t tag = 0;
    };

    struct GpuTextureRequest {
        uint32_t width = 1;
        uint32_t height = 1;
        uint32_t layers = 1;
        uint32_t mips = 1;
        GpuFormat format = GpuFormat::Rgba8;
        meta::Flags<GpuTextureUsage> usage;
        GpuTextureDim dim = GpuTextureDim::Tex2d;
        uint32_t samples = 1;
        bool screenSized = false;
        float scale = 1.0f;
        std::vector<uint8_t> data;
        std::string name;
    };

    struct GpuTextureWriteRequest {
        uint32_t id = 0;
        uint32_t layer = 0;
        uint32_t mip = 0;
        uint32_t x = 0;
        uint32_t y = 0;
        uint32_t width = 0;
        uint32_t height = 0;
        std::vector<uint8_t> data;
    };

    struct GpuSamplerRequest {
        GpuFilter min = GpuFilter::Linear;
        GpuFilter mag = GpuFilter::Linear;
        GpuFilter mip = GpuFilter::Linear;
        GpuAddress u = GpuAddress::Clamp;
        GpuAddress v = GpuAddress::Clamp;
        GpuAddress w = GpuAddress::Clamp;
        float anisotropy = 1.0f;
        float lodBias = 0.0f;
        float minLod = 0.0f;
        float maxLod = 1000.0f;
        bool compare = false;
        GpuCompare compareOp = GpuCompare::LessEqual;
        uint32_t border = 0;
    };

    struct GpuStreamDesc {
        uint32_t stride = 0;
        bool instance = false;
    };

    struct GpuAttributeDesc {
        uint32_t location = 0;
        uint32_t stream = 0;
        GpuFormat format = GpuFormat::Rgba32f;
        uint32_t offset = 0;
    };

    struct GpuStorageBinding {
        uint32_t binding = 0;
        GpuStorageKind kind = GpuStorageKind::Buffer;
    };

    struct GpuBlendDesc {
        bool enabled = false;
        GpuBlendFactor srcColor = GpuBlendFactor::One;
        GpuBlendFactor dstColor = GpuBlendFactor::Zero;
        GpuBlendOp colorOp = GpuBlendOp::Add;
        GpuBlendFactor srcAlpha = GpuBlendFactor::One;
        GpuBlendFactor dstAlpha = GpuBlendFactor::Zero;
        GpuBlendOp alphaOp = GpuBlendOp::Add;
        uint32_t writeMask = 15;
    };

    struct GpuPipelineRequest {
        uint32_t pack = 0;
        std::string program;
        std::vector<GpuStreamDesc> streams;
        std::vector<GpuAttributeDesc> attributes;
        GpuTopology topology = GpuTopology::TriangleList;
        GpuCull cull = GpuCull::None;
        GpuFrontFace frontFace = GpuFrontFace::CounterClockwise;
        float depthBiasConstant = 0.0f;
        float depthBiasSlope = 0.0f;
        bool depthTest = false;
        bool depthWrite = false;
        GpuCompare depthCompare = GpuCompare::LessEqual;
        std::vector<GpuBlendDesc> blend;
        std::vector<GpuFormat> colorFormats;
        GpuFormat depthFormat = GpuFormat::None;
        uint32_t samples = 1;
        std::vector<GpuStorageBinding> storage;
        std::string name;
    };

    struct GpuComputePipelineRequest {
        uint32_t pack = 0;
        std::string program;
        std::vector<GpuStorageBinding> storage;
        std::string name;
    };

    struct GpuSubmitRequest {
        std::string layer;
        GpuStage stage = GpuStage::Overlay;
        int32_t z = 0;
        bool once = false;
        std::vector<uint8_t> stream;
    };

    struct EventGpuReadback {
        uint32_t tag = 0;
        uint32_t id = 0;
        bool ok = false;
        std::vector<uint8_t> data;
    };

    struct EventGpuReset {
        uint32_t generation = 0;
    };

    struct GpuPackLoadRequest {
        std::vector<uint8_t> data;
    };

    struct GpuDestroyRequest {
        GpuResource kind{};
        uint32_t id{};
    };

    struct GpuLayerClearRequest {
        std::string layer;
    };

    struct GpuErrorsResponse {
        std::vector<std::string> messages;
    };

    struct ServerItem {
        std::string name;
        uint32_t count = 0;
        uint32_t damage = 0;
    };

    struct ServerInventory {
        std::vector<ServerItem> main;
        std::vector<ServerItem> armor;
        ServerItem offhand;
        int32_t selected = 0;
    };

    struct PlayerDetails {
        uint64_t id = 0;
        std::string name;
        std::string xuid;
        std::string uuid;
        Dimension dimension = Dimension::Overworld;
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        GameMode gameMode = GameMode::Survival;
        float health = 20.0f;
        float maxHealth = 20.0f;
        float absorption = 0.0f;
        int32_t food = 20;
        float saturation = 5.0f;
        int32_t xpLevel = 0;
        float xpProgress = 0.0f;
        bool onGround = true;
        bool sneaking = false;
        bool sprinting = false;
        bool dead = false;
        bool isOperator = false;
        std::vector<Effect> effects;
    };

    struct ServerEntity {
        uint64_t id = 0;
        std::string type;
        Dimension dimension = Dimension::Overworld;
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float health = 0.0f;
        float maxHealth = 0.0f;
        bool baby = false;
    };

    struct FormButton {
        std::string text;
        std::string image;
    };

    struct FormControl {
        FormElement kind = FormElement::Label;
        std::string text;
        std::vector<std::string> options;
        float min = 0.0f;
        float max = 100.0f;
        float step = 1.0f;
        float defaultNumber = 0.0f;
        std::string defaultText;
        std::string placeholder;
    };

    struct Form {
        FormKind kind = FormKind::Message;
        std::string title;
        std::string body;
        std::vector<FormButton> buttons;
        std::vector<FormControl> controls;
    };

    struct EventServerDamage {
        uint64_t player = 0;
        float amount = 0.0f;
        DamageCause cause = DamageCause::Generic;
        uint64_t attacker = 0;
        std::string attackerType;
    };

    struct EventServerDeath {
        uint64_t player = 0;
        DamageCause cause = DamageCause::Generic;
        uint64_t attacker = 0;
        std::string message;
    };

    struct EventPlayerUse {
        uint64_t player = 0;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        Face face = Face::Up;
        std::string block;
        std::string item;
    };

    struct EventPlayerAttack {
        uint64_t player = 0;
        uint64_t target = 0;
        std::string targetType;
        float damage = 0.0f;
    };

    struct EventEntityDamage {
        uint64_t entity = 0;
        std::string type;
        float amount = 0.0f;
        DamageCause cause = DamageCause::Generic;
        uint64_t attacker = 0;
    };

    struct EventEntityDeath {
        uint64_t entity = 0;
        std::string type;
        double x = 0;
        double y = 0;
        double z = 0;
        uint64_t killer = 0;
    };

    struct EventEntitySpawn {
        uint64_t entity = 0;
        std::string type;
        double x = 0;
        double y = 0;
        double z = 0;
        bool natural = false;
    };

    struct EventItem {
        uint64_t player = 0;
        std::string item;
        uint32_t count = 0;
    };

    struct EventGameModeChange {
        uint64_t player = 0;
        GameMode from{};
        GameMode to{};
    };

    struct EventFormResponse {
        uint64_t player = 0;
        uint32_t form = 0;
        bool closed = false;
        int32_t button = -1;
        std::vector<std::string> values;
    };

    struct EventPlayerMove {
        uint64_t player = 0;
        Dimension dimension = Dimension::Overworld;
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        bool onGround = true;
    };

    struct EventExplosion {
        double x = 0;
        double y = 0;
        double z = 0;
        float power = 0.0f;
        uint64_t source = 0;
        std::string sourceType;
    };

    struct EventContainer {
        uint64_t player = 0;
        int32_t x = 0;
        int32_t y = 0;
        int32_t z = 0;
        std::string block;
    };

    struct EventPlayerDimension {
        uint64_t player = 0;
        Dimension from{};
        Dimension to{};
    };

    struct EventServerCommand {
        uint64_t player = 0;
        std::string line;
    };

    struct EventPreLogin {
        std::string name;
        std::string xuid;
        std::string address;
    };

    struct PlayerInfoRequest {
        uint64_t player{};
    };

    struct PlayerSetGameModeRequest {
        uint64_t player{};
        GameMode mode{};
    };

    struct PlayerSetHealthRequest {
        uint64_t player{};
        float health{};
    };

    struct PlayerDamageRequest {
        uint64_t player{};
        float amount{};
        DamageCause cause{};
        bool knockback{};
    };

    struct PlayerKillRequest {
        uint64_t player{};
    };

    struct PlayerSetFoodRequest {
        uint64_t player{};
        int32_t food{};
        float saturation{};
    };

    struct PlayerAddExperienceRequest {
        uint64_t player{};
        int32_t points{};
        int32_t levels{};
    };

    struct PlayerEffectAddRequest {
        uint64_t player{};
        EffectId effect{};
        int32_t amplifier{};
        int32_t ticks{};
        bool particles{};
    };

    struct PlayerEffectRemoveRequest {
        uint64_t player{};
        int32_t effect{};
    };

    struct PlayerInventoryRequest {
        uint64_t player{};
    };

    struct PlayerSetSlotRequest {
        uint64_t player{};
        int32_t container{};
        int32_t slot{};
        ServerItem item;
    };

    struct PlayerClearInventoryRequest {
        uint64_t player{};
    };

    struct PlayerSetVelocityRequest {
        uint64_t player{};
        double x{};
        double y{};
        double z{};
    };

    struct PlayerTransferDimensionRequest {
        uint64_t player{};
        Dimension dimension{};
        double x{};
        double y{};
        double z{};
    };

    struct PlayerTitleRequest {
        uint64_t player{};
        std::string title;
        std::string subtitle;
        int32_t fadeIn{};
        int32_t stay{};
        int32_t fadeOut{};
    };

    struct PlayerActionBarRequest {
        uint64_t player{};
        std::string text;
    };

    struct PlayerSoundRequest {
        uint64_t player{};
        std::string sound;
        double x{};
        double y{};
        double z{};
        float volume{};
        float pitch{};
    };

    struct PlayerTransferRequest {
        uint64_t player{};
        std::string host;
        uint16_t port{};
    };

    struct PlayerSetOperatorRequest {
        uint64_t player{};
        bool isOperator{};
    };

    struct PlayerFormRequest {
        uint64_t player{};
        Form form;
    };

    struct PlayerRunCommandRequest {
        uint64_t player{};
        std::string line;
    };

    struct PlayerSetSpawnRequest {
        uint64_t player{};
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct PlayerByNameRequest {
        std::string name;
    };

    struct BlockStateRequest {
        Dimension dimension{};
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct BlockStateSetRequest {
        Dimension dimension{};
        int32_t x{};
        int32_t y{};
        int32_t z{};
        std::string name;
        std::vector<std::pair<std::string, std::string>> states;
    };

    struct FillRequest {
        Dimension dimension{};
        int32_t x0{};
        int32_t y0{};
        int32_t z0{};
        int32_t x1{};
        int32_t y1{};
        int32_t z1{};
        std::string block;
    };

    struct TimeGetResponse {
        int64_t time{};
        int64_t day{};
        int32_t timeOfDay{};
    };

    struct TimeSetRequest {
        int64_t time{};
    };

    struct WeatherSetRequest {
        Weather weather{};
        int32_t ticks{};
    };

    struct GameRuleGetRequest {
        std::string name;
    };

    struct GameRuleSetRequest {
        std::string name;
        int32_t value{};
    };

    struct DifficultySetRequest {
        Difficulty difficulty{};
    };

    struct ExplodeRequest {
        Dimension dimension{};
        double x{};
        double y{};
        double z{};
        float power{};
        bool breakBlocks{};
    };

    struct HighestBlockRequest {
        Dimension dimension{};
        int32_t x{};
        int32_t z{};
    };

    struct ParticleAtRequest {
        Dimension dimension{};
        std::string name;
        double x{};
        double y{};
        double z{};
    };

    struct DropItemRequest {
        Dimension dimension{};
        ServerItem item;
        double x{};
        double y{};
        double z{};
    };

    struct EntitySpawnRequest {
        std::string type;
        double x{};
        double y{};
        double z{};
        bool baby{};
    };

    struct EntityListRequest {
        double x{};
        double y{};
        double z{};
        double radius{};
        std::string type;
    };

    struct EntityListResponse {
        std::vector<ServerEntity> entities;
    };

    struct EntityRemoveRequest {
        uint64_t entity{};
    };

    struct EntityDamageRequest {
        uint64_t entity{};
        float amount{};
    };

    struct EntityTeleportRequest {
        uint64_t entity{};
        double x{};
        double y{};
        double z{};
    };

    struct EntitySetVelocityRequest {
        uint64_t entity{};
        double x{};
        double y{};
        double z{};
    };

    struct EntityInfoRequest {
        uint64_t entity{};
    };

    struct EntitySetHealthRequest {
        uint64_t entity{};
        float health{};
    };

    struct RunCommandRequest {
        std::string line;
    };

    struct MotdSetRequest {
        std::string motd;
    };

    struct LootTableOverrideRequest {
        std::string key;
        std::string json;
    };

    struct LootTableGetRequest {
        std::string key;
    };

    struct EventAmendRequest {
        std::string field;
        double number{};
        std::string text;
    };

    struct CameraDetachState {
        CameraMode mode = CameraMode::Attached;
        double x = 0;
        double y = 0;
        double z = 0;
        float yaw = 0.0f;
        float pitch = 0.0f;
        float roll = 0.0f;
        float distance = 0.0f;
        float fov = 0.0f;
        bool showSelf = true;
        bool freezeMovement = false;
        bool collide = true;
        bool mouseLook = true;
        bool keyFly = true;
        float speed = 10.0f;
        int32_t ticks = 2;
    };

    struct BlockRemapRule {
        std::string match;
        std::string to;
    };

    struct BlockRemapData {
        std::string id;
        std::vector<BlockRemapRule> rules;
        bool onlyListed = false;
        bool keepLiquids = true;
        bool fullbright = false;
    };

    struct BonePoseEntry {
        std::string bone;
        BoneBlend blend = BoneBlend::Add;
        float rx = 0.0f;
        float ry = 0.0f;
        float rz = 0.0f;
        float px = 0.0f;
        float py = 0.0f;
        float pz = 0.0f;
        float sx = 1.0f;
        float sy = 1.0f;
        float sz = 1.0f;
    };

    struct BonePoseData {
        uint64_t entity = 0;
        int32_t ticks = 2;
        std::vector<BonePoseEntry> bones;
    };

    struct AnimationStyleData {
        AnimationStyle firstPerson = AnimationStyle::Default;
        AnimationStyle thirdPerson = AnimationStyle::Default;
        int32_t ticks = 0;
    };

    struct HandStateData {
        float swing = 0.0f;
        float offSwing = 0.0f;
        float equip = 1.0f;
        bool usingItem = false;
        int32_t useTicks = 0;
        bool useOffhand = false;
        bool blocking = false;
        std::string mainItem;
        std::string offItem;
        bool leftHanded = false;
        bool firstPerson = true;
        bool sneaking = false;
        bool sprinting = false;
        AnimationStyle style = AnimationStyle::Java;
    };

    struct BlockRemapStateData {
        bool active = false;
        uint32_t hidden = 0;
        uint32_t replaced = 0;
        bool fullbright = false;
    };

    struct BlockRemapClearRequest {
        std::string id;
    };

    struct EntityBonePoseClearRequest {
        uint64_t entity{};
    };

    struct ContentDrop {
        std::string item;
        uint32_t min = 1;
        uint32_t max = 1;
        float chance = 1.0f;
    };

    struct ContentSpawn {
        Dimension dimension = Dimension::Overworld;
        std::vector<std::string> biomes;
        uint32_t weight = 10;
        uint32_t minGroup = 1;
        uint32_t maxGroup = 4;
        bool hostile = false;
    };

    struct ContentEntity {
        std::string id;
        std::string base;
        float health = 0.0f;
        float width = 0.0f;
        float height = 0.0f;
        float speed = 0.0f;
        float attack = 0.0f;
        std::vector<ContentDrop> drops;
        std::vector<ContentSpawn> spawns;
        std::string clientBase;
    };

    struct ContentItem {
        std::string id;
        std::string base;
        std::string displayName;
        std::string icon;
        uint32_t maxStack = 0;
        uint32_t durability = 0;
        float attack = 0.0f;
        int32_t food = 0;
        float saturation = 0.0f;
    };

    struct ContentBlock {
        std::string id;
        std::string base;
        float hardness = -1.0f;
        float blastResistance = -1.0f;
        int32_t light = -1;
        std::vector<ContentDrop> drops;
    };

    struct ContentBiome {
        std::string id;
        std::string base;
        std::vector<std::string> replaces;
        float share = 0.25f;
        std::string surface;
        std::string filler;
        uint32_t grassColor = 0;
        uint32_t foliageColor = 0;
        uint32_t waterColor = 0;
        uint32_t fogColor = 0;
        uint32_t skyColor = 0;
        std::vector<ContentSpawn> spawns;
    };

    struct ContentEntry {
        std::string kind;
        std::string id;
        std::string owner;
        std::string json;
    };

    struct ModChannelMessage {
        uint64_t player = 0;
        std::string channel;
        std::vector<uint8_t> body;
    };

    struct EventChunkGenerated {
        Dimension dimension = Dimension::Overworld;
        int32_t x = 0;
        int32_t z = 0;
    };

    struct EventModChannel {
        uint64_t player = 0;
        std::string channel;
        std::vector<uint8_t> body;
    };

    struct ContentUnregisterRequest {
        std::string kind;
        std::string id;
    };

    struct ContentListResponse {
        std::vector<ContentEntry> entries;
    };

    struct EventContentAnnounced {
        uint32_t count = 0;
    };

    struct ReplayCameraKey {
        double timeMs{};
        double x{};
        double y{};
        double z{};
        float yaw{};
        float pitch{};
        float roll{};
        float fov = 70.0f;
        ReplayInterpolation interpolation = ReplayInterpolation::Smooth;
    };

    struct ReplayValueKey {
        double timeMs{};
        float value{};
        ReplayInterpolation interpolation = ReplayInterpolation::Linear;
    };

    struct ReplayTimelineData {
        std::vector<ReplayCameraKey> camera;
        std::vector<ReplayValueKey> speed;
        std::vector<ReplayValueKey> timeOfDay;
        bool freezeTimeOfDay = false;
    };

    struct ReplayExportSettings {
        std::string container;
        std::string codec;
        int32_t width = 1920;
        int32_t height = 1080;
        double fps = 60;
        int32_t crf = 20;
        int32_t bitrateKbps = 0;
        int32_t ssaa = 1;
        bool hideGui = true;
        bool transparent = false;
        double startMs = -1;
        double endMs = -1;
        std::string outputDir;
        std::string nameTemplate;
        std::string preset;
        std::string pixelFormat;
        bool screenshot = false;
    };

    struct ReplayActionData {
        ReplayAction action = ReplayAction::RecordStart;
        std::string path;
        double timeMs{};
        bool paused = true;
        double speed = 1;
        ReplayCameraMode cameraMode = ReplayCameraMode::Free;
        ReplayTimelineData timeline;
        ReplayExportSettings exportSettings;
        std::string marker;
    };

    struct ReplayCommandInfo {
        uint64_t ticket{};
        bool done{};
        bool success{};
        std::string message;
        std::string outputPath;
    };

    struct ReplayStateInfo {
        bool recording{};
        uint32_t recordingMs{};
        uint64_t recordingBytes{};
        bool playing{};
        std::string path;
        double timeMs{};
        uint32_t durationMs{};
        double speed{};
        bool paused{};
        bool seeking{};
        bool atEnd{};
        ReplayCameraMode cameraMode = ReplayCameraMode::Free;
        ReplayExportState exportState = ReplayExportState::Idle;
        uint64_t framesWritten{};
        uint64_t framesTotal{};
        std::string exportPath;
        std::string exportError;
        std::string lastRecordingPath;
        std::string recordingError;
    };

    struct LocalActorVariable {
        std::string name;
        float value{};
    };

    struct LocalActorState {
        std::string type;
        double x{};
        double y{};
        double z{};
        float yaw{};
        float pitch{};
        float headYaw{};
        int32_t variant = 0;
        int32_t markVariant = 0;
        int32_t color = 0;
        float scale = 1.0f;
        std::string nameTag;
        bool onGround = true;
        std::vector<LocalActorVariable> variables;
    };

    struct LocalActorEntry {
        uint64_t id{};
        LocalActorState state;
    };

    struct ReplayResultRequest {
        uint64_t ticket{};
    };

    struct LocalActorGetRequest {
        uint64_t id{};
    };

    struct LocalActorRemoveRequest {
        uint64_t id{};
    };

    struct LocalActorListResponse {
        std::vector<LocalActorEntry> actors;
    };

    struct GfxLayerConfig {
        std::string name;
        int32_t z{};
        bool visible = true;
        bool streaming = false;
        float translateX = 0.0f;
        float translateY = 0.0f;
        float scaleX = 1.0f;
        float scaleY = 1.0f;
    };

    struct GfxLayerInfo {
        GfxLayerConfig config;
        uint64_t geometryBytes{};
        uint64_t geometryVersion{};
    };

    struct GfxUsage {
        uint32_t layers{};
        uint32_t textures{};
        uint64_t geometryBytes{};
        uint64_t textureBytes{};
        uint64_t acceptedSubmissions{};
        uint64_t unchangedSubmissions{};
    };

    struct HostBatchCall {
        uint32_t operation{};
        std::vector<uint8_t> request;
    };

    struct HostBatchResult {
        Status status{};
        std::vector<uint8_t> response;
    };

    struct ResourceLayerInfo {
        uint32_t index{};
        std::string name;
        bool java{};
    };

    struct ResourceLayerSnapshot {
        uint64_t generation{};
        std::vector<ResourceLayerInfo> layers;
    };

    struct GfxLayerGetRequest {
        std::string name;
    };

    struct GfxLayerListResponse {
        std::vector<GfxLayerInfo> layers;
    };

    struct GfxLayerPatchVerticesRequest {
        std::string name;
        uint32_t first{};
        std::vector<GfxVertex> vertices;
    };

    struct GfxLayerPatchCommandsRequest {
        std::string name;
        uint32_t first{};
        std::vector<GfxCmd> commands;
    };

    struct BatchReadRequest {
        std::vector<HostBatchCall> calls;
    };

    struct BatchReadResponse {
        std::vector<HostBatchResult> results;
    };

    struct BatchApplyRequest {
        std::vector<HostBatchCall> calls;
    };

    struct BatchApplyResponse {
        std::vector<Status> statuses;
    };

    struct BatchSupportedResponse {
        std::vector<uint32_t> reads;
        std::vector<uint32_t> writes;
    };

    struct ResourceLayerReadRequest {
        uint64_t generation{};
        uint32_t index{};
        std::string path;
    };

    struct ResourceLayerReadResponse {
        std::vector<uint8_t> data;
    };

    struct ResourceLayerFilesRequest {
        uint64_t generation{};
        uint32_t index{};
        std::string directory;
        std::string suffix;
    };

    struct ResourceLayerFilesResponse {
        std::vector<std::string> files;
    };

    struct AsyncFramesSetRequest {
        bool enabled{};
    };

    struct AsyncWork {
        uint32_t id{};
        std::vector<uint8_t> input;
    };

    struct AsyncTaskCancelRequest {
        uint32_t id{};
    };

    struct TerrainMaterial {
        std::string match;
        float opacity = 1.0f;
        bool fullbright = false;
    };

    struct TerrainMaterialsSetRequest {
        std::vector<TerrainMaterial> rules;
    };

    struct MovementTuning {
        bool enabled = false;
        float gravity = 1.0f;
        float jump = 1.0f;
        float speed = 1.0f;
        bool noClip = false;
    };

    struct WidgetPatch {
        std::string theme;
        std::string id;
        bool hidden = false;
        float dx = 0.0f;
        float dy = 0.0f;
        std::string text;
    };

    struct WidgetPatchesSetRequest {
        std::vector<WidgetPatch> patches;
    };

    struct MachinePosition {
        Dimension dimension{};
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct MachineState {
        std::string block;
        std::string data;
        std::vector<ServerItem> slots;
    };

    struct MachineWriteRequest {
        MachinePosition position;
        std::string data;
        int32_t slot{};
        ServerItem item;
    };

    struct FeatureBlock {
        BlockCoord offset;
        std::string block;
    };

    struct ChunkFeature {
        std::string id;
        Dimension dimension{};
        int32_t minY{};
        int32_t maxY{};
        uint32_t attempts{};
        float chance = 1.0f;
        std::string replace;
        std::vector<FeatureBlock> blocks;
    };

    struct EventItemUse {
        uint64_t player{};
        ServerItem item;
        bool offhand{};
        bool onBlock{};
        MachinePosition position;
        int32_t face{};
    };

    struct DimensionLayer {
        std::string block;
        uint32_t height{};
    };

    struct ContentDimension {
        std::string id;
        std::vector<DimensionLayer> layers;
    };

    struct EventContentActors {
        uint64_t tick{};
        std::vector<ServerEntity> actors;
    };

    struct PluginService {
        std::string name;
        uint32_t version = 1;
        std::string channel;
        std::string description;
    };

    struct PluginServiceEntry {
        std::string plugin;
        PluginService service;
    };

    struct PluginProfile {
        bool enabled{};
        uint64_t events{};
        uint64_t eventNanos{};
        uint64_t maxEventNanos{};
        uint64_t hostCalls{};
        uint64_t hostNanos{};
        uint64_t requestBytes{};
        uint64_t responseBytes{};
    };

    struct ServiceRemoveRequest {
        std::string name;
    };

    struct ServiceListRequest {
        std::string name;
    };

    struct ServiceListResponse {
        std::vector<PluginServiceEntry> services;
    };

    struct PluginProfileEnableRequest {
        bool enabled{};
    };

    struct RuntimeAsset {
        std::string path;
        std::vector<uint8_t> data;
    };

    struct RuntimeAssetsReplaceRequest {
        std::vector<RuntimeAsset> assets;
    };

    struct RuntimeAssetsListResponse {
        std::vector<std::string> paths;
    };

    struct AudioVoiceData {
        std::string name;
        uint32_t sampleRate = 48000;
        uint32_t channels = 1;
        AudioCategory category = AudioCategory::Voice;
        std::vector<uint8_t> pcm;
        float volume = 1.0f;
        float pitch = 1.0f;
        bool loop = false;
        bool positional = false;
        double x = 0;
        double y = 0;
        double z = 0;
        float range = 16.0f;
    };

    struct AudioVoiceControl {
        uint64_t id{};
        float volume = 1.0f;
        float pitch = 1.0f;
        bool paused = false;
        bool positional = false;
        double x = 0;
        double y = 0;
        double z = 0;
        float range = 16.0f;
    };

    struct AudioVoiceSeekRequest {
        uint64_t id{};
        float seconds{};
    };

    struct AudioVoiceStopRequest {
        uint64_t id{};
    };

    struct AudioVoiceListResponse {
        std::vector<uint64_t> ids;
    };

    struct AudioMixerGetResponse {
        std::vector<float> gains;
        uint32_t activeVoices{};
        bool deviceOpen{};
    };

    struct AudioMixerSetRequest {
        std::vector<float> gains;
    };

    struct ScreenReplacement {
        ScreenRoute route{};
        bool enabled = true;
    };

    struct EventScreenReplace {
        ScreenRoute route{};
        int32_t guiWidth{};
        int32_t guiHeight{};
        float mouseX{};
        float mouseY{};
    };

    struct ScreenReplaceListResponse {
        std::vector<ScreenRoute> routes;
    };

    struct VirtualSection {
        int32_t chunkX{};
        int32_t chunkZ{};
        int32_t sectionY{};
        std::vector<uint32_t> palette;
        std::vector<uint16_t> indices;
        std::vector<uint16_t> liquids;
        std::vector<uint8_t> biomes;
    };

    struct VirtualChunkRemoveRequest {
        int32_t x{};
        int32_t z{};
    };

    struct LocalActorTransform {
        uint64_t id{};
        double x{};
        double y{};
        double z{};
        float yaw{};
        float pitch{};
        float headYaw{};
    };

    struct LocalActorVariableSetRequest {
        uint64_t id{};
        std::string name;
        float value{};
    };

    struct LocalActorVariableRemoveRequest {
        uint64_t id{};
        std::string name;
    };

    struct ClientPerformanceInfo {
        std::string renderer;
        int32_t fps{};
        float frameMsEstimate{};
        int32_t fpsCap{};
        int32_t renderDistance{};
        std::string antiAliasing;
        std::string dynamicLights;
        bool lowLatency{};
        bool batterySaver{};
        bool adaptivePerformance{};
    };

    struct MomentsInfo {
        bool optedIn{};
        bool capturing{};
        uint32_t durationMs{};
        uint64_t bytes{};
    };

    struct ServerTickMetrics {
        double targetTicksPerSecond{};
        bool frozen{};
        uint32_t samples{};
        double averageMs{};
        double p50Ms{};
        double p95Ms{};
        double p99Ms{};
    };

    struct BlockEmissionRule {
        std::string block;
        int32_t emission = -1;
        int32_t opacity = -1;
    };

    struct ClientLightSample {
        int32_t block{};
        int32_t sky{};
        int32_t emission{};
        int32_t opacity{};
        bool renderedFullbright{};
    };

    struct ClientPointLight {
        double x{};
        double y{};
        double z{};
        float level = 15.0f;
    };

    struct ClientLightingStatus {
        bool ownFullbright{};
        bool effectiveFullbright{};
        std::vector<BlockEmissionRule> rules;
    };

    struct ClientFullbrightSetRequest {
        bool enabled{};
    };

    struct ClientBlockLightingReplaceRequest {
        std::vector<BlockEmissionRule> rules;
    };

    struct ClientLightSampleAtRequest {
        int32_t x{};
        int32_t y{};
        int32_t z{};
    };

    struct ClientPointLightsReplaceRequest {
        std::vector<ClientPointLight> lights;
    };

    struct ClientPointLightsGetResponse {
        std::vector<ClientPointLight> lights;
    };

    struct ServerSpawnSpec {
        std::string type;
        Dimension dimension = Dimension::Overworld;
        double x{};
        double y{};
        double z{};
        float yaw = 0.0f;
        float pitch = 0.0f;
        bool baby = false;
        bool persistent = true;
        std::string name;
    };

    struct ServerActorState {
        ServerEntity entity;
        double vx{};
        double vy{};
        double vz{};
        float pitch{};
        float headYaw{};
        std::string name;
        bool persistent{};
        bool onGround{};
        int32_t variant{};
        int32_t color{};
        int32_t kind{};
        int32_t age{};
    };

    struct ServerActorPose {
        uint64_t entity{};
        double x{};
        double y{};
        double z{};
        float yaw{};
        float pitch{};
        float headYaw{};
        bool keepVelocity = false;
    };

    struct ServerActorAppearance {
        uint64_t entity{};
        std::string name;
        bool baby{};
        bool persistent{};
    };

    struct ServerProjectileSpec {
        ServerProjectileKind kind = ServerProjectileKind::Arrow;
        Dimension dimension = Dimension::Overworld;
        double x{};
        double y{};
        double z{};
        double vx{};
        double vy{};
        double vz{};
        uint64_t owner = 0;
        bool pickup = false;
    };

    struct ServerActorQueryRequest {
        Dimension dimension{};
        double x{};
        double y{};
        double z{};
        double radius{};
        std::string type;
        uint32_t limit{};
    };

    struct ServerActorQueryResponse {
        std::vector<ServerActorState> actors;
    };

    struct ServerActorGetRequest {
        uint64_t entity{};
    };

    struct ServerActorVitalsSetRequest {
        uint64_t entity{};
        float health{};
        float maxHealth{};
    };

    struct ServerFallingBlockSpawnRequest {
        Dimension dimension{};
        double x{};
        double y{};
        double z{};
        std::string block;
    };

    struct ServerCrystalSpawnRequest {
        Dimension dimension{};
        double x{};
        double y{};
        double z{};
        bool showBase{};
    };

    struct ServerActorTypesResponse {
        std::vector<std::string> types;
    };

    struct GpuResourceUsage {
        uint32_t generation{};
        uint32_t packs{};
        uint32_t buffers{};
        uint32_t textures{};
        uint32_t samplers{};
        uint32_t pipelines{};
        uint32_t layers{};
        uint64_t estimatedResourceBytes{};
        uint64_t retainedStreamBytes{};
        uint32_t pendingOps{};
        uint64_t pendingUploadBytes{};
    };

    struct GpuLayerInfo {
        std::string name;
        GpuStage stage{};
        int32_t z{};
        bool once{};
        uint32_t commands{};
        uint64_t bytes{};
    };

    struct GpuProfileData {
        bool enabled{};
        bool timestampSupported{};
        uint64_t recordedLayers{};
        uint64_t drawCommands{};
        uint64_t instances{};
        uint64_t indirectDraws{};
        uint64_t dispatches{};
        uint64_t cpuRecordNanos{};
        uint64_t gpuSamples{};
        uint64_t gpuNanos{};
    };

    struct GpuBufferWriteBatchRequest {
        std::vector<GpuBufferWriteRequest> writes;
    };

    struct GpuLayersGetResponse {
        std::vector<GpuLayerInfo> layers;
    };

    struct GpuProfileEnableRequest {
        bool enabled{};
    };

    struct ReplayJobCancelRequest {
        uint64_t ticket{};
    };

    struct ReplayJobsGetResponse {
        std::vector<ReplayCommandInfo> jobs;
    };

    struct CustomScreenState {
        bool open{};
        bool owned{};
        std::string title;
        int32_t guiWidth{};
        int32_t guiHeight{};
    };

    struct CustomScreenButtonsReplaceRequest {
        std::vector<ScreenButtonDef> buttons;
    };

    struct ServerRegionSpec {
        Dimension dimension = Dimension::Overworld;
        int32_t x{};
        int32_t y{};
        int32_t z{};
        uint32_t width = 16;
        uint32_t height = 16;
        uint32_t depth = 16;
    };

    struct ServerRegionSnapshot {
        ServerRegionSpec region;
        std::vector<BlockInfo> palette;
        std::vector<uint16_t> indices;
    };

    struct ServerCellEdit {
        int32_t x{};
        int32_t y{};
        int32_t z{};
        std::string name;
        std::vector<std::pair<std::string, std::string>> states;
        bool compare = false;
        uint32_t expectedHash{};
    };

    struct ServerBlocksApplyRequest {
        Dimension dimension{};
        std::vector<ServerCellEdit> edits;
    };

    struct ServerActorTraits {
        uint64_t entity{};
        bool aiEnabled = true;
        float attackDamage = -1.0f;
        bool growthPaused = false;
    };

    struct ServerActorTraitsGetRequest {
        uint64_t entity{};
    };

    struct ServerRecipeSpec {
        std::string id;
        uint32_t width{};
        uint32_t height{};
        std::vector<std::string> ingredients;
        std::string output;
        uint32_t count = 1;
    };

    struct ServerRecipeListResponse {
        std::vector<ServerRecipeSpec> recipes;
    };

    struct ServerRecipeRemoveRequest {
        std::string id;
    };

    struct ServerContentOwnedResponse {
        std::vector<ContentEntry> entries;
    };

    struct RemoteApiInfo {
        bool negotiated{};
        uint32_t revision{};
        std::vector<std::string> features;
    };

    struct ServerClientApiGetRequest {
        uint64_t player{};
    };

    struct TimerSpec {
        uint32_t id{};
        uint32_t delayMs{};
        uint32_t periodMs = 0;
    };

    struct TimerInfo {
        uint32_t id{};
        uint64_t remainingMs{};
        uint32_t periodMs{};
        uint32_t due{};
    };

    struct TimerListResponse {
        std::vector<TimerInfo> timers;
    };

    struct TimerAcknowledgeRequest {
        uint32_t id{};
        uint32_t count{};
    };

    struct TimerCancelRequest {
        uint32_t id{};
    };

    struct DataJobSpec {
        uint32_t id{};
        DataJobKind kind{};
        std::vector<uint8_t> input;
        uint32_t outputLimit = 8388608;
    };

    struct DataJobInfo {
        uint32_t id{};
        DataJobKind kind{};
        DataJobState state{};
        uint32_t outputBytes{};
        uint32_t crc32{};
    };

    struct DataJobResult {
        DataJobInfo info;
        std::vector<uint8_t> output;
    };

    struct DataJobListResponse {
        std::vector<DataJobInfo> jobs;
    };

    struct DataJobGetRequest {
        uint32_t id{};
    };

    struct DataJobCancelRequest {
        uint32_t id{};
    };

    struct DataJobReleaseRequest {
        uint32_t id{};
    };

    struct WorldVolumeSnapshot {
        ServerRegionSpec region;
        std::vector<BlockInfo> palette;
        std::vector<uint16_t> primary;
        std::vector<uint16_t> secondary;
        std::vector<uint8_t> biomes;
    };

    struct ServerNavigationGoal {
        uint64_t entity{};
        double x{};
        double y{};
        double z{};
        uint32_t ticks{};
        float speed = 1.0f;
    };

    struct ServerActorNavigationGetRequest {
        uint64_t entity{};
    };

    struct ServerActorHeldItemSetRequest {
        uint64_t entity{};
        std::string item;
    };

    struct ServerActorHeldItemGetRequest {
        uint64_t entity{};
    };

    struct ServerActorHeldItemGetResponse {
        std::string item;
    };

    struct ServerMobStatus {
        EffectId effect{};
        int32_t amplifier{};
        int32_t ticks{};
    };

    struct ServerActorEffectsGetRequest {
        uint64_t entity{};
    };

    struct ServerActorEffectsGetResponse {
        std::vector<ServerMobStatus> effects;
    };

    struct ServerActorEffectSetRequest {
        uint64_t entity{};
        EffectId effect{};
        int32_t amplifier{};
        int32_t ticks{};
    };

    struct ServerActorEffectsClearRequest {
        uint64_t entity{};
    };

}
