// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SwitchGate Celeste_SwitchGate;
/* private sealed class */ typedef struct Celeste_SwitchGate___c__DisplayClass16_0 Celeste_SwitchGate___c__DisplayClass16_0;
/* private sealed class */ typedef struct Celeste_SwitchGate__Sequence_d__16 Celeste_SwitchGate__Sequence_d__16;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_SwitchGate_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SwitchGate___c__DisplayClass16_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SwitchGate__Sequence_d__16_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SwitchGate

// [1-1-2] Class layout
/* public class */ struct Celeste_SwitchGate
{
    Celeste_SwitchGate_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* nineSlice;
    Monocle_Sprite* icon;
    Microsoft_Xna_Framework_Vector2 iconOffset;
    Monocle_Wiggler* wiggler;
    Microsoft_Xna_Framework_Vector2 node;
    Celeste_SoundSource* openSfx;
    bool persistent;
    Microsoft_Xna_Framework_Color inactiveColor;
    Microsoft_Xna_Framework_Color activeColor;
    Microsoft_Xna_Framework_Color finishColor;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_SwitchGate_VTABLE_DECL__ Celeste_SwitchGate_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwitchGate);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SwitchGate

extern Monocle_ParticleType** Celeste_SwitchGate_P_Behind_HANDLER__(void);
/* public static */ #define Celeste_SwitchGate_P_Behind_REF__ (Celeste_SwitchGate_P_Behind_HANDLER__())

extern Monocle_ParticleType** Celeste_SwitchGate_P_Dust_HANDLER__(void);
/* public static */ #define Celeste_SwitchGate_P_Dust_REF__ (Celeste_SwitchGate_P_Dust_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate

extern /* public */ void Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(Celeste_SwitchGate* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Vector2 node, bool persistent, System_String* spriteName);
extern /* public */ void Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SwitchGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SwitchGate_Awake__Monocle_Scene(Celeste_SwitchGate* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SwitchGate_Render(Celeste_SwitchGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2(Celeste_SwitchGate* this__, Microsoft_Xna_Framework_Vector2 node);
extern /* private */ void Celeste_SwitchGate___ctor_b__12_0__System_Single(Celeste_SwitchGate* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.SwitchGate.<>c__DisplayClass16_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SwitchGate___c__DisplayClass16_0
{
    Celeste_SwitchGate___c__DisplayClass16_0_VTABLE_DECL__* vptr0__;
    Celeste_SwitchGate* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 node;
    int32_t particleAt;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SwitchGate___c__DisplayClass16_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwitchGate___c__DisplayClass16_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_SwitchGate___c__DisplayClass16_0__ctor(Celeste_SwitchGate___c__DisplayClass16_0* this__);
extern /* internal sealed */ void Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween(Celeste_SwitchGate___c__DisplayClass16_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.SwitchGate.<Sequence>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SwitchGate__Sequence_d__16
{
    Celeste_SwitchGate__Sequence_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_SwitchGate* __4__this;
    Microsoft_Xna_Framework_Vector2 node;
    Celeste_SwitchGate___c__DisplayClass16_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SwitchGate__Sequence_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwitchGate__Sequence_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate.<Sequence>d__16

extern /* public sealed */ void Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32(Celeste_SwitchGate__Sequence_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SwitchGate__Sequence_d__16_System_IDisposable_Dispose(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ bool Celeste_SwitchGate__Sequence_d__16_MoveNext(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ void Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current(Celeste_SwitchGate__Sequence_d__16* this__);

#endif

#ifdef __cplusplus
}
#endif
