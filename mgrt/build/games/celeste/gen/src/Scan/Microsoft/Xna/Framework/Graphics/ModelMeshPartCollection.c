// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelMeshPartCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelMeshPartCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPartCollection..ctor(System.Collections.Generic.IList(ModelMeshPart))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection__ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection__ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection__ctor__System_Collections_Generic_IList_ModelMeshPart_(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* this__, System_Collections_Generic_IList_ModelMeshPart_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection__ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = list;
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart_((System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart))

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(ModelMeshPart)
System_Collections_Generic_IReadOnlyCollection_ModelMeshPart__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_Generic_IReadOnlyCollection_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IReadOnlyCollection_ModelMeshPart_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(ModelMeshPart)
System_Collections_Generic_IReadOnlyList_ModelMeshPart__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_Generic_IReadOnlyList_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IReadOnlyList_ModelMeshPart_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelMeshPart* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(ModelMeshPart)
System_Collections_Generic_IEnumerable_ModelMeshPart__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_Generic_IEnumerable_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IEnumerable_ModelMeshPart_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_ModelMeshPart_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(ModelMeshPart)
System_Collections_Generic_ICollection_ModelMeshPart__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_Generic_ICollection_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_ICollection_ModelMeshPart_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelMeshPart)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
};

// [7-13] VTable for System.Collections.Generic.IList(ModelMeshPart)
System_Collections_Generic_IList_ModelMeshPart__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_System_Collections_Generic_IList_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IList_ModelMeshPart_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelMeshPart* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, "Microsoft.Xna.Framework.Graphics.ModelMeshPartCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection), System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, 0, 6)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IReadOnlyCollection_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IReadOnlyList_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IEnumerable_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_ICollection_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection, System_Collections_Generic_IList_ModelMeshPart_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
