// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Camera

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Camera

extern /* private */ void Monocle_Camera_UpdateMatrices(Monocle_Camera* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Camera

///////////////////////////////////////
// [3] Monocle.Camera.get_Matrix()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Monocle_Camera_get_Matrix(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->matrix;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Inverse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Inverse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_Inverse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Monocle_Camera_get_Inverse(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Inverse_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->inverse;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Camera_get_Position(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->position;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Position(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->changed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = value;
    frame__.stack0_0__->position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Origin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Origin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_get_Origin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Camera_get_Origin(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Origin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string162__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Origin(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Origin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Origin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Origin__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Origin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string163__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_X()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_X_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_X_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_X(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_X_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->position;
    stack0_2__ = stack0_1__->X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_X(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_X__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_set_X__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_X__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_X__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->changed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->position;
    stack1_1__ = value;
    stack0_1__->X = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Y()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Y_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_Y_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Y(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Y_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->position;
    stack0_2__ = stack0_1__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Y(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Y__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_set_Y__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Y__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Y__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->changed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->position;
    stack1_1__ = value;
    stack0_1__->Y = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Zoom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Zoom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera_get_Zoom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Zoom(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Zoom_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->zoom;
    stack0_2__ = stack0_1__->X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Zoom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Zoom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_1__;
} Monocle_Camera_set_Zoom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Zoom__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Zoom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->changed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->zoom;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->zoom;
    stack2_0__ = value;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    stack1_2__->Y = stack2_0__;
    stack1_3__ = local0__;
    stack0_1__->X = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Angle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Angle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_get_Angle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Angle(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Angle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string164__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Angle(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Angle__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Angle__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Angle__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Angle__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string165__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_0__;
} Monocle_Camera_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Left(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Matrix stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Camera_get_Inverse(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_1__);
    stack0_3__ = stack0_2__.X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Left__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string166__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_0__;
} Monocle_Camera_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Right(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Matrix stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Viewport;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Camera_get_Inverse(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_4__);
    stack0_3__ = stack0_2__.X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Right__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string167__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_0__;
} Monocle_Camera_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Top(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Matrix stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Camera_get_Inverse(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_1__);
    stack0_3__ = stack0_2__.Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Top__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string168__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_0__;
} Monocle_Camera_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Camera_get_Bottom(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Matrix stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->changed;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
IL_000e:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Viewport;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Camera_get_Inverse(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_4__);
    stack0_3__ = stack0_2__.Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Camera.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_set_Bottom__System_Single(Monocle_Camera* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string169__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera__ctor(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport* stack0_1__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack0_0__->matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack0_0__->inverse = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->zoom = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->origin = stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    stack1_2__ = Monocle_Engine_get_Width();
    Microsoft_Xna_Framework_Graphics_Viewport_set_Width__System_Int32(stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    stack1_2__ = Monocle_Engine_get_Height();
    Microsoft_Xna_Framework_Graphics_Viewport_set_Height__System_Int32(stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera..ctor(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera__ctor__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Monocle_Camera__ctor__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera__ctor__System_Int32_System_Int32(Monocle_Camera* this__, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport* stack0_1__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera__ctor__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack0_0__->matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack0_0__->inverse = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->zoom = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->origin = stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    stack1_2__ = width;
    Microsoft_Xna_Framework_Graphics_Viewport_set_Width__System_Int32(stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Viewport;
    stack1_2__ = height;
    Microsoft_Xna_Framework_Graphics_Viewport_set_Height__System_Int32(stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    Monocle_Camera_UpdateMatrices(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Camera.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    Monocle_Camera* stack3_1__;
} Monocle_Camera_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Camera_ToString(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack3_2__;
    int32_t stack3_3__;
    int32_t* stack3_4__;
    Microsoft_Xna_Framework_Vector2* stack3_5__;
    float* stack3_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 22;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string170__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Viewport;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_Viewport_get_X(stack3_2__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Viewport;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Y(stack3_2__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Viewport;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack3_2__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Viewport;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack3_2__);
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string172__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 9;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->position;
    stack3_6__ = &stack3_5__->X;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 11;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->position;
    stack3_6__ = &stack3_5__->Y;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string173__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 13;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->origin;
    stack3_6__ = &stack3_5__->X;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 14;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 15;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->origin;
    stack3_6__ = &stack3_5__->Y;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 16;
    frame__.stack3_0__ = Scan_string174__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 17;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->zoom;
    stack3_6__ = &stack3_5__->X;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 18;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 19;
    frame__.stack3_1__ = this__;
    stack3_5__ = &frame__.stack3_1__->zoom;
    stack3_6__ = &stack3_5__->Y;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 20;
    frame__.stack3_0__ = Scan_string175__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 21;
    frame__.stack3_1__ = this__;
    stack3_6__ = &frame__.stack3_1__->angle;
    frame__.stack3_0__ = System_Single_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Camera.UpdateMatrices()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_UpdateMatrices_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_1__;
    Monocle_Camera* stack2_0__;
    Monocle_Camera* stack3_0__;
} Monocle_Camera_UpdateMatrices_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_UpdateMatrices(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    double stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Vector3 stack2_6__;
    Microsoft_Xna_Framework_Matrix stack2_7__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    double stack3_3__;
    int32_t stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_UpdateMatrices_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->position;
    stack2_2__ = stack2_1__->X;
    stack2_3__ = (double)stack2_2__;
    stack2_3__ = System_Math_Floor__System_Double(stack2_3__);
    stack2_4__ = (int32_t)stack2_3__;
    stack2_2__ = (float)stack2_4__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->position;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = (double)stack3_2__;
    stack3_3__ = System_Math_Floor__System_Double(stack3_3__);
    stack3_4__ = (int32_t)stack3_3__;
    stack3_2__ = (float)stack3_4__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_2__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_5__);
    stack3_2__ = 0.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack2_6__, stack2_5__, stack3_2__);
    stack2_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack2_6__);
    stack1_0__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_0__, stack2_7__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->angle;
    stack2_7__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack2_2__);
    stack1_0__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_0__, stack2_7__);
    frame__.stack2_0__ = this__;
    stack2_5__ = frame__.stack2_0__->zoom;
    stack3_2__ = 1.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack2_6__, stack2_5__, stack3_2__);
    stack2_7__ = Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3(stack2_6__);
    stack1_0__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_0__, stack2_7__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->origin;
    stack2_2__ = stack2_1__->X;
    stack2_3__ = (double)stack2_2__;
    stack2_3__ = System_Math_Floor__System_Double(stack2_3__);
    stack2_4__ = (int32_t)stack2_3__;
    stack2_2__ = (float)stack2_4__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->origin;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = (double)stack3_2__;
    stack3_3__ = System_Math_Floor__System_Double(stack3_3__);
    stack3_4__ = (int32_t)stack3_3__;
    stack3_2__ = (float)stack3_4__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_2__);
    stack3_2__ = 0.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack2_6__, stack2_5__, stack3_2__);
    stack2_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack2_6__);
    stack1_0__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_0__, stack2_7__);
    frame__.stack0_0__->matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->matrix;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack1_0__);
    frame__.stack0_0__->inverse = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->changed = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.CopyFrom(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_CopyFrom__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_CopyFrom__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_CopyFrom__Monocle_Camera(Monocle_Camera* this__, Monocle_Camera* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_CopyFrom__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string176__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.CenterOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_CenterOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Camera* stack1_0__;
    Monocle_Camera* stack2_1__;
} Monocle_Camera_CenterOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_CenterOrigin(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_CenterOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Viewport;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->Viewport;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    frame__.stack0_0__->origin = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->changed = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Camera.RoundPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_RoundPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_RoundPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_RoundPosition(Monocle_Camera* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_RoundPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string177__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.ScreenToCamera(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_ScreenToCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_ScreenToCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Camera_ScreenToCamera__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_ScreenToCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string178__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.CameraToScreen(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_CameraToScreen__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_CameraToScreen__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Camera_CameraToScreen__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_CameraToScreen__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string179__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.Approach(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position, float ease)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string180__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Camera.Approach(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position, float ease, float maxDistance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string181__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Camera_VTABLE_DECL__ Monocle_Camera_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))Monocle_Camera_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Camera, "Monocle.Camera", IL2C_TYPE_REFERENCE, sizeof(Monocle_Camera), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Matrix, matrix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Matrix, inverse)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Vector2, position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Vector2, zoom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Camera, Microsoft_Xna_Framework_Graphics_Viewport, Viewport)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
