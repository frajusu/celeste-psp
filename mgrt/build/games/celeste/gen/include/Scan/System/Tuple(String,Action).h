// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Tuple_String_Action_ System_Tuple_String_Action_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Tuple_String_Action__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Tuple(String,Action)

// [1-1-2] Class layout
/* public class */ struct System_Tuple_String_Action_
{
    System_Tuple_String_Action__VTABLE_DECL__* vptr0__;
    System_IEquatable_Tuple_String_Action___VTABLE_DECL__* vptr_System_IEquatable_Tuple_String_Action____;
    System_String* _Item1_k__BackingField;
    System_Action* _Item2_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Tuple_String_Action__VTABLE_DECL__ System_Tuple_String_Action__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Tuple_String_Action_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Tuple(String,Action)

extern /* public override */ bool System_Tuple_String_Action__Equals__System_Object(System_Tuple_String_Action_* this__, System_Object* obj);
extern /* public sealed */ bool System_Tuple_String_Action__Equals__System_Tuple_String_Action_(System_Tuple_String_Action_* this__, System_Tuple_String_Action_* other);
extern /* public override */ int32_t System_Tuple_String_Action__GetHashCode(System_Tuple_String_Action_* this__);
extern /* public override */ System_String* System_Tuple_String_Action__ToString(System_Tuple_String_Action_* this__);
extern /* public */ System_String* System_Tuple_String_Action__get_Item1(System_Tuple_String_Action_* this__);
extern /* public */ System_Action* System_Tuple_String_Action__get_Item2(System_Tuple_String_Action_* this__);
extern /* public */ void System_Tuple_String_Action___ctor__System_String_System_Action(System_Tuple_String_Action_* this__, System_String* item1, System_Action* item2);
extern /* private */ void System_Tuple_String_Action__set_Item1__System_String(System_Tuple_String_Action_* this__, System_String* value);
extern /* private */ void System_Tuple_String_Action__set_Item2__System_Action(System_Tuple_String_Action_* this__, System_Action* value);

#endif

#ifdef __cplusplus
}
#endif
