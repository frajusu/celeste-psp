// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_MTexture___ System_Collections_Generic_List_MTexture___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_MTexture____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(MTexture[])

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_MTexture___
{
    System_Collections_Generic_List_MTexture____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_MTexture____VTABLE_DECL__* vptr_System_Collections_Generic_IList_MTexture_____;
    System_Collections_Generic_ICollection_MTexture____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_MTexture_____;
    System_Collections_Generic_IEnumerable_MTexture____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_MTexture_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_MTexture____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_MTexture_____;
    System_Collections_Generic_IReadOnlyCollection_MTexture____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_MTexture_____;
    il2c_arraytype(System_Array__Monocle_MTexture)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_MTexture____VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_MTexture___);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(MTexture[])

extern int32_t* System_Collections_Generic_List_MTexture____DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_MTexture____DefaultCapacity_REF__ (System_Collections_Generic_List_MTexture____DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Array__Monocle_MTexture)** System_Collections_Generic_List_MTexture____s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_MTexture____s_empty_REF__ (System_Collections_Generic_List_MTexture____s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(MTexture[])

extern /* public sealed */ int32_t System_Collections_Generic_List_MTexture____get_Count(System_Collections_Generic_List_MTexture___* this__);
extern /* private sealed */ bool System_Collections_Generic_List_MTexture____System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_MTexture___* this__);
extern /* public sealed */ il2c_arraytype(Monocle_MTexture)* System_Collections_Generic_List_MTexture____get_Item__System_Int32(System_Collections_Generic_List_MTexture___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____set_Item__System_Int32_System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, int32_t index, il2c_arraytype(Monocle_MTexture)* value);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____Add__System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, il2c_arraytype(Monocle_MTexture)* item);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____Insert__System_Int32_System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, int32_t index, il2c_arraytype(Monocle_MTexture)* item);
extern /* public sealed */ bool System_Collections_Generic_List_MTexture____Remove__System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, il2c_arraytype(Monocle_MTexture)* item);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____RemoveAt__System_Int32(System_Collections_Generic_List_MTexture___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____Clear(System_Collections_Generic_List_MTexture___* this__);
extern /* public sealed */ bool System_Collections_Generic_List_MTexture____Contains__System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, il2c_arraytype(Monocle_MTexture)* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_MTexture____IndexOf__System_Array__Monocle_MTexture(System_Collections_Generic_List_MTexture___* this__, il2c_arraytype(Monocle_MTexture)* item);
extern /* public sealed */ void System_Collections_Generic_List_MTexture____CopyTo__System_Array__System_Array__Monocle_MTexture_System_Int32(System_Collections_Generic_List_MTexture___* this__, il2c_arraytype(System_Array__Monocle_MTexture)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_MTexture___* System_Collections_Generic_List_MTexture____System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_MTexture___* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_MTexture____System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_MTexture___* this__);
extern /* public */ void System_Collections_Generic_List_MTexture_____ctor(System_Collections_Generic_List_MTexture___* this__);
extern /* private */ void System_Collections_Generic_List_MTexture____Grow__System_Int32(System_Collections_Generic_List_MTexture___* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_MTexture____set_Capacity__System_Int32(System_Collections_Generic_List_MTexture___* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
