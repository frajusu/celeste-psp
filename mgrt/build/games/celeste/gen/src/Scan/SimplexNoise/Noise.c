// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: SimplexNoise.Noise

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: SimplexNoise.Noise

extern /* private static */ int32_t SimplexNoise_Noise_FastFloor__System_Single(float x);
extern /* private static */ int32_t SimplexNoise_Noise_Mod__System_Int32_System_Int32(int32_t x, int32_t m);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single(int32_t hash, float x);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single(int32_t hash, float x, float y);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z, float t);
static void SimplexNoise_Noise__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION SimplexNoise_Noise_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct SimplexNoise_Noise_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* perm;
} SimplexNoise_Noise_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void SimplexNoise_Noise__TryIntialize__(void)
{
    il2c_try_intialize_type__(&SimplexNoise_Noise_TYPE_INITIALIZER_INFORMATION__, &SimplexNoise_Noise_STATIC_FIELDS__, SimplexNoise_Noise__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_Byte)** SimplexNoise_Noise_perm_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&SimplexNoise_Noise_TYPE_INITIALIZER_INFORMATION__))
    {
        SimplexNoise_Noise__TryIntialize__();
    }
    return &SimplexNoise_Noise_STATIC_FIELDS__.perm;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: SimplexNoise.Noise

///////////////////////////////////////
// [3] SimplexNoise.Noise.Generate(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_Generate__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_Generate__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_Generate__System_Single(float x)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_Generate__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.Generate(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_Generate__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_Generate__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_Generate__System_Single_System_Single(float x, float y)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_Generate__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.Generate(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_Generate__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_Generate__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_Generate__System_Single_System_Single_System_Single(float x, float y, float z)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_Generate__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.FastFloor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_FastFloor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_FastFloor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t SimplexNoise_Noise_FastFloor__System_Single(float x)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_FastFloor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.Mod(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_Mod__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_Mod__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t SimplexNoise_Noise_Mod__System_Int32_System_Int32(int32_t x, int32_t m)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_Mod__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string6__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.grad(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_grad__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_grad__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_grad__System_Int32_System_Single(int32_t hash, float x)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_grad__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string7__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.grad(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single(int32_t hash, float x, float y)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string8__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.grad(System.Int32,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string9__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise.grad(System.Int32,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z, float t)
{
    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string10__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    SimplexNoise_Noise* stack0_0__;
} SimplexNoise_Noise__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void SimplexNoise_Noise__ctor(SimplexNoise_Noise* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] SimplexNoise.Noise..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct SimplexNoise_Noise__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Byte)* stack1_0__;
} SimplexNoise_Noise__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void SimplexNoise_Noise__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    SimplexNoise_Noise__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 512;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue0__);
    stack2_0__.field__ = Scan_declaredValue0__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    SimplexNoise_Noise_STATIC_FIELDS__.perm = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(SimplexNoise_Noise, "SimplexNoise.Noise", IL2C_TYPE_REFERENCE, sizeof(SimplexNoise_Noise), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
