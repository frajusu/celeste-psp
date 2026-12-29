// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CrumblePlatform Celeste_CrumblePlatform;
/* private sealed class */ typedef struct Celeste_CrumblePlatform__OutlineFade_d__12 Celeste_CrumblePlatform__OutlineFade_d__12;
/* private sealed class */ typedef struct Celeste_CrumblePlatform__Sequence_d__11 Celeste_CrumblePlatform__Sequence_d__11;
/* private sealed class */ typedef struct Celeste_CrumblePlatform__TileIn_d__14 Celeste_CrumblePlatform__TileIn_d__14;
/* private sealed class */ typedef struct Celeste_CrumblePlatform__TileOut_d__13 Celeste_CrumblePlatform__TileOut_d__13;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_CrumblePlatform_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrumblePlatform__OutlineFade_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrumblePlatform__Sequence_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrumblePlatform__TileIn_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrumblePlatform__TileOut_d__13_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CrumblePlatform

// [1-1-2] Class layout
/* public class */ struct Celeste_CrumblePlatform
{
    Celeste_CrumblePlatform_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_Image_* images;
    System_Collections_Generic_List_Image_* outline;
    System_Collections_Generic_List_Coroutine_* falls;
    System_Collections_Generic_List_Int32_* fallOrder;
    Monocle_ShakerList* shaker;
    Celeste_LightOcclude* occluder;
    Monocle_Coroutine* outlineFader;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_CrumblePlatform_VTABLE_DECL__ Celeste_CrumblePlatform_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumblePlatform);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrumblePlatform

extern Monocle_ParticleType** Celeste_CrumblePlatform_P_Crumble_HANDLER__(void);
/* public static */ #define Celeste_CrumblePlatform_P_Crumble_REF__ (Celeste_CrumblePlatform_P_Crumble_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform

extern /* public */ void Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_CrumblePlatform* this__, Microsoft_Xna_Framework_Vector2 position, float width);
extern /* public */ void Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CrumblePlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CrumblePlatform_Added__Monocle_Scene(Celeste_CrumblePlatform* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_Sequence(Celeste_CrumblePlatform* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_OutlineFade__System_Single(Celeste_CrumblePlatform* this__, float to);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, Monocle_Image* img, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, int32_t index, Monocle_Image* img, float delay);
extern /* private */ void Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2(Celeste_CrumblePlatform* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* v);

////////////////////////////////////////////////////////////
// [1] Celeste.CrumblePlatform.<OutlineFade>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrumblePlatform__OutlineFade_d__12
{
    Celeste_CrumblePlatform__OutlineFade_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float to;
    Celeste_CrumblePlatform* __4__this;
    float _from_5__2;
    float _t_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrumblePlatform__OutlineFade_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumblePlatform__OutlineFade_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<OutlineFade>d__12

extern /* public sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32(Celeste_CrumblePlatform__OutlineFade_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12_System_IDisposable_Dispose(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ bool Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrumblePlatform.<Sequence>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrumblePlatform__Sequence_d__11
{
    Celeste_CrumblePlatform__Sequence_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CrumblePlatform* __4__this;
    bool _onTop_5__2;
    float _timer_5__3;
    int32_t _i_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrumblePlatform__Sequence_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumblePlatform__Sequence_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<Sequence>d__11

extern /* public sealed */ void Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32(Celeste_CrumblePlatform__Sequence_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__Sequence_d__11_System_IDisposable_Dispose(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ bool Celeste_CrumblePlatform__Sequence_d__11_MoveNext(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrumblePlatform.<TileIn>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrumblePlatform__TileIn_d__14
{
    Celeste_CrumblePlatform__TileIn_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_CrumblePlatform* __4__this;
    Monocle_Image* img;
    int32_t index;
    float _time_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrumblePlatform__TileIn_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumblePlatform__TileIn_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<TileIn>d__14

extern /* public sealed */ void Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32(Celeste_CrumblePlatform__TileIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__TileIn_d__14_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ bool Celeste_CrumblePlatform__TileIn_d__14_MoveNext(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrumblePlatform.<TileOut>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrumblePlatform__TileOut_d__13
{
    Celeste_CrumblePlatform__TileOut_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Image* img;
    float delay;
    float _distance_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    float _time_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrumblePlatform__TileOut_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumblePlatform__TileOut_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<TileOut>d__13

extern /* public sealed */ void Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32(Celeste_CrumblePlatform__TileOut_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__TileOut_d__13_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ bool Celeste_CrumblePlatform__TileOut_d__13_MoveNext(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__);

#endif

#ifdef __cplusplus
}
#endif
