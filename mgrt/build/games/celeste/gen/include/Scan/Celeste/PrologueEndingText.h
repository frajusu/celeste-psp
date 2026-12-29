// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PrologueEndingText Celeste_PrologueEndingText;
/* private sealed class */ typedef struct Celeste_PrologueEndingText__Routine_d__2 Celeste_PrologueEndingText__Routine_d__2;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PrologueEndingText_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PrologueEndingText__Routine_d__2_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PrologueEndingText

// [1-1-2] Class layout
/* public class */ struct Celeste_PrologueEndingText
{
    Celeste_PrologueEndingText_VTABLE_DECL__* vptr0__;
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
    Celeste_FancyText_Text* text;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PrologueEndingText_VTABLE_DECL__ Celeste_PrologueEndingText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PrologueEndingText);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PrologueEndingText

extern /* public */ void Celeste_PrologueEndingText__ctor__System_Boolean(Celeste_PrologueEndingText* this__, bool instant);
extern /* private */ System_Collections_IEnumerator* Celeste_PrologueEndingText_Routine__System_Boolean(Celeste_PrologueEndingText* this__, bool instant);
extern /* public override */ void Celeste_PrologueEndingText_Render(Celeste_PrologueEndingText* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.PrologueEndingText.<Routine>d__2

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PrologueEndingText__Routine_d__2
{
    Celeste_PrologueEndingText__Routine_d__2_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    bool instant;
    Celeste_PrologueEndingText* __4__this;
    int32_t _i_5__2;
    Celeste_FancyText_Char* _c_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PrologueEndingText__Routine_d__2_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PrologueEndingText__Routine_d__2);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PrologueEndingText.<Routine>d__2

extern /* public sealed */ void Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32(Celeste_PrologueEndingText__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PrologueEndingText__Routine_d__2_System_IDisposable_Dispose(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ bool Celeste_PrologueEndingText__Routine_d__2_MoveNext(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ void Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PrologueEndingText__Routine_d__2* this__);

#endif

#ifdef __cplusplus
}
#endif
