// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Player_ChaserState_ System_Collections_Generic_List_Player_ChaserState_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Player_ChaserState__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Player+ChaserState)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Player_ChaserState_
{
    System_Collections_Generic_List_Player_ChaserState__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Player_ChaserState__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Player_ChaserState___;
    System_Collections_Generic_ICollection_Player_ChaserState__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Player_ChaserState___;
    System_Collections_Generic_IEnumerable_Player_ChaserState__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Player_ChaserState___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Player_ChaserState__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Player_ChaserState___;
    System_Collections_Generic_IReadOnlyCollection_Player_ChaserState__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Player_ChaserState___;
    il2c_arraytype(Celeste_Player_ChaserState)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Player_ChaserState__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Player_ChaserState_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Player+ChaserState)

extern int32_t* System_Collections_Generic_List_Player_ChaserState__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Player_ChaserState__DefaultCapacity_REF__ (System_Collections_Generic_List_Player_ChaserState__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Player_ChaserState)** System_Collections_Generic_List_Player_ChaserState__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Player_ChaserState__s_empty_REF__ (System_Collections_Generic_List_Player_ChaserState__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Player+ChaserState)

extern /* public sealed */ int32_t System_Collections_Generic_List_Player_ChaserState__get_Count(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public sealed */ Celeste_Player_ChaserState System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__set_Item__System_Int32_Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t index, Celeste_Player_ChaserState value);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__Add__Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, Celeste_Player_ChaserState item);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__Insert__System_Int32_Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t index, Celeste_Player_ChaserState item);
extern /* public sealed */ bool System_Collections_Generic_List_Player_ChaserState__Remove__Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, Celeste_Player_ChaserState item);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__RemoveAt__System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__Clear(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Player_ChaserState__Contains__Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, Celeste_Player_ChaserState item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Player_ChaserState__IndexOf__Celeste_Player_ChaserState(System_Collections_Generic_List_Player_ChaserState_* this__, Celeste_Player_ChaserState item);
extern /* public sealed */ void System_Collections_Generic_List_Player_ChaserState__CopyTo__System_Array__Celeste_Player_ChaserState_System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, il2c_arraytype(Celeste_Player_ChaserState)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Player_ChaserState_* System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Player_ChaserState__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public */ System_Collections_Generic_List_Player_ChaserState__Enumerator System_Collections_Generic_List_Player_ChaserState__GetEnumerator(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public */ void System_Collections_Generic_List_Player_ChaserState___ctor(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public */ void System_Collections_Generic_List_Player_ChaserState__RemoveRange__System_Int32_System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t index, int32_t count);
extern /* public */ int32_t System_Collections_Generic_List_Player_ChaserState__get_Capacity(System_Collections_Generic_List_Player_ChaserState_* this__);
extern /* public */ void System_Collections_Generic_List_Player_ChaserState__set_Capacity__System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t value);
extern /* private */ void System_Collections_Generic_List_Player_ChaserState__Grow__System_Int32(System_Collections_Generic_List_Player_ChaserState_* this__, int32_t min);

#endif

#ifdef __cplusplus
}
#endif
