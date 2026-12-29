// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Overlay Celeste_Overlay;
/* private sealed class */ typedef struct Celeste_Overlay__FadeIn_d__5 Celeste_Overlay__FadeIn_d__5;
/* private sealed class */ typedef struct Celeste_Overlay__FadeOut_d__6 Celeste_Overlay__FadeOut_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Overlay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Overlay__FadeIn_d__5_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Overlay__FadeOut_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Overlay

// [1-1-2] Class layout
/* public class */ struct Celeste_Overlay
{
    Celeste_Overlay_VTABLE_DECL__* vptr0__;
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
    bool XboxOverlay;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Overlay_VTABLE_DECL__ Celeste_Overlay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overlay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overlay

extern /* public */ void Celeste_Overlay__ctor(Celeste_Overlay* this__);
extern /* public override */ void Celeste_Overlay_Added__Monocle_Scene(Celeste_Overlay* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Overlay_Removed__Monocle_Scene(Celeste_Overlay* this__, Monocle_Scene* scene);
extern /* public */ System_Collections_IEnumerator* Celeste_Overlay_FadeIn(Celeste_Overlay* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Overlay_FadeOut(Celeste_Overlay* this__);
extern /* public */ void Celeste_Overlay_RenderFade(Celeste_Overlay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Overlay.<FadeIn>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Overlay__FadeIn_d__5
{
    Celeste_Overlay__FadeIn_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Overlay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Overlay__FadeIn_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overlay__FadeIn_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overlay.<FadeIn>d__5

extern /* public sealed */ void Celeste_Overlay__FadeIn_d__5__ctor__System_Int32(Celeste_Overlay__FadeIn_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Overlay__FadeIn_d__5_System_IDisposable_Dispose(Celeste_Overlay__FadeIn_d__5* this__);
extern /* private sealed */ bool Celeste_Overlay__FadeIn_d__5_MoveNext(Celeste_Overlay__FadeIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Overlay__FadeIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Overlay__FadeIn_d__5* this__);
extern /* private sealed */ void Celeste_Overlay__FadeIn_d__5_System_Collections_IEnumerator_Reset(Celeste_Overlay__FadeIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Overlay__FadeIn_d__5_System_Collections_IEnumerator_get_Current(Celeste_Overlay__FadeIn_d__5* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Overlay.<FadeOut>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Overlay__FadeOut_d__6
{
    Celeste_Overlay__FadeOut_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Overlay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Overlay__FadeOut_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overlay__FadeOut_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overlay.<FadeOut>d__6

extern /* public sealed */ void Celeste_Overlay__FadeOut_d__6__ctor__System_Int32(Celeste_Overlay__FadeOut_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Overlay__FadeOut_d__6_System_IDisposable_Dispose(Celeste_Overlay__FadeOut_d__6* this__);
extern /* private sealed */ bool Celeste_Overlay__FadeOut_d__6_MoveNext(Celeste_Overlay__FadeOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Overlay__FadeOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Overlay__FadeOut_d__6* this__);
extern /* private sealed */ void Celeste_Overlay__FadeOut_d__6_System_Collections_IEnumerator_Reset(Celeste_Overlay__FadeOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Overlay__FadeOut_d__6_System_Collections_IEnumerator_get_Current(Celeste_Overlay__FadeOut_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
