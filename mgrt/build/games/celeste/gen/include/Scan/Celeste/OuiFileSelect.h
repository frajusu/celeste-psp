// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiFileSelect Celeste_OuiFileSelect;
/* private sealed class */ typedef struct Celeste_OuiFileSelect___c Celeste_OuiFileSelect___c;
/* private sealed class */ typedef struct Celeste_OuiFileSelect__Enter_d__7 Celeste_OuiFileSelect__Enter_d__7;
/* private sealed class */ typedef struct Celeste_OuiFileSelect__Leave_d__9 Celeste_OuiFileSelect__Leave_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiFileSelect_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelect___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelect__Enter_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelect__Leave_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelect

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiFileSelect
{
    Celeste_OuiFileSelect_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_OuiFileSelectSlot)* Slots;
    int32_t SlotIndex;
    bool SlotSelected;
    bool loadedSuccess;
    bool HasSlots;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiFileSelect_VTABLE_DECL__ Celeste_OuiFileSelect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelect);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelect

extern bool* Celeste_OuiFileSelect_Loaded_HANDLER__(void);
/* public static */ #define Celeste_OuiFileSelect_Loaded_REF__ (Celeste_OuiFileSelect_Loaded_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect

extern /* public */ void Celeste_OuiFileSelect__ctor(Celeste_OuiFileSelect* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiFileSelect_Enter__Celeste_Oui(Celeste_OuiFileSelect* this__, Celeste_Oui* from);
extern /* private */ void Celeste_OuiFileSelect_LoadThread(Celeste_OuiFileSelect* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiFileSelect_Leave__Celeste_Oui(Celeste_OuiFileSelect* this__, Celeste_Oui* next);
extern /* public */ void Celeste_OuiFileSelect_UnselectHighlighted(Celeste_OuiFileSelect* this__);
extern /* public */ void Celeste_OuiFileSelect_SelectSlot__System_Boolean(Celeste_OuiFileSelect* this__, bool reset);
extern /* public override */ void Celeste_OuiFileSelect_Update(Celeste_OuiFileSelect* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelect.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelect___c
{
    Celeste_OuiFileSelect___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelect___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelect___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelect.<>c

extern Celeste_OuiFileSelect___c** Celeste_OuiFileSelect___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiFileSelect___c___9_REF__ (Celeste_OuiFileSelect___c___9_HANDLER__())

extern System_Action** Celeste_OuiFileSelect___c___9__7_0_HANDLER__(void);
/* public static */ #define Celeste_OuiFileSelect___c___9__7_0_REF__ (Celeste_OuiFileSelect___c___9__7_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<>c

extern /* public sealed */ void Celeste_OuiFileSelect___c__ctor(Celeste_OuiFileSelect___c* this__);
extern /* internal sealed */ void Celeste_OuiFileSelect___c__Enter_b__7_0(Celeste_OuiFileSelect___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelect.<Enter>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelect__Enter_d__7
{
    Celeste_OuiFileSelect__Enter_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiFileSelect* __4__this;
    Celeste_Oui* from;
    float _elapsed_5__2;
    Celeste_FileErrorOverlay* _error_5__3;
    int32_t _i_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelect__Enter_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelect__Enter_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<Enter>d__7

extern /* public sealed */ void Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32(Celeste_OuiFileSelect__Enter_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelect__Enter_d__7_System_IDisposable_Dispose(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ bool Celeste_OuiFileSelect__Enter_d__7_MoveNext(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ void Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Enter_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelect.<Leave>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelect__Leave_d__9
{
    Celeste_OuiFileSelect__Leave_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Oui* next;
    Celeste_OuiFileSelect* __4__this;
    int32_t _slideTo_5__2;
    int32_t _i_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelect__Leave_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelect__Leave_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<Leave>d__9

extern /* public sealed */ void Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32(Celeste_OuiFileSelect__Leave_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelect__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ bool Celeste_OuiFileSelect__Leave_d__9_MoveNext(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ void Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Leave_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
