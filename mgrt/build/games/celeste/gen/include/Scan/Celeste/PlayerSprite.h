// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerSprite Celeste_PlayerSprite;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Image_VTABLE_DECL___ Celeste_PlayerSprite_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerSprite

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerSprite
{
    Celeste_PlayerSprite_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
    Monocle_MTexture* Texture;
    bool TEST;
    float Rate;
    bool UseRawDeltaTime;
    System_Nullable_Vector2_ Justify;
    System_Action_String_* OnFinish;
    System_Action_String_* OnLoop;
    System_Action_String_* OnFrameChange;
    System_Action_String_* OnLastFrame;
    System_Action_String_String_* OnChange;
    Monocle_Atlas* baseField19__;
    System_String* Path;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* baseField21__;
    Monocle_Sprite_Animation* baseField22__;
    float baseField23__;
    int32_t baseField24__;
    int32_t baseField25__;
    bool baseField26__;
    System_String* baseField27__;
    System_String* baseField28__;
    int32_t baseField29__;
    System_String* spriteName;
    int32_t HairCount;
    Celeste_PlayerSpriteMode _Mode_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Sprite)
extern Celeste_PlayerSprite_VTABLE_DECL__ Celeste_PlayerSprite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerSprite);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlayerSprite

extern System_String** Celeste_PlayerSprite_Idle_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Idle_REF__ (Celeste_PlayerSprite_Idle_HANDLER__())

extern System_String** Celeste_PlayerSprite_Shaking_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Shaking_REF__ (Celeste_PlayerSprite_Shaking_HANDLER__())

extern System_String** Celeste_PlayerSprite_FrontEdge_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_FrontEdge_REF__ (Celeste_PlayerSprite_FrontEdge_HANDLER__())

extern System_String** Celeste_PlayerSprite_LookUp_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_LookUp_REF__ (Celeste_PlayerSprite_LookUp_HANDLER__())

extern System_String** Celeste_PlayerSprite_Walk_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Walk_REF__ (Celeste_PlayerSprite_Walk_HANDLER__())

extern System_String** Celeste_PlayerSprite_RunSlow_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_RunSlow_REF__ (Celeste_PlayerSprite_RunSlow_HANDLER__())

extern System_String** Celeste_PlayerSprite_RunFast_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_RunFast_REF__ (Celeste_PlayerSprite_RunFast_HANDLER__())

extern System_String** Celeste_PlayerSprite_RunWind_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_RunWind_REF__ (Celeste_PlayerSprite_RunWind_HANDLER__())

extern System_String** Celeste_PlayerSprite_RunStumble_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_RunStumble_REF__ (Celeste_PlayerSprite_RunStumble_HANDLER__())

extern System_String** Celeste_PlayerSprite_JumpSlow_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_JumpSlow_REF__ (Celeste_PlayerSprite_JumpSlow_HANDLER__())

extern System_String** Celeste_PlayerSprite_FallSlow_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_FallSlow_REF__ (Celeste_PlayerSprite_FallSlow_HANDLER__())

extern System_String** Celeste_PlayerSprite_Fall_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Fall_REF__ (Celeste_PlayerSprite_Fall_HANDLER__())

extern System_String** Celeste_PlayerSprite_JumpFast_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_JumpFast_REF__ (Celeste_PlayerSprite_JumpFast_HANDLER__())

extern System_String** Celeste_PlayerSprite_FallFast_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_FallFast_REF__ (Celeste_PlayerSprite_FallFast_HANDLER__())

extern System_String** Celeste_PlayerSprite_FallBig_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_FallBig_REF__ (Celeste_PlayerSprite_FallBig_HANDLER__())

extern System_String** Celeste_PlayerSprite_LandInPose_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_LandInPose_REF__ (Celeste_PlayerSprite_LandInPose_HANDLER__())

extern System_String** Celeste_PlayerSprite_Tired_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Tired_REF__ (Celeste_PlayerSprite_Tired_HANDLER__())

extern System_String** Celeste_PlayerSprite_TiredStill_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_TiredStill_REF__ (Celeste_PlayerSprite_TiredStill_HANDLER__())

extern System_String** Celeste_PlayerSprite_WallSlide_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_WallSlide_REF__ (Celeste_PlayerSprite_WallSlide_HANDLER__())

extern System_String** Celeste_PlayerSprite_ClimbUp_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_ClimbUp_REF__ (Celeste_PlayerSprite_ClimbUp_HANDLER__())

extern System_String** Celeste_PlayerSprite_ClimbDown_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_ClimbDown_REF__ (Celeste_PlayerSprite_ClimbDown_HANDLER__())

extern System_String** Celeste_PlayerSprite_ClimbLookBackStart_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_ClimbLookBackStart_REF__ (Celeste_PlayerSprite_ClimbLookBackStart_HANDLER__())

extern System_String** Celeste_PlayerSprite_ClimbLookBack_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_ClimbLookBack_REF__ (Celeste_PlayerSprite_ClimbLookBack_HANDLER__())

extern System_String** Celeste_PlayerSprite_Dangling_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Dangling_REF__ (Celeste_PlayerSprite_Dangling_HANDLER__())

extern System_String** Celeste_PlayerSprite_Duck_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Duck_REF__ (Celeste_PlayerSprite_Duck_HANDLER__())

extern System_String** Celeste_PlayerSprite_Dash_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Dash_REF__ (Celeste_PlayerSprite_Dash_HANDLER__())

extern System_String** Celeste_PlayerSprite_Sleep_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Sleep_REF__ (Celeste_PlayerSprite_Sleep_HANDLER__())

extern System_String** Celeste_PlayerSprite_Sleeping_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Sleeping_REF__ (Celeste_PlayerSprite_Sleeping_HANDLER__())

extern System_String** Celeste_PlayerSprite_Flip_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Flip_REF__ (Celeste_PlayerSprite_Flip_HANDLER__())

extern System_String** Celeste_PlayerSprite_Skid_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Skid_REF__ (Celeste_PlayerSprite_Skid_HANDLER__())

extern System_String** Celeste_PlayerSprite_DreamDashIn_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_DreamDashIn_REF__ (Celeste_PlayerSprite_DreamDashIn_HANDLER__())

extern System_String** Celeste_PlayerSprite_DreamDashLoop_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_DreamDashLoop_REF__ (Celeste_PlayerSprite_DreamDashLoop_HANDLER__())

extern System_String** Celeste_PlayerSprite_DreamDashOut_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_DreamDashOut_REF__ (Celeste_PlayerSprite_DreamDashOut_HANDLER__())

extern System_String** Celeste_PlayerSprite_SwimIdle_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_SwimIdle_REF__ (Celeste_PlayerSprite_SwimIdle_HANDLER__())

extern System_String** Celeste_PlayerSprite_SwimUp_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_SwimUp_REF__ (Celeste_PlayerSprite_SwimUp_HANDLER__())

extern System_String** Celeste_PlayerSprite_SwimDown_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_SwimDown_REF__ (Celeste_PlayerSprite_SwimDown_HANDLER__())

extern System_String** Celeste_PlayerSprite_StartStarFly_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_StartStarFly_REF__ (Celeste_PlayerSprite_StartStarFly_HANDLER__())

extern System_String** Celeste_PlayerSprite_StarFly_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_StarFly_REF__ (Celeste_PlayerSprite_StarFly_HANDLER__())

extern System_String** Celeste_PlayerSprite_StarMorph_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_StarMorph_REF__ (Celeste_PlayerSprite_StarMorph_HANDLER__())

extern System_String** Celeste_PlayerSprite_IdleCarry_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_IdleCarry_REF__ (Celeste_PlayerSprite_IdleCarry_HANDLER__())

extern System_String** Celeste_PlayerSprite_RunCarry_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_RunCarry_REF__ (Celeste_PlayerSprite_RunCarry_HANDLER__())

extern System_String** Celeste_PlayerSprite_JumpCarry_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_JumpCarry_REF__ (Celeste_PlayerSprite_JumpCarry_HANDLER__())

extern System_String** Celeste_PlayerSprite_FallCarry_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_FallCarry_REF__ (Celeste_PlayerSprite_FallCarry_HANDLER__())

extern System_String** Celeste_PlayerSprite_PickUp_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_PickUp_REF__ (Celeste_PlayerSprite_PickUp_HANDLER__())

extern System_String** Celeste_PlayerSprite_Throw_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Throw_REF__ (Celeste_PlayerSprite_Throw_HANDLER__())

extern System_String** Celeste_PlayerSprite_Launch_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_Launch_REF__ (Celeste_PlayerSprite_Launch_HANDLER__())

extern System_String** Celeste_PlayerSprite_TentacleGrab_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_TentacleGrab_REF__ (Celeste_PlayerSprite_TentacleGrab_HANDLER__())

extern System_String** Celeste_PlayerSprite_TentacleGrabbed_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_TentacleGrabbed_REF__ (Celeste_PlayerSprite_TentacleGrabbed_HANDLER__())

extern System_String** Celeste_PlayerSprite_TentaclePull_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_TentaclePull_REF__ (Celeste_PlayerSprite_TentaclePull_HANDLER__())

extern System_String** Celeste_PlayerSprite_TentacleDangling_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_TentacleDangling_REF__ (Celeste_PlayerSprite_TentacleDangling_HANDLER__())

extern System_String** Celeste_PlayerSprite_SitDown_HANDLER__(void);
/* public const */ #define Celeste_PlayerSprite_SitDown_REF__ (Celeste_PlayerSprite_SitDown_HANDLER__())

extern System_Collections_Generic_Dictionary_String_PlayerAnimMetadata_** Celeste_PlayerSprite_FrameMetadata_HANDLER__(void);
/* private static */ #define Celeste_PlayerSprite_FrameMetadata_REF__ (Celeste_PlayerSprite_FrameMetadata_HANDLER__())

extern System_Text_StringBuilder** Celeste_PlayerSprite_frameKeyBuilder_HANDLER__(void);
/* private static readonly */ #define Celeste_PlayerSprite_frameKeyBuilder_REF__ (Celeste_PlayerSprite_frameKeyBuilder_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSprite

extern /* public */ Celeste_PlayerSpriteMode Celeste_PlayerSprite_get_Mode(Celeste_PlayerSprite* this__);
extern /* private */ void Celeste_PlayerSprite_set_Mode__Celeste_PlayerSpriteMode(Celeste_PlayerSprite* this__, Celeste_PlayerSpriteMode value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_PlayerSprite_get_HairOffset(Celeste_PlayerSprite* this__);
extern /* public */ float Celeste_PlayerSprite_get_CarryYOffset(Celeste_PlayerSprite* this__);
extern /* public */ int32_t Celeste_PlayerSprite_get_HairFrame(Celeste_PlayerSprite* this__);
extern /* public */ bool Celeste_PlayerSprite_get_HasHair(Celeste_PlayerSprite* this__);
extern /* public */ bool Celeste_PlayerSprite_get_Running(Celeste_PlayerSprite* this__);
extern /* public */ bool Celeste_PlayerSprite_get_DreamDashing(Celeste_PlayerSprite* this__);
extern /* public */ void Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(Celeste_PlayerSprite* this__, Celeste_PlayerSpriteMode mode);
extern /* public override */ void Celeste_PlayerSprite_Render(Celeste_PlayerSprite* this__);
extern /* public static */ void Celeste_PlayerSprite_CreateFramesMetadata__System_String(System_String* sprite);
extern /* private static */ int32_t Celeste_PlayerSprite_ParseSignedInt__System_String_System_Int32_System_Int32_System_Int32_REF(System_String* s, int32_t start, int32_t end, int32_t* pos);
extern /* private static */ void Celeste_PlayerSprite_AppendDigits__System_Int32(int32_t value);
extern /* private static */ void Celeste_PlayerSprite_AddFramesTag__System_String_System_String_System_String_System_String(System_String* basePath, System_String* path, System_String* hair, System_String* carry);
extern /* private static */ int32_t Celeste_PlayerSprite_RawTagEnd__System_String_System_Int32(System_String* s, int32_t start);
extern /* private static */ bool Celeste_PlayerSprite_AttrNameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ System_String* Celeste_PlayerSprite_RawAttr__System_String_System_String_System_String(System_String* tag, System_String* name, System_String* defVal);
extern /* private static */ void Celeste_PlayerSprite_CreateFramesFromRaw__System_String_System_String_System_String_System_Int32(System_String* raw, System_String* spriteName, System_String* overridePath, int32_t depth);
extern /* public static */ void Celeste_PlayerSprite_ClearFramesMetadata(void);

#endif

#ifdef __cplusplus
}
#endif
