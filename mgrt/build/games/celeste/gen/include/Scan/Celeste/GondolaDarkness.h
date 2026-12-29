// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GondolaDarkness Celeste_GondolaDarkness;
/* private class */ typedef struct Celeste_GondolaDarkness_Blackness Celeste_GondolaDarkness_Blackness;
/* private sealed class */ typedef struct Celeste_GondolaDarkness__Appear_d__8 Celeste_GondolaDarkness__Appear_d__8;
/* private sealed class */ typedef struct Celeste_GondolaDarkness__Expand_d__9 Celeste_GondolaDarkness__Expand_d__9;
/* private sealed class */ typedef struct Celeste_GondolaDarkness__Reach_d__10 Celeste_GondolaDarkness__Reach_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_GondolaDarkness_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_GondolaDarkness_Blackness_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_GondolaDarkness__Appear_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_GondolaDarkness__Expand_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_GondolaDarkness__Reach_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GondolaDarkness

// [1-1-2] Class layout
/* public class */ struct Celeste_GondolaDarkness
{
    Celeste_GondolaDarkness_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Sprite* hands;
    Celeste_GondolaDarkness_Blackness* blackness;
    float anxiety;
    float anxietyStutter;
    Celeste_WindSnowFG* windSnowFG;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_GondolaDarkness_VTABLE_DECL__ Celeste_GondolaDarkness_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GondolaDarkness);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness

extern /* public */ void Celeste_GondolaDarkness__ctor(Celeste_GondolaDarkness* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_GondolaDarkness_Appear__Celeste_WindSnowFG(Celeste_GondolaDarkness* this__, Celeste_WindSnowFG* windSnowFG);
extern /* public */ System_Collections_IEnumerator* Celeste_GondolaDarkness_Expand(Celeste_GondolaDarkness* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_GondolaDarkness_Reach__Celeste_Gondola(Celeste_GondolaDarkness* this__, Celeste_Gondola* gondola);
extern /* public override */ void Celeste_GondolaDarkness_Update(Celeste_GondolaDarkness* this__);
extern /* public override */ void Celeste_GondolaDarkness_Render(Celeste_GondolaDarkness* this__);
extern /* public override */ void Celeste_GondolaDarkness_Removed__Monocle_Scene(Celeste_GondolaDarkness* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.GondolaDarkness.Blackness

// [1-1-2] Class layout
/* private class */ struct Celeste_GondolaDarkness_Blackness
{
    Celeste_GondolaDarkness_Blackness_VTABLE_DECL__* vptr0__;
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
    float Fade;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_GondolaDarkness_Blackness_VTABLE_DECL__ Celeste_GondolaDarkness_Blackness_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GondolaDarkness_Blackness);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.Blackness

extern /* public */ void Celeste_GondolaDarkness_Blackness__ctor(Celeste_GondolaDarkness_Blackness* this__);
extern /* public override */ void Celeste_GondolaDarkness_Blackness_Render(Celeste_GondolaDarkness_Blackness* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GondolaDarkness.<Appear>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_GondolaDarkness__Appear_d__8
{
    Celeste_GondolaDarkness__Appear_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_GondolaDarkness* __4__this;
    Celeste_WindSnowFG* windSnowFG;
    float _t_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GondolaDarkness__Appear_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GondolaDarkness__Appear_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Appear>d__8

extern /* public sealed */ void Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32(Celeste_GondolaDarkness__Appear_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Appear_d__8_System_IDisposable_Dispose(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ bool Celeste_GondolaDarkness__Appear_d__8_MoveNext(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Appear_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GondolaDarkness.<Expand>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_GondolaDarkness__Expand_d__9
{
    Celeste_GondolaDarkness__Expand_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_GondolaDarkness* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GondolaDarkness__Expand_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GondolaDarkness__Expand_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Expand>d__9

extern /* public sealed */ void Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32(Celeste_GondolaDarkness__Expand_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Expand_d__9_System_IDisposable_Dispose(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ bool Celeste_GondolaDarkness__Expand_d__9_MoveNext(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Expand_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GondolaDarkness.<Reach>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_GondolaDarkness__Reach_d__10
{
    Celeste_GondolaDarkness__Reach_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_GondolaDarkness* __4__this;
    Celeste_Gondola* gondola;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GondolaDarkness__Reach_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GondolaDarkness__Reach_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Reach>d__10

extern /* public sealed */ void Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32(Celeste_GondolaDarkness__Reach_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Reach_d__10_System_IDisposable_Dispose(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ bool Celeste_GondolaDarkness__Reach_d__10_MoveNext(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Reach_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
