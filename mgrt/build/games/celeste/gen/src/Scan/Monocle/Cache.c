// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Cache

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Cache_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Cache_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Type_Stack_Entity__* cache;
} Monocle_Cache_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Cache__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Cache_TYPE_INITIALIZER_INFORMATION__, &Monocle_Cache_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_Type_Stack_Entity__** Monocle_Cache_cache_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Cache_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Cache__TryIntialize__();
    }
    return &Monocle_Cache_STATIC_FIELDS__.cache;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Cache

///////////////////////////////////////
// [3] Monocle.Cache.ClearAll()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Cache_ClearAll_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Cache_ClearAll_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Cache_ClearAll(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Cache_ClearAll_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string50__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Cache, "Monocle.Cache", IL2C_TYPE_REFERENCE, sizeof(Monocle_Cache), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
