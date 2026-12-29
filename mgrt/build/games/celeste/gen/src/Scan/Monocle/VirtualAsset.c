// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualAsset

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualAsset

///////////////////////////////////////
// [3] Monocle.VirtualAsset.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualAsset_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualAsset_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_VirtualAsset_get_Name(Monocle_VirtualAsset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualAsset_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string730__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualAsset.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualAsset_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualAsset* stack0_0__;
    System_String* stack1_0__;
} Monocle_VirtualAsset_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualAsset_set_Name__System_String(Monocle_VirtualAsset* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualAsset_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualAsset.Unload()

//-------------------
// [3-2] Function body:

void Monocle_VirtualAsset_Unload(Monocle_VirtualAsset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualAsset.Reload()

//-------------------
// [3-2] Function body:

void Monocle_VirtualAsset_Reload(Monocle_VirtualAsset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualAsset.Dispose()

//-------------------
// [3-2] Function body:

void Monocle_VirtualAsset_Dispose(Monocle_VirtualAsset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.VirtualAsset..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualAsset__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualAsset* stack0_0__;
} Monocle_VirtualAsset__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualAsset__ctor(Monocle_VirtualAsset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualAsset__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualAsset_VTABLE_DECL__ Monocle_VirtualAsset_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualAsset_Dispose,
    (void (*)(void*))Monocle_VirtualAsset_Reload,
    (void (*)(void*))Monocle_VirtualAsset_Unload,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualAsset, "Monocle.VirtualAsset", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualAsset), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualAsset, _Name_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
