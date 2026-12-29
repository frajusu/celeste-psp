// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Spikes_Directions;
/* public class */ typedef struct Celeste_Spikes Celeste_Spikes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Spikes_Directions_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Spikes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Spikes.Directions

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Spikes_Directions Celeste_Spikes_Directions_Up = 0;
/* public enum */ static const Celeste_Spikes_Directions Celeste_Spikes_Directions_Down = 1;
/* public enum */ static const Celeste_Spikes_Directions Celeste_Spikes_Directions_Left = 2;
/* public enum */ static const Celeste_Spikes_Directions Celeste_Spikes_Directions_Right = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Spikes_Directions_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Spikes_Directions);

////////////////////////////////////////////////////////////
// [1] Celeste.Spikes

// [1-1-2] Class layout
/* public class */ struct Celeste_Spikes
{
    Celeste_Spikes_VTABLE_DECL__* vptr0__;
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
    Celeste_Spikes_Directions Direction;
    Celeste_PlayerCollider* pc;
    Microsoft_Xna_Framework_Vector2 imageOffset;
    int32_t size;
    System_String* overrideType;
    System_String* spikeType;
    Microsoft_Xna_Framework_Color EnabledColor;
    Microsoft_Xna_Framework_Color DisabledColor;
    bool VisibleWhenDisabled;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Spikes_VTABLE_DECL__ Celeste_Spikes_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Spikes);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Spikes

extern System_String** Celeste_Spikes_TentacleType_HANDLER__(void);
/* public const */ #define Celeste_Spikes_TentacleType_REF__ (Celeste_Spikes_TentacleType_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Spikes

extern /* public */ void Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 position, int32_t size, Celeste_Spikes_Directions direction, System_String* type);
extern /* public */ void Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(Celeste_Spikes* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Spikes_Directions dir);
extern /* public */ void Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color(Celeste_Spikes* this__, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_Spikes_Added__Monocle_Scene(Celeste_Spikes* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Spikes_AddTentacle__System_Single(Celeste_Spikes* this__, float i);
extern /* private */ void Celeste_Spikes_OnEnable(Celeste_Spikes* this__);
extern /* private */ void Celeste_Spikes_OnDisable(Celeste_Spikes* this__);
extern /* private */ void Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public override */ void Celeste_Spikes_Render(Celeste_Spikes* this__);
extern /* public */ void Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 origin);
extern /* private */ void Celeste_Spikes_OnCollide__Celeste_Player(Celeste_Spikes* this__, Celeste_Player* player);
extern /* private static */ int32_t Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions(Celeste_EntityData* data, Celeste_Spikes_Directions dir);
extern /* private */ bool Celeste_Spikes_IsRiding__Celeste_Solid(Celeste_Spikes* this__, Celeste_Solid* solid);
extern /* private */ bool Celeste_Spikes_IsRiding__Celeste_JumpThru(Celeste_Spikes* this__, Celeste_JumpThru* jumpThru);

#endif

#ifdef __cplusplus
}
#endif
