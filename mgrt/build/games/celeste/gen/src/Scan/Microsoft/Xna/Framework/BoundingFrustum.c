// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.BoundingFrustum

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.BoundingFrustum

extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_CreateCorners(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Plane* p);
extern /* private static */ void Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Plane* a, Microsoft_Xna_Framework_Plane* b, Microsoft_Xna_Framework_Plane* c, Microsoft_Xna_Framework_Vector3* result);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_BoundingFrustum_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_BoundingFrustum_PlaneCount = 0;
static int32_t Microsoft_Xna_Framework_BoundingFrustum_CornerCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_BoundingFrustum__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_BoundingFrustum_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_BoundingFrustum_PlaneCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_BoundingFrustum_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_BoundingFrustum__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_BoundingFrustum_PlaneCount;
}

int32_t* Microsoft_Xna_Framework_BoundingFrustum_CornerCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_BoundingFrustum_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_BoundingFrustum__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_BoundingFrustum_CornerCount;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.BoundingFrustum

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.Equals(Microsoft.Xna.Framework.BoundingFrustum)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_0__;
} Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_BoundingFrustum* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = other;
    stack0_1__ = Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingFrustum.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack0_1__;
    System_Object* stack1_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_1__;
} Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object(Microsoft_Xna_Framework_BoundingFrustum* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_BoundingFrustum);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_castclass(frame__.stack1_0__, Microsoft_Xna_Framework_BoundingFrustum);
    stack0_2__ = Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingFrustum.GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
} Microsoft_Xna_Framework_BoundingFrustum_GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_BoundingFrustum_GetHashCode(Microsoft_Xna_Framework_BoundingFrustum* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->_matrix;
    stack0_2__ = Microsoft_Xna_Framework_Matrix_GetHashCode(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingFrustum.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack3_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack3_2__;
} Microsoft_Xna_Framework_BoundingFrustum_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_BoundingFrustum_ToString(Microsoft_Xna_Framework_BoundingFrustum* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Plane local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Plane stack3_3__;
    Microsoft_Xna_Framework_Plane* stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 13;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5876__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 0;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5877__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 1;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5878__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 2;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string5879__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 3;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string5880__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 9;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 4;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string5881__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 11;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_planes;
    stack4_0__ = 5;
    stack3_3__ = il2c_array_item(frame__.stack3_2__, Microsoft_Xna_Framework_Plane, stack4_0__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Plane_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum..ctor(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack1_2__;
} Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Vector3, stack1_0__);
    frame__.stack0_0__->_corners = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack0_0__->_planes = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = value;
    frame__.stack0_0__->_matrix = stack1_3__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_BoundingFrustum_CreateCorners(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.set_Matrix(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_set_Matrix__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
} Microsoft_Xna_Framework_BoundingFrustum_set_Matrix__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_set_Matrix__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_set_Matrix__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_BoundingFrustum_CreateCorners(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.Contains(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_1__;
} Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_ContainmentType Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Vector3 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_ContainmentType local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_ContainmentType stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    Microsoft_Xna_Framework_ContainmentType* stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = (Microsoft_Xna_Framework_ContainmentType)stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = &point;
    stack2_0__ = &local0__;
    Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF(frame__.stack0_1__, stack1_0__, stack2_0__);
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.op_Inequality(Microsoft.Xna.Framework.BoundingFrustum,Microsoft.Xna.Framework.BoundingFrustum)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_0__;
} Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* a, Microsoft_Xna_Framework_BoundingFrustum* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    stack0_1__ = Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.op_Equality(Microsoft.Xna.Framework.BoundingFrustum,Microsoft.Xna.Framework.BoundingFrustum)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_1__;
} Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* a, Microsoft_Xna_Framework_BoundingFrustum* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_2__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Matrix stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack1_0__ = NULL;
    stack0_1__ = System_Object_Equals__System_Object_System_Object((System_Object*)frame__.stack0_0__, (System_Object*)stack1_0__);
    if (stack0_1__ == false) goto IL_0011;
    frame__.stack0_0__ = b;
    stack1_0__ = NULL;
    stack0_1__ = System_Object_Equals__System_Object_System_Object((System_Object*)frame__.stack0_0__, (System_Object*)stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0011:
    frame__.stack0_0__ = b;
    stack1_0__ = NULL;
    stack0_1__ = System_Object_Equals__System_Object_System_Object((System_Object*)frame__.stack0_0__, (System_Object*)stack1_0__);
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = a;
    stack1_0__ = NULL;
    stack0_1__ = System_Object_Equals__System_Object_System_Object((System_Object*)frame__.stack0_0__, (System_Object*)stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0022:
    frame__.stack0_0__ = a;
    stack0_2__ = frame__.stack0_0__->_matrix;
    frame__.stack1_1__ = b;
    stack1_2__ = frame__.stack1_1__->_matrix;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_op_Equality__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.CreatePlanes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack0_1__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack1_2__;
    Microsoft_Xna_Framework_BoundingFrustum* stack2_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack3_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack4_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack5_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack6_0__;
} Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes(Microsoft_Xna_Framework_BoundingFrustum* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Plane* stack1_3__;
    Microsoft_Xna_Framework_Matrix* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Plane stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Matrix* stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Matrix* stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Matrix* stack5_1__;
    float stack5_2__;
    Microsoft_Xna_Framework_Matrix* stack6_1__;
    float stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M13;
    stack2_2__ = -stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M23;
    stack3_2__ = -stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M33;
    stack4_2__ = -stack4_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M43;
    stack5_2__ = -stack5_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M13;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M14;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M23;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M24;
    stack3_2__ = stack3_2__ - stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M33;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M34;
    stack4_2__ = stack4_2__ - stack5_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M43;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->_matrix;
    stack6_2__ = stack6_1__->M44;
    stack5_2__ = stack5_2__ - stack6_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 2;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M14;
    stack2_2__ = -stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M11;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M24;
    stack3_2__ = -stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M21;
    stack3_2__ = stack3_2__ - stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M34;
    stack4_2__ = -stack4_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M31;
    stack4_2__ = stack4_2__ - stack5_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M44;
    stack5_2__ = -stack5_2__;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->_matrix;
    stack6_2__ = stack6_1__->M41;
    stack5_2__ = stack5_2__ - stack6_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 3;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M11;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M14;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M21;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M24;
    stack3_2__ = stack3_2__ - stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M31;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M34;
    stack4_2__ = stack4_2__ - stack5_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M41;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->_matrix;
    stack6_2__ = stack6_1__->M44;
    stack5_2__ = stack5_2__ - stack6_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 4;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M12;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M14;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M22;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M24;
    stack3_2__ = stack3_2__ - stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M32;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M34;
    stack4_2__ = stack4_2__ - stack5_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M42;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->_matrix;
    stack6_2__ = stack6_1__->M44;
    stack5_2__ = stack5_2__ - stack6_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 5;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_matrix;
    stack2_2__ = stack2_1__->M14;
    stack2_2__ = -stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M12;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->_matrix;
    stack3_2__ = stack3_1__->M24;
    stack3_2__ = -stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M22;
    stack3_2__ = stack3_2__ - stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->_matrix;
    stack4_2__ = stack4_1__->M34;
    stack4_2__ = -stack4_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M32;
    stack4_2__ = stack4_2__ - stack5_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->_matrix;
    stack5_2__ = stack5_1__->M44;
    stack5_2__ = -stack5_2__;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->_matrix;
    stack6_2__ = stack6_1__->M42;
    stack5_2__ = stack5_2__ - stack6_2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Plane));
    Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 0;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 1;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 2;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 3;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 4;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_4__ = 5;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_4__);
    Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.CreateCorners()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_CreateCorners_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack0_1__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack1_2__;
    Microsoft_Xna_Framework_BoundingFrustum* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack2_2__;
    Microsoft_Xna_Framework_BoundingFrustum* stack3_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack3_2__;
} Microsoft_Xna_Framework_BoundingFrustum_CreateCorners_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_CreateCorners(Microsoft_Xna_Framework_BoundingFrustum* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Plane* stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Plane* stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector3* stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_CreateCorners_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 2;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 4;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 0;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 3;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 4;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 1;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 3;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 5;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 2;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 2;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 5;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 3;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 1;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 2;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 4;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 4;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 1;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 3;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 4;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 5;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 1;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 3;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 5;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 6;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_planes;
    stack1_0__ = 1;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Plane, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = 2;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_planes;
    stack3_0__ = 5;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Plane, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_corners;
    stack4_0__ = 7;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Microsoft_Xna_Framework_Vector3, stack4_0__);
    Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_2__, stack1_3__, stack2_3__, stack3_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.Contains(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.ContainmentType&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_BoundingFrustum* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* stack1_2__;
} Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Vector3* point, Microsoft_Xna_Framework_ContainmentType* result)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_ContainmentType* stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack0_2__;
    float stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Plane* stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0025;
IL_0004:
    stack0_2__ = point;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_planes;
    stack2_0__ = local0__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Microsoft_Xna_Framework_Plane, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_PlaneHelper_ClassifyPoint__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Plane_REF(stack0_2__, stack1_3__);
    stack1_4__ = 0.0f;
    if (!(stack0_3__ > stack1_4__)) goto IL_0021;
    stack0_1__ = result;
    stack1_0__ = 0;
    *stack0_1__ = (Microsoft_Xna_Framework_ContainmentType)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0021:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0025:
    stack0_0__ = local0__;
    stack1_0__ = 6;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    stack0_1__ = result;
    stack1_0__ = 1;
    *stack0_1__ = (Microsoft_Xna_Framework_ContainmentType)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.NormalizePlane(Microsoft.Xna.Framework.Plane&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Plane* p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Plane* stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack0_2__;
    float* stack0_3__;
    Microsoft_Xna_Framework_Plane* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack1_1__;
    float stack1_2__;
    float* stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = p;
    stack1_1__ = &stack1_0__->Normal;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Length(stack1_1__);
    stack0_0__ = stack0_0__ / stack1_2__;
    local0__ = stack0_0__;
    stack0_1__ = p;
    stack0_2__ = &stack0_1__->Normal;
    stack0_3__ = &stack0_2__->X;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = local0__;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_3__ = stack1_2__;
    stack0_1__ = p;
    stack0_2__ = &stack0_1__->Normal;
    stack0_3__ = &stack0_2__->Y;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = local0__;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_3__ = stack1_2__;
    stack0_1__ = p;
    stack0_2__ = &stack0_1__->Normal;
    stack0_3__ = &stack0_2__->Z;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = local0__;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_3__ = stack1_2__;
    stack0_1__ = p;
    stack0_3__ = &stack0_1__->D;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = local0__;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_3__ = stack1_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingFrustum.IntersectionPoint(Microsoft.Xna.Framework.Plane&,Microsoft.Xna.Framework.Plane&,Microsoft.Xna.Framework.Plane&,Microsoft.Xna.Framework.Vector3&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Plane* a, Microsoft_Xna_Framework_Plane* b, Microsoft_Xna_Framework_Plane* c, Microsoft_Xna_Framework_Vector3* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector3 local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Vector3 local2__;
    memset(&local2__, 0x00, sizeof local2__);
    Microsoft_Xna_Framework_Vector3 local3__;
    memset(&local3__, 0x00, sizeof local3__);
    float local4__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Plane* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    float* stack2_1__;
    Microsoft_Xna_Framework_Vector3 stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = b;
    stack0_1__ = &stack0_0__->Normal;
    stack1_0__ = c;
    stack1_1__ = &stack1_0__->Normal;
    stack2_0__ = &local3__;
    Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_1__, stack2_0__);
    stack0_0__ = a;
    stack0_1__ = &stack0_0__->Normal;
    stack1_1__ = &local3__;
    stack2_1__ = &local4__;
    Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(stack0_1__, stack1_1__, stack2_1__);
    stack0_2__ = local4__;
    stack1_2__ = -1.0f;
    stack0_2__ = stack0_2__ * stack1_2__;
    local4__ = stack0_2__;
    stack0_0__ = b;
    stack0_1__ = &stack0_0__->Normal;
    stack1_0__ = c;
    stack1_1__ = &stack1_0__->Normal;
    stack2_0__ = &local3__;
    Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_1__, stack2_0__);
    stack0_1__ = &local3__;
    stack1_0__ = a;
    stack1_2__ = stack1_0__->D;
    stack2_0__ = &local0__;
    Microsoft_Xna_Framework_Vector3_Multiply__Microsoft_Xna_Framework_Vector3_REF_System_Single_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_2__, stack2_0__);
    stack0_0__ = c;
    stack0_1__ = &stack0_0__->Normal;
    stack1_0__ = a;
    stack1_1__ = &stack1_0__->Normal;
    stack2_0__ = &local3__;
    Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_1__, stack2_0__);
    stack0_1__ = &local3__;
    stack1_0__ = b;
    stack1_2__ = stack1_0__->D;
    stack2_0__ = &local1__;
    Microsoft_Xna_Framework_Vector3_Multiply__Microsoft_Xna_Framework_Vector3_REF_System_Single_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_2__, stack2_0__);
    stack0_0__ = a;
    stack0_1__ = &stack0_0__->Normal;
    stack1_0__ = b;
    stack1_1__ = &stack1_0__->Normal;
    stack2_0__ = &local3__;
    Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_1__, stack2_0__);
    stack0_1__ = &local3__;
    stack1_0__ = c;
    stack1_2__ = stack1_0__->D;
    stack2_0__ = &local2__;
    Microsoft_Xna_Framework_Vector3_Multiply__Microsoft_Xna_Framework_Vector3_REF_System_Single_Microsoft_Xna_Framework_Vector3_REF(stack0_1__, stack1_2__, stack2_0__);
    stack0_1__ = result;
    stack1_3__ = local0__;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = local1__;
    stack2_3__ = stack2_2__.X;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_2__ = local2__;
    stack2_3__ = stack2_2__.X;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = local4__;
    stack1_2__ = stack1_2__ / stack2_3__;
    stack0_1__->X = stack1_2__;
    stack0_1__ = result;
    stack1_3__ = local0__;
    stack1_2__ = stack1_3__.Y;
    stack2_2__ = local1__;
    stack2_3__ = stack2_2__.Y;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_2__ = local2__;
    stack2_3__ = stack2_2__.Y;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = local4__;
    stack1_2__ = stack1_2__ / stack2_3__;
    stack0_1__->Y = stack1_2__;
    stack0_1__ = result;
    stack1_3__ = local0__;
    stack1_2__ = stack1_3__.Z;
    stack2_2__ = local1__;
    stack2_3__ = stack2_2__.Z;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_2__ = local2__;
    stack2_3__ = stack2_2__.Z;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = local4__;
    stack1_2__ = stack1_2__ / stack2_3__;
    stack0_1__->Z = stack1_2__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_BoundingFrustum_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingFrustum_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_BoundingFrustum_GetHashCode,
    (System_String* (*)(void*))Microsoft_Xna_Framework_BoundingFrustum_ToString,
};

// [7-13] VTable for System.IEquatable(BoundingFrustum)
System_IEquatable_BoundingFrustum__VTABLE_DECL__ Microsoft_Xna_Framework_BoundingFrustum_System_IEquatable_BoundingFrustum__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_BoundingFrustum, System_IEquatable_BoundingFrustum_),
    .Equals__Microsoft_Xna_Framework_BoundingFrustum = (bool (*)(void*, Microsoft_Xna_Framework_BoundingFrustum*))Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_BoundingFrustum, "Microsoft.Xna.Framework.BoundingFrustum", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_BoundingFrustum), System_Object, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_BoundingFrustum, Microsoft_Xna_Framework_Matrix, _matrix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_BoundingFrustum, _corners)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_BoundingFrustum, _planes)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_BoundingFrustum, System_IEquatable_BoundingFrustum_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
