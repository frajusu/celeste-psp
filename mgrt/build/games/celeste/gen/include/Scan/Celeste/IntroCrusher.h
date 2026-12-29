// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_IntroCrusher Celeste_IntroCrusher;
/* private sealed class */ typedef struct Celeste_IntroCrusher__Sequence_d__9 Celeste_IntroCrusher__Sequence_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_IntroCrusher_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_IntroCrusher__Sequence_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.IntroCrusher

// [1-1-2] Class layout
/* public class */ struct Celeste_IntroCrusher
{
    Celeste_IntroCrusher_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 shake;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
    Monocle_TileGrid* tilegrid;
    Celeste_SoundSource* shakingSfx;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_IntroCrusher_VTABLE_DECL__ Celeste_IntroCrusher_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IntroCrusher);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroCrusher

extern /* public */ void Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Microsoft_Xna_Framework_Vector2 node);
extern /* public */ void Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_IntroCrusher_Added__Monocle_Scene(Celeste_IntroCrusher* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_IntroCrusher_Update(Celeste_IntroCrusher* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_IntroCrusher_Sequence(Celeste_IntroCrusher* this__);
extern /* private */ void Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v);
extern /* private */ void Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v);

////////////////////////////////////////////////////////////
// [1] Celeste.IntroCrusher.<Sequence>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_IntroCrusher__Sequence_d__9
{
    Celeste_IntroCrusher__Sequence_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_IntroCrusher* __4__this;
    float _time2_5__2;
    Monocle_Shaker* _shaker_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_IntroCrusher__Sequence_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IntroCrusher__Sequence_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroCrusher.<Sequence>d__9

extern /* public sealed */ void Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32(Celeste_IntroCrusher__Sequence_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_IntroCrusher__Sequence_d__9_System_IDisposable_Dispose(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ bool Celeste_IntroCrusher__Sequence_d__9_MoveNext(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ void Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current(Celeste_IntroCrusher__Sequence_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
