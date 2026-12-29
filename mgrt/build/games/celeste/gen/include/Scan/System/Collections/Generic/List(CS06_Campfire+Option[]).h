// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_CS06_Campfire_Option___ System_Collections_Generic_List_CS06_Campfire_Option___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_CS06_Campfire_Option____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(CS06_Campfire+Option[])

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_CS06_Campfire_Option___
{
    System_Collections_Generic_List_CS06_Campfire_Option____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_IList_CS06_Campfire_Option_____;
    System_Collections_Generic_ICollection_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_CS06_Campfire_Option_____;
    System_Collections_Generic_IEnumerable_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_CS06_Campfire_Option_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_CS06_Campfire_Option_____;
    System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Option_____;
    il2c_arraytype(System_Array__Celeste_CS06_Campfire_Option)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_CS06_Campfire_Option____VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_CS06_Campfire_Option___);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(CS06_Campfire+Option[])

extern int32_t* System_Collections_Generic_List_CS06_Campfire_Option____DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_CS06_Campfire_Option____DefaultCapacity_REF__ (System_Collections_Generic_List_CS06_Campfire_Option____DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Array__Celeste_CS06_Campfire_Option)** System_Collections_Generic_List_CS06_Campfire_Option____s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_CS06_Campfire_Option____s_empty_REF__ (System_Collections_Generic_List_CS06_Campfire_Option____s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(CS06_Campfire+Option[])

extern /* public sealed */ int32_t System_Collections_Generic_List_CS06_Campfire_Option____get_Count(System_Collections_Generic_List_CS06_Campfire_Option___* this__);
extern /* private sealed */ bool System_Collections_Generic_List_CS06_Campfire_Option____System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_CS06_Campfire_Option___* this__);
extern /* public sealed */ il2c_arraytype(Celeste_CS06_Campfire_Option)* System_Collections_Generic_List_CS06_Campfire_Option____get_Item__System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____set_Item__System_Int32_System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t index, il2c_arraytype(Celeste_CS06_Campfire_Option)* value);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____Add__System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, il2c_arraytype(Celeste_CS06_Campfire_Option)* item);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____Insert__System_Int32_System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t index, il2c_arraytype(Celeste_CS06_Campfire_Option)* item);
extern /* public sealed */ bool System_Collections_Generic_List_CS06_Campfire_Option____Remove__System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, il2c_arraytype(Celeste_CS06_Campfire_Option)* item);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____RemoveAt__System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____Clear(System_Collections_Generic_List_CS06_Campfire_Option___* this__);
extern /* public sealed */ bool System_Collections_Generic_List_CS06_Campfire_Option____Contains__System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, il2c_arraytype(Celeste_CS06_Campfire_Option)* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_CS06_Campfire_Option____IndexOf__System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_List_CS06_Campfire_Option___* this__, il2c_arraytype(Celeste_CS06_Campfire_Option)* item);
extern /* public sealed */ void System_Collections_Generic_List_CS06_Campfire_Option____CopyTo__System_Array__System_Array__Celeste_CS06_Campfire_Option_System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, il2c_arraytype(System_Array__Celeste_CS06_Campfire_Option)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_CS06_Campfire_Option___* System_Collections_Generic_List_CS06_Campfire_Option____System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_CS06_Campfire_Option___* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_CS06_Campfire_Option____System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_CS06_Campfire_Option___* this__);
extern /* public */ void System_Collections_Generic_List_CS06_Campfire_Option_____ctor__System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_CS06_Campfire_Option____Grow__System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_CS06_Campfire_Option____set_Capacity__System_Int32(System_Collections_Generic_List_CS06_Campfire_Option___* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
