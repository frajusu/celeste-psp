// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelBoneCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelBoneCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBoneCollection..ctor(System.Collections.Generic.IList(ModelBone))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone_(Microsoft_Xna_Framework_Graphics_ModelBoneCollection* this__, System_Collections_Generic_IList_ModelBone_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = list;
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone___ctor__System_Collections_Generic_IList_ModelBone_((System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Collections.ObjectModel.ReadOnlyCollection(ModelBone))

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(ModelBone)
System_Collections_Generic_IReadOnlyCollection_ModelBone__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_Generic_IReadOnlyCollection_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IReadOnlyCollection_ModelBone_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(ModelBone)
System_Collections_Generic_IReadOnlyList_ModelBone__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_Generic_IReadOnlyList_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IReadOnlyList_ModelBone_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelBone* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(ModelBone)
System_Collections_Generic_IEnumerable_ModelBone__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_Generic_IEnumerable_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IEnumerable_ModelBone_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_ModelBone_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(ModelBone)
System_Collections_Generic_ICollection_ModelBone__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_Generic_ICollection_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_ICollection_ModelBone_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelBone,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_ModelBone = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_ModelBone = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelBone,
};

// [7-13] VTable for System.Collections.Generic.IList(ModelBone)
System_Collections_Generic_IList_ModelBone__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBoneCollection_System_Collections_Generic_IList_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IList_ModelBone_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelBone* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone,
    .IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, "Microsoft.Xna.Framework.Graphics.ModelBoneCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelBoneCollection), System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, 0, 6)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IReadOnlyCollection_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IReadOnlyList_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IEnumerable_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_ICollection_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelBoneCollection, System_Collections_Generic_IList_ModelBone_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
