// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Tuple_Char_Func_Boolean__ System_Tuple_Char_Func_Boolean__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Tuple_Char_Func_Boolean___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Tuple(Char,Func(Boolean))

// [1-1-2] Class layout
/* public class */ struct System_Tuple_Char_Func_Boolean__
{
    System_Tuple_Char_Func_Boolean___VTABLE_DECL__* vptr0__;
    System_IEquatable_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_IEquatable_Tuple_Char_Func_Boolean_____;
    wchar_t _Item1_k__BackingField;
    System_Func_Boolean_* _Item2_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Tuple_Char_Func_Boolean___VTABLE_DECL__ System_Tuple_Char_Func_Boolean___VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Tuple_Char_Func_Boolean__);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Tuple(Char,Func(Boolean))

extern /* public override */ bool System_Tuple_Char_Func_Boolean___Equals__System_Object(System_Tuple_Char_Func_Boolean__* this__, System_Object* obj);
extern /* public sealed */ bool System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean__(System_Tuple_Char_Func_Boolean__* this__, System_Tuple_Char_Func_Boolean__* other);
extern /* public override */ int32_t System_Tuple_Char_Func_Boolean___GetHashCode(System_Tuple_Char_Func_Boolean__* this__);
extern /* public override */ System_String* System_Tuple_Char_Func_Boolean___ToString(System_Tuple_Char_Func_Boolean__* this__);
extern /* public */ System_Func_Boolean_* System_Tuple_Char_Func_Boolean___get_Item2(System_Tuple_Char_Func_Boolean__* this__);
extern /* public */ wchar_t System_Tuple_Char_Func_Boolean___get_Item1(System_Tuple_Char_Func_Boolean__* this__);
extern /* public */ void System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean_(System_Tuple_Char_Func_Boolean__* this__, wchar_t item1, System_Func_Boolean_* item2);
extern /* private */ void System_Tuple_Char_Func_Boolean___set_Item1__System_Char(System_Tuple_Char_Func_Boolean__* this__, wchar_t value);
extern /* private */ void System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean_(System_Tuple_Char_Func_Boolean__* this__, System_Func_Boolean_* value);

#endif

#ifdef __cplusplus
}
#endif
