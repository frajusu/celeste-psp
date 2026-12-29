// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiOptions Celeste_OuiOptions;
/* private sealed class */ typedef struct Celeste_OuiOptions__Enter_d__8 Celeste_OuiOptions__Enter_d__8;
/* private sealed class */ typedef struct Celeste_OuiOptions__Leave_d__9 Celeste_OuiOptions__Leave_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiOptions_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiOptions__Enter_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiOptions__Leave_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiOptions

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiOptions
{
    Celeste_OuiOptions_VTABLE_DECL__* vptr0__;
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
    Celeste_TextMenu* menu;
    System_String* startLanguage;
    System_String* currentLanguage;
    float alpha;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiOptions_VTABLE_DECL__ Celeste_OuiOptions_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiOptions);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiOptions

extern float* Celeste_OuiOptions_onScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiOptions_onScreenX_REF__ (Celeste_OuiOptions_onScreenX_HANDLER__())

extern float* Celeste_OuiOptions_offScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiOptions_offScreenX_REF__ (Celeste_OuiOptions_offScreenX_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions

extern /* public override */ void Celeste_OuiOptions_Added__Monocle_Scene(Celeste_OuiOptions* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_OuiOptions_ReloadMenu(Celeste_OuiOptions* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiOptions_Enter__Celeste_Oui(Celeste_OuiOptions* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiOptions_Leave__Celeste_Oui(Celeste_OuiOptions* this__, Celeste_Oui* next);
extern /* public override */ void Celeste_OuiOptions_Update(Celeste_OuiOptions* this__);
extern /* public override */ void Celeste_OuiOptions_Render(Celeste_OuiOptions* this__);
extern /* public */ void Celeste_OuiOptions__ctor(Celeste_OuiOptions* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiOptions.<Enter>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiOptions__Enter_d__8
{
    Celeste_OuiOptions__Enter_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiOptions* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiOptions__Enter_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiOptions__Enter_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions.<Enter>d__8

extern /* public sealed */ void Celeste_OuiOptions__Enter_d__8__ctor__System_Int32(Celeste_OuiOptions__Enter_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiOptions__Enter_d__8_System_IDisposable_Dispose(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ bool Celeste_OuiOptions__Enter_d__8_MoveNext(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ void Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Enter_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiOptions.<Leave>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiOptions__Leave_d__9
{
    Celeste_OuiOptions__Leave_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiOptions* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiOptions__Leave_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiOptions__Leave_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions.<Leave>d__9

extern /* public sealed */ void Celeste_OuiOptions__Leave_d__9__ctor__System_Int32(Celeste_OuiOptions__Leave_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiOptions__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ bool Celeste_OuiOptions__Leave_d__9_MoveNext(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ void Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Leave_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
