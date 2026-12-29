// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiCredits Celeste_OuiCredits;
/* private sealed class */ typedef struct Celeste_OuiCredits__Enter_d__5 Celeste_OuiCredits__Enter_d__5;
/* private sealed class */ typedef struct Celeste_OuiCredits__Leave_d__6 Celeste_OuiCredits__Leave_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiCredits_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiCredits__Enter_d__5_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiCredits__Leave_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiCredits

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiCredits
{
    Celeste_OuiCredits_VTABLE_DECL__* vptr0__;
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
    bool Focused;
    Microsoft_Xna_Framework_Vector2 onScreen;
    Microsoft_Xna_Framework_Vector2 offScreen;
    Celeste_Credits* credits;
    float vignetteAlpha;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiCredits_VTABLE_DECL__ Celeste_OuiCredits_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiCredits);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiCredits

extern /* public override */ void Celeste_OuiCredits_Added__Monocle_Scene(Celeste_OuiCredits* this__, Monocle_Scene* scene);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiCredits_Enter__Celeste_Oui(Celeste_OuiCredits* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiCredits_Leave__Celeste_Oui(Celeste_OuiCredits* this__, Celeste_Oui* next);
extern /* public override */ void Celeste_OuiCredits_Update(Celeste_OuiCredits* this__);
extern /* public override */ void Celeste_OuiCredits_Render(Celeste_OuiCredits* this__);
extern /* public */ void Celeste_OuiCredits__ctor(Celeste_OuiCredits* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiCredits.<Enter>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiCredits__Enter_d__5
{
    Celeste_OuiCredits__Enter_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiCredits* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiCredits__Enter_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiCredits__Enter_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiCredits.<Enter>d__5

extern /* public sealed */ void Celeste_OuiCredits__Enter_d__5__ctor__System_Int32(Celeste_OuiCredits__Enter_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiCredits__Enter_d__5_System_IDisposable_Dispose(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ bool Celeste_OuiCredits__Enter_d__5_MoveNext(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ void Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Enter_d__5* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiCredits.<Leave>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiCredits__Leave_d__6
{
    Celeste_OuiCredits__Leave_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiCredits* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiCredits__Leave_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiCredits__Leave_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiCredits.<Leave>d__6

extern /* public sealed */ void Celeste_OuiCredits__Leave_d__6__ctor__System_Int32(Celeste_OuiCredits__Leave_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiCredits__Leave_d__6_System_IDisposable_Dispose(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ bool Celeste_OuiCredits__Leave_d__6_MoveNext(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ void Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Leave_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
