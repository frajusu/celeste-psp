// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_FileErrorOverlay_Error;
/* public class */ typedef struct Celeste_FileErrorOverlay Celeste_FileErrorOverlay;
/* private sealed class */ typedef struct Celeste_FileErrorOverlay___c__DisplayClass16_0 Celeste_FileErrorOverlay___c__DisplayClass16_0;
/* private sealed class */ typedef struct Celeste_FileErrorOverlay__Routine_d__16 Celeste_FileErrorOverlay__Routine_d__16;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_FileErrorOverlay_Error_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FileErrorOverlay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FileErrorOverlay___c__DisplayClass16_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FileErrorOverlay__Routine_d__16_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FileErrorOverlay.Error

// [1-1-1] Enum layout
/* public enum */ static const Celeste_FileErrorOverlay_Error Celeste_FileErrorOverlay_Error_Load = 0;
/* public enum */ static const Celeste_FileErrorOverlay_Error Celeste_FileErrorOverlay_Error_Save = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_FileErrorOverlay_Error_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FileErrorOverlay_Error);

////////////////////////////////////////////////////////////
// [1] Celeste.FileErrorOverlay

// [1-1-2] Class layout
/* public class */ struct Celeste_FileErrorOverlay
{
    Celeste_FileErrorOverlay_VTABLE_DECL__* vptr0__;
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
    Celeste_FileErrorOverlay_Error mode;
    Celeste_TextMenu* menu;
    bool _Open_k__BackingField;
    bool _TryAgain_k__BackingField;
    bool _Ignore_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.Overlay)
extern Celeste_FileErrorOverlay_VTABLE_DECL__ Celeste_FileErrorOverlay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FileErrorOverlay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay

extern /* public */ bool Celeste_FileErrorOverlay_get_Open(Celeste_FileErrorOverlay* this__);
extern /* private */ void Celeste_FileErrorOverlay_set_Open__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* public */ bool Celeste_FileErrorOverlay_get_TryAgain(Celeste_FileErrorOverlay* this__);
extern /* private */ void Celeste_FileErrorOverlay_set_TryAgain__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* public */ bool Celeste_FileErrorOverlay_get_Ignore(Celeste_FileErrorOverlay* this__);
extern /* private */ void Celeste_FileErrorOverlay_set_Ignore__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* public */ void Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error(Celeste_FileErrorOverlay* this__, Celeste_FileErrorOverlay_Error mode);
extern /* private */ System_Collections_IEnumerator* Celeste_FileErrorOverlay_Routine(Celeste_FileErrorOverlay* this__);
extern /* public override */ void Celeste_FileErrorOverlay_Update(Celeste_FileErrorOverlay* this__);
extern /* public override */ void Celeste_FileErrorOverlay_Render(Celeste_FileErrorOverlay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FileErrorOverlay.<>c__DisplayClass16_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FileErrorOverlay___c__DisplayClass16_0
{
    Celeste_FileErrorOverlay___c__DisplayClass16_0_VTABLE_DECL__* vptr0__;
    int32_t option;
    bool waiting;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FileErrorOverlay___c__DisplayClass16_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FileErrorOverlay___c__DisplayClass16_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__);
extern /* internal sealed */ void Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__);
extern /* internal sealed */ void Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FileErrorOverlay.<Routine>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FileErrorOverlay__Routine_d__16
{
    Celeste_FileErrorOverlay__Routine_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FileErrorOverlay* __4__this;
    Celeste_FileErrorOverlay___c__DisplayClass16_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FileErrorOverlay__Routine_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FileErrorOverlay__Routine_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay.<Routine>d__16

extern /* public sealed */ void Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32(Celeste_FileErrorOverlay__Routine_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FileErrorOverlay__Routine_d__16_System_IDisposable_Dispose(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ bool Celeste_FileErrorOverlay__Routine_d__16_MoveNext(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ void Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__);

#endif

#ifdef __cplusplus
}
#endif
