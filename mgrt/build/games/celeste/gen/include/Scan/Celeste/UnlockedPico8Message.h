// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_UnlockedPico8Message Celeste_UnlockedPico8Message;
/* private sealed class */ typedef struct Celeste_UnlockedPico8Message__Routine_d__7 Celeste_UnlockedPico8Message__Routine_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_UnlockedPico8Message_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UnlockedPico8Message__Routine_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockedPico8Message

// [1-1-2] Class layout
/* public class */ struct Celeste_UnlockedPico8Message
{
    Celeste_UnlockedPico8Message_VTABLE_DECL__* vptr0__;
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
    float alpha;
    System_String* text;
    bool waitForKeyPress;
    float timer;
    System_Action* callback;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_UnlockedPico8Message_VTABLE_DECL__ Celeste_UnlockedPico8Message_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockedPico8Message);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedPico8Message

extern /* public */ void Celeste_UnlockedPico8Message__ctor__System_Action(Celeste_UnlockedPico8Message* this__, System_Action* callback);
extern /* public override */ void Celeste_UnlockedPico8Message_Added__Monocle_Scene(Celeste_UnlockedPico8Message* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_UnlockedPico8Message_Routine(Celeste_UnlockedPico8Message* this__);
extern /* public override */ void Celeste_UnlockedPico8Message_Update(Celeste_UnlockedPico8Message* this__);
extern /* public override */ void Celeste_UnlockedPico8Message_Render(Celeste_UnlockedPico8Message* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockedPico8Message.<Routine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_UnlockedPico8Message__Routine_d__7
{
    Celeste_UnlockedPico8Message__Routine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_UnlockedPico8Message* __4__this;
    Celeste_Level* _level_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UnlockedPico8Message__Routine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockedPico8Message__Routine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedPico8Message.<Routine>d__7

extern /* public sealed */ void Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32(Celeste_UnlockedPico8Message__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UnlockedPico8Message__Routine_d__7_System_IDisposable_Dispose(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ bool Celeste_UnlockedPico8Message__Routine_d__7_MoveNext(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ void Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
