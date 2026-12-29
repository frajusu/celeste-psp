// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerPlayback Celeste_PlayerPlayback;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PlayerPlayback_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerPlayback

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerPlayback
{
    Celeste_PlayerPlayback_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    Microsoft_Xna_Framework_Vector2 LastPosition;
    System_Collections_Generic_List_Player_ChaserState_* Timeline;
    Celeste_PlayerSprite* Sprite;
    Celeste_PlayerHair* Hair;
    Microsoft_Xna_Framework_Vector2 start;
    float time;
    int32_t index;
    float loopDelay;
    float startDelay;
    float TrimStart;
    float TrimEnd;
    float Duration;
    float rangeMinX;
    float rangeMaxX;
    bool ShowTrail;
    Microsoft_Xna_Framework_Vector2 _DashDirection_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PlayerPlayback_VTABLE_DECL__ Celeste_PlayerPlayback_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerPlayback);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerPlayback

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_PlayerPlayback_get_DashDirection(Celeste_PlayerPlayback* this__);
extern /* private */ void Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2(Celeste_PlayerPlayback* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Celeste_PlayerPlayback_get_Time(Celeste_PlayerPlayback* this__);
extern /* public */ int32_t Celeste_PlayerPlayback_get_FrameIndex(Celeste_PlayerPlayback* this__);
extern /* public */ int32_t Celeste_PlayerPlayback_get_FrameCount(Celeste_PlayerPlayback* this__);
extern /* public */ void Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlayerPlayback* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState_(Celeste_PlayerPlayback* this__, Microsoft_Xna_Framework_Vector2 start, Celeste_PlayerSpriteMode sprite, System_Collections_Generic_List_Player_ChaserState_* timeline);
extern /* private */ void Celeste_PlayerPlayback_Restart(Celeste_PlayerPlayback* this__);
extern /* public */ void Celeste_PlayerPlayback_SetFrame__System_Int32(Celeste_PlayerPlayback* this__, int32_t index);
extern /* public override */ void Celeste_PlayerPlayback_Update(Celeste_PlayerPlayback* this__);

#endif

#ifdef __cplusplus
}
#endif
