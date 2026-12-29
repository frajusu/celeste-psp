// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_Trigger Celeste_Trigger;
/* public enum */ typedef int32_t Celeste_Trigger_PositionModes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_Trigger_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Trigger_PositionModes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Trigger

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_Trigger_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Awake__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render)(void* this__);
    void (*SceneBegin__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    void (*OnEnter__Celeste_Player)(void* this__, Celeste_Player* player);
    void (*OnLeave__Celeste_Player)(void* this__, Celeste_Player* player);
    void (*OnStay__Celeste_Player)(void* this__, Celeste_Player* player);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_Trigger
{
    Celeste_Trigger_VTABLE_DECL__* vptr0__;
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
    bool Triggered;
    bool _PlayerIsInside_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Trigger_VTABLE_DECL__ Celeste_Trigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Trigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trigger

extern /* public */ bool Celeste_Trigger_get_PlayerIsInside(Celeste_Trigger* this__);
extern /* private */ void Celeste_Trigger_set_PlayerIsInside__System_Boolean(Celeste_Trigger* this__, bool value);
extern /* public */ void Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Trigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public virtual */ void Celeste_Trigger_OnEnter__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player);
extern /* public virtual */ void Celeste_Trigger_OnStay__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player);
extern /* public virtual */ void Celeste_Trigger_OnLeave__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player);
extern /* protected */ float Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes(Celeste_Trigger* this__, Celeste_Player* player, Celeste_Trigger_PositionModes mode);

////////////////////////////////////////////////////////////
// [1] Celeste.Trigger.PositionModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_NoEffect = 0;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_HorizontalCenter = 1;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_VerticalCenter = 2;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_TopToBottom = 3;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_BottomToTop = 4;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_LeftToRight = 5;
/* public enum */ static const Celeste_Trigger_PositionModes Celeste_Trigger_PositionModes_RightToLeft = 6;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Trigger_PositionModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Trigger_PositionModes);

#endif

#ifdef __cplusplus
}
#endif
