// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_CheatListener Monocle_CheatListener;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Monocle_CheatListener_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.CheatListener

// [1-1-2] Class layout
/* public class */ struct Monocle_CheatListener
{
    Monocle_CheatListener_VTABLE_DECL__* vptr0__;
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
    System_String* CurrentInput;
    bool Logging;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean___* inputs;
    System_Collections_Generic_List_Tuple_String_Action__* cheats;
    int32_t maxInput;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Monocle_CheatListener_VTABLE_DECL__ Monocle_CheatListener_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_CheatListener);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CheatListener

extern /* public */ void Monocle_CheatListener__ctor(Monocle_CheatListener* this__);
extern /* public override */ void Monocle_CheatListener_Update(Monocle_CheatListener* this__);
extern /* public */ void Monocle_CheatListener_AddCheat__System_String_System_Action(Monocle_CheatListener* this__, System_String* code, System_Action* onEntered);
extern /* public */ void Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_(Monocle_CheatListener* this__, wchar_t id, System_Func_Boolean_* checker);

#endif

#ifdef __cplusplus
}
#endif
