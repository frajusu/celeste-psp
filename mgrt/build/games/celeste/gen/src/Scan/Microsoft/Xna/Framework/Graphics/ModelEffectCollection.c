// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelEffectCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelEffectCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelEffectCollection..ctor(System.Collections.Generic.List(Effect))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack0_0__;
    System_Collections_Generic_List_Effect_* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect_(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, System_Collections_Generic_List_Effect_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = list;
    System_Collections_ObjectModel_ReadOnlyCollection_Effect___ctor__System_Collections_Generic_IList_Effect_((System_Collections_ObjectModel_ReadOnlyCollection_Effect_*)frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IList_Effect_, System_Collections_Generic_List_Effect_, frame__.stack1_0__));
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = list;
    frame__.stack0_0__->_effects = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelEffectCollection.Remove(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack0_0__;
    System_Collections_Generic_List_Effect_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, Microsoft_Xna_Framework_Graphics_Effect* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_effects;
    frame__.stack1_0__ = item;
    stack0_2__ = System_Collections_Generic_List_Effect__Remove__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelEffectCollection.Add(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack0_0__;
    System_Collections_Generic_List_Effect_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, Microsoft_Xna_Framework_Graphics_Effect* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_effects;
    frame__.stack1_0__ = item;
    System_Collections_Generic_List_Effect__Add__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Collections.ObjectModel.ReadOnlyCollection(Effect))

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(Effect)
System_Collections_Generic_IReadOnlyCollection_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_Generic_IReadOnlyCollection_Effect__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IReadOnlyCollection_Effect_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(Effect)
System_Collections_Generic_IReadOnlyList_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_Generic_IReadOnlyList_Effect__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IReadOnlyList_Effect_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_Effect* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Effect__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Effect)
System_Collections_Generic_IEnumerable_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_Generic_IEnumerable_Effect__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IEnumerable_Effect_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Effect_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(Effect)
System_Collections_Generic_ICollection_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_Generic_ICollection_Effect__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_ICollection_Effect_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_Effect = (void (*)(void*, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_Effect,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_Effect = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__Contains__Microsoft_Xna_Framework_Graphics_Effect,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_Effect_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_Effect)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Effect__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_Effect_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_Effect = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_Effect,
};

// [7-13] VTable for System.Collections.Generic.IList(Effect)
System_Collections_Generic_IList_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_System_Collections_Generic_IList_Effect__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IList_Effect_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_Effect* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Effect = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Effect,
    .IndexOf__Microsoft_Xna_Framework_Graphics_Effect = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__IndexOf__Microsoft_Xna_Framework_Graphics_Effect,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_Effect = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_Effect*))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_Effect,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, "Microsoft.Xna.Framework.Graphics.ModelEffectCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelEffectCollection), System_Collections_ObjectModel_ReadOnlyCollection_Effect_, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, _effects)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IReadOnlyCollection_Effect_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IReadOnlyList_Effect_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IEnumerable_Effect_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_ICollection_Effect_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection, System_Collections_Generic_IList_Effect_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
