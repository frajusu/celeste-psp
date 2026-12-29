// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerSprite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlayerSprite

extern System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_** Celeste_PlayerSprite_FrameMetadata_HANDLER__(void);
/* private static */ #define Celeste_PlayerSprite_FrameMetadata_REF__ (Celeste_PlayerSprite_FrameMetadata_HANDLER__())

extern System_Text_StringBuilder** Celeste_PlayerSprite_frameKeyBuilder_HANDLER__(void);
/* private static readonly */ #define Celeste_PlayerSprite_frameKeyBuilder_REF__ (Celeste_PlayerSprite_frameKeyBuilder_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSprite

extern /* private */ void Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode(Celeste_PlayerSprite* this__, Celeste_PlayerSpriteMode value);
extern /* private static */ int32_t Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(System_String* s, int32_t start, int32_t end, int32_t* pos);
extern /* private static */ void Celeste_PlayerSprite_AppendDigits__System_Int32(int32_t value);
extern /* private static */ void Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String(System_String* basePath, System_String* path, System_String* hair, System_String* carry);
extern /* private static */ int32_t Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32(System_String* s, int32_t start);
extern /* private static */ bool Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ System_String* Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(System_String* tag, System_String* name, System_String* defVal);
extern /* private static */ void Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32(System_String* raw, System_String* spriteName, System_String* overridePath, int32_t depth);
static void Celeste_PlayerSprite__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_PlayerSprite_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Idle;
    System_String* Shaking;
    System_String* FrontEdge;
    System_String* LookUp;
    System_String* Walk;
    System_String* RunSlow;
    System_String* RunFast;
    System_String* RunWind;
    System_String* RunStumble;
    System_String* JumpSlow;
    System_String* FallSlow;
    System_String* Fall;
    System_String* JumpFast;
    System_String* FallFast;
    System_String* FallBig;
    System_String* LandInPose;
    System_String* Tired;
    System_String* TiredStill;
    System_String* WallSlide;
    System_String* ClimbUp;
    System_String* ClimbDown;
    System_String* ClimbLookBackStart;
    System_String* ClimbLookBack;
    System_String* Dangling;
    System_String* Duck;
    System_String* Dash;
    System_String* Sleep;
    System_String* Sleeping;
    System_String* Flip;
    System_String* Skid;
    System_String* DreamDashIn;
    System_String* DreamDashLoop;
    System_String* DreamDashOut;
    System_String* SwimIdle;
    System_String* SwimUp;
    System_String* SwimDown;
    System_String* StartStarFly;
    System_String* StarFly;
    System_String* StarMorph;
    System_String* IdleCarry;
    System_String* RunCarry;
    System_String* JumpCarry;
    System_String* FallCarry;
    System_String* PickUp;
    System_String* Throw;
    System_String* Launch;
    System_String* TentacleGrab;
    System_String* TentacleGrabbed;
    System_String* TentaclePull;
    System_String* TentacleDangling;
    System_String* SitDown;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* FrameMetadata;
    System_Text_StringBuilder* frameKeyBuilder;
} Celeste_PlayerSprite_STATIC_FIELDS__ = { NULL, 53, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PlayerSprite__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__, &Celeste_PlayerSprite_STATIC_FIELDS__, Celeste_PlayerSprite__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_PlayerSprite_Idle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Idle;
}

System_String** Celeste_PlayerSprite_Shaking_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Shaking;
}

System_String** Celeste_PlayerSprite_FrontEdge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FrontEdge;
}

System_String** Celeste_PlayerSprite_LookUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.LookUp;
}

System_String** Celeste_PlayerSprite_Walk_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Walk;
}

System_String** Celeste_PlayerSprite_RunSlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.RunSlow;
}

System_String** Celeste_PlayerSprite_RunFast_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.RunFast;
}

System_String** Celeste_PlayerSprite_RunWind_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.RunWind;
}

System_String** Celeste_PlayerSprite_RunStumble_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.RunStumble;
}

System_String** Celeste_PlayerSprite_JumpSlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.JumpSlow;
}

System_String** Celeste_PlayerSprite_FallSlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FallSlow;
}

System_String** Celeste_PlayerSprite_Fall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Fall;
}

System_String** Celeste_PlayerSprite_JumpFast_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.JumpFast;
}

System_String** Celeste_PlayerSprite_FallFast_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FallFast;
}

System_String** Celeste_PlayerSprite_FallBig_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FallBig;
}

System_String** Celeste_PlayerSprite_LandInPose_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.LandInPose;
}

System_String** Celeste_PlayerSprite_Tired_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Tired;
}

System_String** Celeste_PlayerSprite_TiredStill_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.TiredStill;
}

System_String** Celeste_PlayerSprite_WallSlide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.WallSlide;
}

System_String** Celeste_PlayerSprite_ClimbUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.ClimbUp;
}

System_String** Celeste_PlayerSprite_ClimbDown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.ClimbDown;
}

System_String** Celeste_PlayerSprite_ClimbLookBackStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.ClimbLookBackStart;
}

System_String** Celeste_PlayerSprite_ClimbLookBack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.ClimbLookBack;
}

System_String** Celeste_PlayerSprite_Dangling_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Dangling;
}

System_String** Celeste_PlayerSprite_Duck_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Duck;
}

System_String** Celeste_PlayerSprite_Dash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Dash;
}

System_String** Celeste_PlayerSprite_Sleep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Sleep;
}

System_String** Celeste_PlayerSprite_Sleeping_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Sleeping;
}

System_String** Celeste_PlayerSprite_Flip_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Flip;
}

System_String** Celeste_PlayerSprite_Skid_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Skid;
}

System_String** Celeste_PlayerSprite_DreamDashIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.DreamDashIn;
}

System_String** Celeste_PlayerSprite_DreamDashLoop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.DreamDashLoop;
}

System_String** Celeste_PlayerSprite_DreamDashOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.DreamDashOut;
}

System_String** Celeste_PlayerSprite_SwimIdle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.SwimIdle;
}

System_String** Celeste_PlayerSprite_SwimUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.SwimUp;
}

System_String** Celeste_PlayerSprite_SwimDown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.SwimDown;
}

System_String** Celeste_PlayerSprite_StartStarFly_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.StartStarFly;
}

System_String** Celeste_PlayerSprite_StarFly_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.StarFly;
}

System_String** Celeste_PlayerSprite_StarMorph_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.StarMorph;
}

System_String** Celeste_PlayerSprite_IdleCarry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.IdleCarry;
}

System_String** Celeste_PlayerSprite_RunCarry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.RunCarry;
}

System_String** Celeste_PlayerSprite_JumpCarry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.JumpCarry;
}

System_String** Celeste_PlayerSprite_FallCarry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FallCarry;
}

System_String** Celeste_PlayerSprite_PickUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.PickUp;
}

System_String** Celeste_PlayerSprite_Throw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Throw;
}

System_String** Celeste_PlayerSprite_Launch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.Launch;
}

System_String** Celeste_PlayerSprite_TentacleGrab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.TentacleGrab;
}

System_String** Celeste_PlayerSprite_TentacleGrabbed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.TentacleGrabbed;
}

System_String** Celeste_PlayerSprite_TentaclePull_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.TentaclePull;
}

System_String** Celeste_PlayerSprite_TentacleDangling_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.TentacleDangling;
}

System_String** Celeste_PlayerSprite_SitDown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.SitDown;
}

System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_** Celeste_PlayerSprite_FrameMetadata_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.FrameMetadata;
}

System_Text_StringBuilder** Celeste_PlayerSprite_frameKeyBuilder_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerSprite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerSprite__TryIntialize__();
    }
    return &Celeste_PlayerSprite_STATIC_FIELDS__.frameKeyBuilder;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerSprite

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_Mode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSprite* stack0_0__;
} Celeste_PlayerSprite_get_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerSpriteMode Celeste_PlayerSprite_get_Mode(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerSpriteMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Mode_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.set_Mode(Celeste.PlayerSpriteMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSprite* stack0_0__;
} Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode(Celeste_PlayerSprite* this__, Celeste_PlayerSpriteMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerSpriteMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Mode_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_HairOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_HairOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* value;
    Celeste_PlayerSprite* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_2__;
    Celeste_PlayerAnimMetadata* stack0_4__;
    Celeste_PlayerSprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_2__;
} Celeste_PlayerSprite_get_HairOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PlayerSprite_get_HairOffset(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Celeste_PlayerAnimMetadata** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_HairOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    if (frame__.stack0_1__ == NULL) goto IL_0028;
    frame__.stack0_2__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = frame__.stack1_1__->AtlasPath;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__TryGetValue__System_String_Celeste_PlayerAnimMetadata_REF(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    if (stack0_3__ == false) goto IL_0028;
    frame__.stack0_4__ = frame__.value;
    stack0_5__ = frame__.stack0_4__->HairOffset;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0028:
    stack0_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_CarryYOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_CarryYOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* value;
    Celeste_PlayerSprite* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_2__;
    Celeste_PlayerAnimMetadata* stack0_4__;
    Celeste_PlayerSprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_2__;
} Celeste_PlayerSprite_get_CarryYOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_PlayerSprite_get_CarryYOffset(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    float stack1_4__;
    Celeste_PlayerAnimMetadata** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_CarryYOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    if (frame__.stack0_1__ == NULL) goto IL_0035;
    frame__.stack0_2__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = frame__.stack1_1__->AtlasPath;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__TryGetValue__System_String_Celeste_PlayerAnimMetadata_REF(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    if (stack0_3__ == false) goto IL_0035;
    frame__.stack0_4__ = frame__.value;
    stack0_5__ = frame__.stack0_4__->CarryYOffset;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Scale;
    stack1_4__ = stack1_3__->Y;
    stack0_6__ = stack0_6__ * stack1_4__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0035:
    stack0_6__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_HairFrame()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_HairFrame_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* value;
    Celeste_PlayerSprite* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_2__;
    Celeste_PlayerAnimMetadata* stack0_4__;
    Celeste_PlayerSprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_2__;
} Celeste_PlayerSprite_get_HairFrame_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_PlayerSprite_get_HairFrame(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_5__;
    Celeste_PlayerAnimMetadata** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_HairFrame_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    if (frame__.stack0_1__ == NULL) goto IL_0028;
    frame__.stack0_2__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = frame__.stack1_1__->AtlasPath;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__TryGetValue__System_String_Celeste_PlayerAnimMetadata_REF(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    if (stack0_3__ == false) goto IL_0028;
    frame__.stack0_4__ = frame__.value;
    stack0_5__ = frame__.stack0_4__->Frame;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0028:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_HasHair()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_HasHair_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* value;
    Celeste_PlayerSprite* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_2__;
    Celeste_PlayerAnimMetadata* stack0_4__;
    Celeste_PlayerSprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_2__;
} Celeste_PlayerSprite_get_HasHair_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerSprite_get_HasHair(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_5__;
    Celeste_PlayerAnimMetadata** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_HasHair_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    if (frame__.stack0_1__ == NULL) goto IL_0028;
    frame__.stack0_2__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = frame__.stack1_1__->AtlasPath;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__TryGetValue__System_String_Celeste_PlayerAnimMetadata_REF(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    if (stack0_3__ == false) goto IL_0028;
    frame__.stack0_4__ = frame__.value;
    stack0_3__ = frame__.stack0_4__->HasHair;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0028:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_Running()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_Running_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSprite* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_PlayerSprite_get_Running_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerSprite_get_Running(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_Running_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_LastAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_LastAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2660__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_LastAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3659__;
    stack0_2__ = System_String_StartsWith__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002b:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_002d:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.get_DreamDashing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_get_DreamDashing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSprite* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_PlayerSprite_get_DreamDashing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerSprite_get_DreamDashing(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_get_DreamDashing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_LastAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_LastAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string4268__;
    stack0_2__ = System_String_StartsWith__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0019:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite..ctor(Celeste.PlayerSpriteMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* id;
    Celeste_PlayerSprite* stack0_0__;
    System_String* stack0_1__;
    Monocle_SpriteBank* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_3__;
    Celeste_PlayerSprite* stack1_4__;
    System_String* stack2_1__;
} Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(Celeste_PlayerSprite* this__, Celeste_PlayerSpriteMode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerSpriteMode stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    Celeste_PlayerSpriteMode stack1_2__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->HairCount = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    stack2_0__ = NULL;
    Monocle_Sprite__ctor__Monocle_Atlas_System_String((Monocle_Sprite*)frame__.stack0_0__, (Monocle_Atlas*)stack1_1__, (System_String*)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = mode;
    Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode(frame__.stack0_0__, stack1_2__);
    frame__.stack0_1__ = Scan_string18__;
    frame__.id = frame__.stack0_1__;
    stack0_2__ = mode;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0038;
    if ((uint32_t)stack0_2__ == 1u) goto IL_0040;
    if ((uint32_t)stack0_2__ == 2u) goto IL_0048;
    if ((uint32_t)stack0_2__ == 3u) goto IL_0050;
    if ((uint32_t)stack0_2__ == 4u) goto IL_0058;
    goto IL_005e;
IL_0038:
    frame__.stack0_1__ = Scan_string2806__;
    frame__.id = frame__.stack0_1__;
    goto IL_005e;
IL_0040:
    frame__.stack0_1__ = Scan_string2807__;
    frame__.id = frame__.stack0_1__;
    goto IL_005e;
IL_0048:
    frame__.stack0_1__ = Scan_string1151__;
    frame__.id = frame__.stack0_1__;
    goto IL_005e;
IL_0050:
    frame__.stack0_1__ = Scan_string2808__;
    frame__.id = frame__.stack0_1__;
    goto IL_005e;
IL_0058:
    frame__.stack0_1__ = Scan_string2809__;
    frame__.id = frame__.stack0_1__;
IL_005e:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.id;
    frame__.stack0_0__->spriteName = frame__.stack1_3__;
    frame__.stack0_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = frame__.id;
    frame__.stack0_4__ = Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String(frame__.stack0_3__, (Monocle_Sprite*)frame__.stack1_4__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerSprite.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerSprite* stack0_0__;
    Celeste_PlayerSprite* stack1_0__;
} Celeste_PlayerSprite_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_Render(Celeste_PlayerSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    renderPosition = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack1_0__);
    stack1_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_1__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    Monocle_Image_Render((Monocle_Image*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = renderPosition;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.CreateFramesMetadata(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PlayerSprite_CreateFramesMetadata__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PlayerSprite_CreateFramesMetadata__System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_CreateFramesMetadata__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* raw;
    Monocle_SpriteDataSource* source;
    System_Xml_XmlElement* xmlElement;
    System_String* text;
    System_Collections_IEnumerator* local5__;
    System_Xml_XmlElement* item;
    System_IDisposable* local7__;
    Monocle_SpriteBank* stack0_0__;
    System_String* stack0_1__;
    System_Collections_IEnumerator* stack0_3__;
    System_IDisposable* stack0_4__;
    Monocle_SpriteData* stack0_5__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_6__;
    Monocle_SpriteDataSource* stack0_9__;
    System_Xml_XmlElement* stack0_10__;
    System_Xml_XmlNodeList* stack0_11__;
    System_Object* stack0_12__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_String* stack2_1__;
    System_Xml_XmlElement* stack2_2__;
    System_String* stack3_1__;
    System_Xml_XmlElement* stack3_2__;
    System_String* stack4_0__;
    System_String* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_SpriteDataSource__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_SpriteDataSource__Enumerator* stack0_7___value_ptr__;
} Celeste_PlayerSprite_CreateFramesMetadata__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_CreateFramesMetadata__System_String(System_String* sprite)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_SpriteDataSource__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_SpriteDataSource__Enumerator* stack0_2__;
    System_Collections_Generic_List_SpriteDataSource__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    bool stack0_8__;
    untyped_ptr stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_CreateFramesMetadata__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SpriteDataSource__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SpriteDataSource__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_0__ = sprite;
    frame__.stack0_1__ = Monocle_SpriteBank_GetRawXml__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.raw = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.raw;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_1__ = frame__.raw;
    frame__.stack1_0__ = sprite;
    stack2_0__ = NULL;
    stack3_0__ = 0;
    Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
IL_0019:
    frame__.stack0_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_0__ = sprite;
    frame__.stack0_5__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Sources;
    stack0_7__ = System_Collections_Generic_List_SpriteDataSource__GetEnumerator(frame__.stack0_6__);
    local1__ = stack0_7__;
    il2c_try(nest0, Celeste_PlayerSprite_CreateFramesMetadata__System_String_ExceptionFilter0__)
    {
        goto IL_00e7;
    IL_0034:
        stack0_2__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_SpriteDataSource__Enumerator_get_Current(stack0_2__);
        frame__.source = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.source;
        frame__.stack0_10__ = frame__.stack0_9__->XML;
        frame__.stack1_0__ = Scan_string4269__;
        frame__.stack0_10__ = frame__.stack0_10__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_10__, frame__.stack1_0__);
        frame__.xmlElement = frame__.stack0_10__;
        frame__.stack0_9__ = frame__.source;
        frame__.stack0_1__ = frame__.stack0_9__->Path;
        frame__.text = frame__.stack0_1__;
        frame__.stack0_10__ = frame__.xmlElement;
        if (frame__.stack0_10__ == NULL) goto IL_00e7;
        frame__.stack0_9__ = frame__.source;
        frame__.stack0_1__ = frame__.stack0_9__->OverridePath;
        stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
        if (stack0_8__ != false) goto IL_0070;
        frame__.stack0_9__ = frame__.source;
        frame__.stack0_1__ = frame__.stack0_9__->OverridePath;
        frame__.text = frame__.stack0_1__;
    IL_0070:
        frame__.stack0_10__ = frame__.xmlElement;
        frame__.stack1_0__ = Scan_string4270__;
        frame__.stack0_11__ = frame__.stack0_10__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_10__, frame__.stack1_0__);
        frame__.stack0_3__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_11__);
        frame__.local5__ = frame__.stack0_3__;
        il2c_try(nest1, Celeste_PlayerSprite_CreateFramesMetadata__System_String_ExceptionFilter1__)
        {
            goto IL_00c7;
        IL_0084:
            frame__.stack0_3__ = frame__.local5__;
            frame__.stack0_12__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
            frame__.stack0_10__ = il2c_castclass(frame__.stack0_12__, System_Xml_XmlElement);
            frame__.item = frame__.stack0_10__;
            frame__.stack0_1__ = frame__.text;
            frame__.stack1_1__ = frame__.item;
            frame__.stack2_1__ = Scan_string644__;
            frame__.stack3_1__ = Scan_string18__;
            frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__);
            frame__.stack2_2__ = frame__.item;
            frame__.stack3_1__ = Scan_string4271__;
            frame__.stack2_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_2__, frame__.stack3_1__);
            frame__.stack3_2__ = frame__.item;
            frame__.stack4_0__ = Scan_string4272__;
            frame__.stack5_0__ = Scan_string18__;
            frame__.stack3_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack3_2__, frame__.stack4_0__, frame__.stack5_0__);
            Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_1__);
        IL_00c7:
            frame__.stack0_3__ = frame__.local5__;
            stack0_8__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
            if (stack0_8__ != false) goto IL_0084;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_3__ = frame__.local5__;
            frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
            frame__.local7__ = frame__.stack0_4__;
            frame__.stack0_4__ = frame__.local7__;
            if (frame__.stack0_4__ == NULL) goto IL_00e6;
            frame__.stack0_4__ = frame__.local7__;
            frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
        IL_00e6:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_00e7);
        }
        il2c_end_try(nest1);
    IL_00e7:
        stack0_2__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_SpriteDataSource__Enumerator_MoveNext(stack0_2__);
        if (stack0_8__ != false) goto IL_0034;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_SpriteDataSource__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0103);
        il2c_leave_bind(nest0, 1, IL_00e7);
    }
    il2c_end_try(nest0);
IL_0103:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.ParseSignedInt(System.String,System.Int32,System.Int32,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
} Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(System_String* s, int32_t start, int32_t end, int32_t* pos)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t sign = 0;
    int32_t v = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_0__;
    int32_t* stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_0008;
IL_0002:
    stack0_0__ = pos;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_0__ = stack1_0__;
IL_0008:
    stack0_0__ = pos;
    stack0_1__ = *stack0_0__;
    stack1_0__ = end;
    if (stack0_1__ >= stack1_0__) goto IL_0025;
    frame__.stack0_2__ = s;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_3__ == stack1_0__) goto IL_0002;
    frame__.stack0_2__ = s;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_3__ == stack1_0__) goto IL_0002;
IL_0025:
    stack0_1__ = 1;
    sign = stack0_1__;
    stack0_0__ = pos;
    stack0_1__ = *stack0_0__;
    stack1_0__ = end;
    if (stack0_1__ >= stack1_0__) goto IL_0040;
    frame__.stack0_2__ = s;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 45;
    if (stack0_3__ != stack1_0__) goto IL_0040;
    stack0_1__ = -1;
    sign = stack0_1__;
    stack0_0__ = pos;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_0__ = stack1_0__;
IL_0040:
    stack0_1__ = 0;
    v = stack0_1__;
    goto IL_0067;
IL_0044:
    frame__.stack0_2__ = s;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    c = stack0_3__;
    stack0_3__ = c;
    stack1_0__ = 48;
    if (stack0_3__ < stack1_0__) goto IL_006c;
    stack0_3__ = c;
    stack1_0__ = 57;
    if (stack0_3__ > stack1_0__) goto IL_006c;
    stack0_1__ = v;
    stack1_0__ = 10;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_2__ = c;
    stack2_0__ = 48;
    stack1_0__ = stack1_2__ - stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    v = stack0_1__;
    stack0_0__ = pos;
    stack1_1__ = pos;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_0__ = stack1_0__;
IL_0067:
    stack0_0__ = pos;
    stack0_1__ = *stack0_0__;
    stack1_0__ = end;
    if (stack0_1__ < stack1_0__) goto IL_0044;
IL_006c:
    stack0_1__ = sign;
    stack1_0__ = v;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.AppendDigits(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_AppendDigits__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_1__;
} Celeste_PlayerSprite_AppendDigits__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_AppendDigits__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uint16_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_AppendDigits__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 10000;
    if (stack0_0__ < stack1_0__) goto IL_0021;
    frame__.stack0_1__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_0__ = 48;
    stack2_0__ = value;
    stack3_0__ = 10000;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (uint16_t)stack1_0__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
IL_0021:
    stack0_0__ = value;
    stack1_0__ = 1000;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    frame__.stack0_1__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_0__ = 48;
    stack2_0__ = value;
    stack3_0__ = 1000;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (uint16_t)stack1_0__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
IL_0042:
    stack0_0__ = value;
    stack1_0__ = 100;
    if (stack0_0__ < stack1_0__) goto IL_005d;
    frame__.stack0_1__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_0__ = 48;
    stack2_0__ = value;
    stack3_0__ = 100;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (uint16_t)stack1_0__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
IL_005d:
    stack0_0__ = value;
    stack1_0__ = 10;
    if (stack0_0__ < stack1_0__) goto IL_0078;
    frame__.stack0_1__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_0__ = 48;
    stack2_0__ = value;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (uint16_t)stack1_0__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
IL_0078:
    frame__.stack0_1__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_0__ = 48;
    stack2_0__ = value;
    stack3_0__ = 10;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (uint16_t)stack1_0__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.AddFramesTag(System.String,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text2;
    Celeste_PlayerAnimMetadata* playerAnimMetadata;
    System_String* text3;
    System_String* stack0_0__;
    Celeste_PlayerAnimMetadata* stack0_3__;
    System_Text_StringBuilder* stack0_4__;
    Monocle_Atlas* stack0_5__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_7__;
    System_String* stack1_0__;
    Celeste_PlayerAnimMetadata* stack2_0__;
} Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String(System_String* basePath, System_String* path, System_String* hair, System_String* carry)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t hairCount = 0;
    int32_t carryCount = 0;
    int32_t total = 0;
    int32_t hairPos = 0;
    int32_t carryPos = 0;
    int32_t k = 0;
    int32_t k_2 = 0;
    int32_t i = 0;
    int32_t val = 0;
    int32_t hs = 0;
    int32_t he = 0;
    int32_t p = 0;
    int32_t dx = 0;
    int32_t dy = 0;
    int32_t frame = 0;
    int32_t cs = 0;
    int32_t ce = 0;
    int32_t p_2 = 0;
    int32_t v = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    bool stack0_6__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = basePath;
    frame__.stack1_0__ = path;
    if (frame__.stack1_0__ != NULL) goto IL_000b;
    frame__.stack1_0__ = Scan_string18__;
    goto IL_000c;
IL_000b:
    frame__.stack1_0__ = path;
IL_000c:
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.text2 = frame__.stack0_0__;
    stack0_1__ = 1;
    hairCount = stack0_1__;
    stack0_1__ = 1;
    carryCount = stack0_1__;
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_0031;
IL_001b:
    frame__.stack0_0__ = hair;
    stack1_1__ = k;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 124;
    if (stack0_2__ != stack1_1__) goto IL_002b;
    stack0_1__ = hairCount;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    hairCount = stack0_1__;
IL_002b:
    stack0_1__ = k;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    k = stack0_1__;
IL_0031:
    stack0_1__ = k;
    frame__.stack1_0__ = hair;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_001b;
    stack0_1__ = 0;
    k_2 = stack0_1__;
    goto IL_0056;
IL_0040:
    frame__.stack0_0__ = carry;
    stack1_1__ = k_2;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 44;
    if (stack0_2__ != stack1_1__) goto IL_0050;
    stack0_1__ = carryCount;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    carryCount = stack0_1__;
IL_0050:
    stack0_1__ = k_2;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    k_2 = stack0_1__;
IL_0056:
    stack0_1__ = k_2;
    frame__.stack1_0__ = carry;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0040;
    stack0_1__ = hairCount;
    stack1_1__ = carryCount;
    stack0_1__ = System_Math_Max__System_Int32_System_Int32(stack0_1__, stack1_1__);
    total = stack0_1__;
    stack0_1__ = 0;
    hairPos = stack0_1__;
    stack0_1__ = 0;
    carryPos = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0249;
IL_0076:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_PlayerAnimMetadata);
    Celeste_PlayerAnimMetadata__ctor(frame__.stack0_3__);
    frame__.playerAnimMetadata = frame__.stack0_3__;
    frame__.stack0_4__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    frame__.stack0_4__ = System_Text_StringBuilder_Clear(frame__.stack0_4__);
    frame__.stack0_4__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    frame__.stack1_0__ = frame__.text2;
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_4__, frame__.stack1_0__);
    stack0_1__ = i;
    val = stack0_1__;
    stack0_1__ = val;
    stack1_1__ = 10;
    if (stack0_1__ >= stack1_1__) goto IL_00b4;
    frame__.stack0_4__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    stack1_1__ = 48;
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_4__, (wchar_t)stack1_1__);
    stack0_1__ = val;
    Celeste_PlayerSprite_AppendDigits__System_Int32(stack0_1__);
    goto IL_00bb;
IL_00b4:
    stack0_1__ = val;
    Celeste_PlayerSprite_AppendDigits__System_Int32(stack0_1__);
IL_00bb:
    frame__.stack0_4__ = *Celeste_PlayerSprite_frameKeyBuilder_REF__;
    frame__.stack0_0__ = frame__.stack0_4__->vptr0__->ToString((System_Object*)frame__.stack0_4__);
    frame__.text3 = frame__.stack0_0__;
    stack0_1__ = i;
    if (stack0_1__ != 0) goto IL_00dc;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = frame__.text3;
    stack0_6__ = Monocle_Atlas_Has__System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_6__ != false) goto IL_00dc;
    frame__.stack0_0__ = frame__.text2;
    frame__.text3 = frame__.stack0_0__;
IL_00dc:
    frame__.stack0_7__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    frame__.stack1_0__ = frame__.text3;
    frame__.stack2_0__ = frame__.playerAnimMetadata;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__set_Item__System_String_Celeste_PlayerAnimMetadata(frame__.stack0_7__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_1__ = i;
    stack1_1__ = hairCount;
    if (stack0_1__ >= stack1_1__) goto IL_01f1;
    stack0_1__ = hairPos;
    hs = stack0_1__;
    stack0_1__ = hs;
    he = stack0_1__;
    goto IL_0102;
IL_00fc:
    stack0_1__ = he;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    he = stack0_1__;
IL_0102:
    stack0_1__ = he;
    frame__.stack1_0__ = hair;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_0118;
    frame__.stack0_0__ = hair;
    stack1_1__ = he;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 124;
    if (stack0_2__ != stack1_1__) goto IL_00fc;
IL_0118:
    stack0_1__ = he;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    hairPos = stack0_1__;
    stack0_1__ = he;
    stack1_1__ = hs;
    if (stack0_1__ == stack1_1__) goto IL_0144;
    stack0_1__ = he;
    stack1_1__ = hs;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 1;
    if (stack0_1__ != stack1_1__) goto IL_0151;
    frame__.stack0_0__ = hair;
    stack1_1__ = hs;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 120;
    if (stack0_2__ == stack1_1__) goto IL_0144;
    frame__.stack0_0__ = hair;
    stack1_1__ = hs;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 88;
    if (stack0_2__ != stack1_1__) goto IL_0151;
IL_0144:
    frame__.stack0_3__ = frame__.playerAnimMetadata;
    stack1_1__ = 0;
    frame__.stack0_3__->HasHair = (bool)stack1_1__;
    goto IL_01f1;
IL_0151:
    stack0_1__ = hs;
    p = stack0_1__;
    frame__.stack0_0__ = hair;
    stack1_1__ = hs;
    stack2_1__ = he;
    stack3_0__ = &p;
    stack0_1__ = Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__);
    dx = stack0_1__;
    goto IL_016b;
IL_0165:
    stack0_1__ = p;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    p = stack0_1__;
IL_016b:
    stack0_1__ = p;
    stack1_1__ = he;
    if (stack0_1__ >= stack1_1__) goto IL_017d;
    frame__.stack0_0__ = hair;
    stack1_1__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 44;
    if (stack0_2__ != stack1_1__) goto IL_0165;
IL_017d:
    stack0_1__ = p;
    stack1_1__ = he;
    if (stack0_1__ >= stack1_1__) goto IL_0189;
    stack0_1__ = p;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    p = stack0_1__;
IL_0189:
    frame__.stack0_0__ = hair;
    stack1_1__ = hs;
    stack2_1__ = he;
    stack3_0__ = &p;
    stack0_1__ = Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__);
    dy = stack0_1__;
    frame__.stack0_3__ = frame__.playerAnimMetadata;
    stack1_1__ = 1;
    frame__.stack0_3__->HasHair = (bool)stack1_1__;
    frame__.stack0_3__ = frame__.playerAnimMetadata;
    stack1_1__ = dx;
    stack1_2__ = (float)stack1_1__;
    stack2_1__ = dy;
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    frame__.stack0_3__->HairOffset = stack1_3__;
    stack0_1__ = 0;
    frame = stack0_1__;
    goto IL_01bc;
IL_01b6:
    stack0_1__ = p;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    p = stack0_1__;
IL_01bc:
    stack0_1__ = p;
    stack1_1__ = he;
    if (stack0_1__ >= stack1_1__) goto IL_01ce;
    frame__.stack0_0__ = hair;
    stack1_1__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 58;
    if (stack0_2__ != stack1_1__) goto IL_01b6;
IL_01ce:
    stack0_1__ = p;
    stack1_1__ = he;
    if (stack0_1__ >= stack1_1__) goto IL_01e8;
    stack0_1__ = p;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    p = stack0_1__;
    frame__.stack0_0__ = hair;
    stack1_1__ = hs;
    stack2_1__ = he;
    stack3_0__ = &p;
    stack0_1__ = Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__);
    frame = stack0_1__;
IL_01e8:
    frame__.stack0_3__ = frame__.playerAnimMetadata;
    stack1_1__ = frame;
    frame__.stack0_3__->Frame = stack1_1__;
IL_01f1:
    stack0_1__ = i;
    stack1_1__ = carryCount;
    if (stack0_1__ >= stack1_1__) goto IL_0243;
    stack0_1__ = carryPos;
    cs = stack0_1__;
    stack0_1__ = cs;
    ce = stack0_1__;
    goto IL_0206;
IL_0200:
    stack0_1__ = ce;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    ce = stack0_1__;
IL_0206:
    stack0_1__ = ce;
    frame__.stack1_0__ = carry;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_021c;
    frame__.stack0_0__ = carry;
    stack1_1__ = ce;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 44;
    if (stack0_2__ != stack1_1__) goto IL_0200;
IL_021c:
    stack0_1__ = ce;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    carryPos = stack0_1__;
    stack0_1__ = ce;
    stack1_1__ = cs;
    if (stack0_1__ <= stack1_1__) goto IL_0243;
    stack0_1__ = cs;
    p_2 = stack0_1__;
    frame__.stack0_0__ = carry;
    stack1_1__ = cs;
    stack2_1__ = ce;
    stack3_0__ = &p_2;
    stack0_1__ = Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__);
    v = stack0_1__;
    frame__.stack0_3__ = frame__.playerAnimMetadata;
    stack1_1__ = v;
    frame__.stack0_3__->CarryYOffset = stack1_1__;
IL_0243:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0249:
    stack0_1__ = i;
    stack1_1__ = total;
    if (stack0_1__ < stack1_1__) goto IL_0076;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.RawTagEnd(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32(System_String* s, int32_t start)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t quote = L'\x0000';
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    stack0_0__ = start;
    i = stack0_0__;
    goto IL_0032;
IL_0006:
    frame__.stack0_1__ = s;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_2__;
    stack0_2__ = quote;
    if (stack0_2__ == 0) goto IL_0019;
    stack0_2__ = c;
    stack1_2__ = quote;
    if (stack0_2__ != stack1_2__) goto IL_002e;
    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    goto IL_002e;
IL_0019:
    stack0_2__ = c;
    stack1_1__ = 34;
    if (stack0_2__ == stack1_1__) goto IL_0023;
    stack0_2__ = c;
    stack1_1__ = 39;
    if (stack0_2__ != stack1_1__) goto IL_0027;
IL_0023:
    stack0_2__ = c;
    quote = stack0_2__;
    goto IL_002e;
IL_0027:
    stack0_2__ = c;
    stack1_1__ = 62;
    if (stack0_2__ != stack1_1__) goto IL_002e;
    stack0_0__ = i;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_002e:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0032:
    stack0_0__ = i;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
    frame__.stack0_1__ = s;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.AttrNameEq(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = len;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ == stack1_1__) goto IL_000b;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_000b:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0027;
IL_000f:
    frame__.stack0_1__ = s;
    stack1_1__ = start;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = name;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_0023;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0023:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0027:
    stack0_0__ = i;
    stack1_1__ = len;
    if (stack0_0__ < stack1_1__) goto IL_000f;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.RawAttr(System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack3_1__;
} Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(System_String* tag, System_String* name, System_String* defVal)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;
    int32_t pos = 0;
    int32_t ns = 0;
    int32_t ne = 0;
    wchar_t quote = L'\x0000';
    int32_t vs = 0;
    int32_t ve = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = tag;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    len = stack0_1__;
    stack0_1__ = 0;
    pos = stack0_1__;
    goto IL_000f;
IL_000b:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_000f:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_2__ == stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_2__ == stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_2__ == stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_2__ != stack1_0__) goto IL_000b;
    goto IL_01f0;
IL_005e:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_0062:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_0092;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_2__ == stack1_0__) goto IL_005e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_005e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_2__ == stack1_0__) goto IL_005e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_2__ == stack1_0__) goto IL_005e;
IL_0092:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01f7;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_2__ == stack1_0__) goto IL_01f7;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ == stack1_0__) goto IL_01f7;
    stack0_1__ = pos;
    ns = stack0_1__;
    goto IL_00bd;
IL_00b9:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_00bd:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_2__ == stack1_0__) goto IL_010e;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ != stack1_0__) goto IL_00b9;
IL_010e:
    stack0_1__ = pos;
    ne = stack0_1__;
    goto IL_0116;
IL_0112:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_0116:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_0146;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_2__ == stack1_0__) goto IL_0112;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_0112;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_2__ == stack1_0__) goto IL_0112;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_2__ == stack1_0__) goto IL_0112;
IL_0146:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_2__ != stack1_0__) goto IL_01f0;
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
    goto IL_0165;
IL_0161:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_0165:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_0195;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_2__ == stack1_0__) goto IL_0161;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 9;
    if (stack0_2__ == stack1_0__) goto IL_0161;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_2__ == stack1_0__) goto IL_0161;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_2__ == stack1_0__) goto IL_0161;
IL_0195:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01f7;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    quote = stack0_2__;
    stack0_2__ = quote;
    stack1_0__ = 34;
    if (stack0_2__ == stack1_0__) goto IL_01ae;
    stack0_2__ = quote;
    stack1_0__ = 39;
    if (stack0_2__ != stack1_0__) goto IL_01f0;
IL_01ae:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
    stack0_1__ = pos;
    vs = stack0_1__;
    goto IL_01bb;
IL_01b7:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_01bb:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01ca;
    frame__.stack0_0__ = tag;
    stack1_0__ = pos;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = quote;
    if (stack0_2__ != stack1_1__) goto IL_01b7;
IL_01ca:
    stack0_1__ = pos;
    ve = stack0_1__;
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ >= stack1_0__) goto IL_01d5;
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_01d5:
    frame__.stack0_0__ = tag;
    stack1_0__ = ns;
    stack2_0__ = ne;
    stack3_0__ = ns;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = name;
    stack0_3__ = Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_1__);
    if (stack0_3__ == false) goto IL_01f0;
    frame__.stack0_0__ = tag;
    stack1_0__ = vs;
    stack2_0__ = ve;
    stack3_0__ = vs;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_01f0:
    stack0_1__ = pos;
    stack1_0__ = len;
    if (stack0_1__ < stack1_0__) goto IL_0062;
IL_01f7:
    frame__.stack0_0__ = defVal;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.CreateFramesFromRaw(System.String,System.String,System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* path;
    System_String* copy;
    System_String* basePath;
    System_String* copyRaw;
    System_String* tag;
    System_String* stack0_0__;
    Monocle_SpriteBank* stack0_2__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack3_1__;
    System_String* stack4_1__;
    System_String* stack5_0__;
} Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32(System_String* raw, System_String* spriteName, System_String* overridePath, int32_t depth)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t gt = 0;
    int32_t mStart = 0;
    int32_t mEnd = 0;
    int32_t pos = 0;
    int32_t f = 0;
    int32_t fgt = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    untyped_ptr stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = raw;
    stack1_0__ = 0;
    stack0_1__ = Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32(frame__.stack0_0__, stack1_0__);
    gt = stack0_1__;
    frame__.stack0_0__ = raw;
    stack1_0__ = 0;
    stack2_0__ = gt;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack1_1__ = frame__.stack0_0__;
    frame__.stack2_1__ = Scan_string644__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_1__ = Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__);
    frame__.path = frame__.stack1_1__;
    frame__.stack1_1__ = Scan_string643__;
    stack2_2__ = NULL;
    frame__.stack0_0__ = Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_1__, (System_String*)stack2_2__);
    frame__.copy = frame__.stack0_0__;
    stack0_1__ = depth;
    if (stack0_1__ != 0) goto IL_0052;
    frame__.stack0_0__ = frame__.copy;
    if (frame__.stack0_0__ == NULL) goto IL_0052;
    frame__.stack0_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_1__ = frame__.copy;
    frame__.stack0_0__ = Monocle_SpriteBank_GetRawXml__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.copyRaw = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.copyRaw;
    if (frame__.stack0_0__ == NULL) goto IL_0052;
    frame__.stack0_0__ = frame__.copyRaw;
    frame__.stack1_1__ = frame__.copy;
    frame__.stack2_1__ = frame__.path;
    stack3_0__ = depth;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__, stack3_0__);
IL_0052:
    frame__.stack0_0__ = raw;
    frame__.stack1_1__ = Scan_string4273__;
    stack2_0__ = gt;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    mStart = stack0_1__;
    stack0_1__ = mStart;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0066;
    il2c_return_unlink(&frame__);
IL_0066:
    frame__.stack0_0__ = raw;
    frame__.stack1_1__ = Scan_string4274__;
    stack2_0__ = mStart;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    mEnd = stack0_1__;
    stack0_1__ = mEnd;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0081;
    frame__.stack0_0__ = raw;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    mEnd = stack0_1__;
IL_0081:
    frame__.stack0_0__ = overridePath;
    stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_008c;
    frame__.stack0_0__ = frame__.path;
    goto IL_008d;
IL_008c:
    frame__.stack0_0__ = overridePath;
IL_008d:
    frame__.basePath = frame__.stack0_0__;
    stack0_1__ = mStart;
    pos = stack0_1__;
    goto IL_0109;
IL_0094:
    frame__.stack0_0__ = raw;
    frame__.stack1_1__ = Scan_string4275__;
    stack2_0__ = pos;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    f = stack0_1__;
    stack0_1__ = f;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_010f;
    stack0_1__ = f;
    stack1_0__ = mEnd;
    if (stack0_1__ >= stack1_0__) goto IL_010f;
    frame__.stack0_0__ = raw;
    stack1_0__ = f;
    stack0_1__ = Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32(frame__.stack0_0__, stack1_0__);
    fgt = stack0_1__;
    frame__.stack0_0__ = raw;
    stack1_0__ = f;
    stack2_0__ = fgt;
    stack3_0__ = f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.tag = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.basePath;
    frame__.stack1_1__ = frame__.tag;
    frame__.stack2_1__ = Scan_string644__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_1__ = Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack2_1__ = frame__.tag;
    frame__.stack3_1__ = Scan_string4271__;
    frame__.stack4_1__ = Scan_string18__;
    frame__.stack2_1__ = Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_1__);
    frame__.stack3_1__ = frame__.tag;
    frame__.stack4_1__ = Scan_string4272__;
    frame__.stack5_0__ = Scan_string18__;
    frame__.stack3_1__ = Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(frame__.stack3_1__, frame__.stack4_1__, frame__.stack5_0__);
    Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__);
    stack0_1__ = fgt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_0109:
    stack0_1__ = pos;
    stack1_0__ = mEnd;
    if (stack0_1__ < stack1_0__) goto IL_0094;
IL_010f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite.ClearFramesMetadata()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite_ClearFramesMetadata_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_0__;
} Celeste_PlayerSprite_ClearFramesMetadata_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite_ClearFramesMetadata(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite_ClearFramesMetadata_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_PlayerSprite_FrameMetadata_REF__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata__Clear(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerSprite..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerSprite__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* stack0_0__;
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
} Celeste_PlayerSprite__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerSprite__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerSprite__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_);
    System_Collections_Generic_Dictionary_String_PlayerAnimMetadata___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack0_0__));
    Celeste_PlayerSprite_STATIC_FIELDS__.FrameMetadata = frame__.stack0_1__;
    stack0_2__ = 64;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor__System_Int32(frame__.stack0_3__, stack0_2__);
    Celeste_PlayerSprite_STATIC_FIELDS__.frameKeyBuilder = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerSprite_VTABLE_DECL__ Celeste_PlayerSprite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_PlayerSprite_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Sprite_Update,
    (float (*)(void*))Monocle_Sprite_get_Height,
    (float (*)(void*))Monocle_Sprite_get_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerSprite, "Celeste.PlayerSprite", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerSprite), Monocle_Sprite, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerSprite, spriteName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerSprite, Celeste_PlayerSpriteMode, _Mode_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
