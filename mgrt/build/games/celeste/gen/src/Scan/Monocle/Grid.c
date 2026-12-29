// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Grid

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Grid

extern /* private */ void Monocle_Grid_set_CellWidth__System_Single(Monocle_Grid* this__, float value);
extern /* private */ void Monocle_Grid_set_CellHeight__System_Single(Monocle_Grid* this__, float value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Grid

///////////////////////////////////////
// [3] Monocle.Grid.get_CellWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_CellWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_get_CellWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_CellWidth(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_CellWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_CellWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.set_CellWidth(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_CellWidth__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_set_CellWidth__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_CellWidth__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_CellWidth__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_CellWidth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid.get_CellHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_CellHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_get_CellHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_CellHeight(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_CellHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_CellHeight_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.set_CellHeight(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_CellHeight__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_set_CellHeight__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_CellHeight__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_CellHeight__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_CellHeight_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid.get_Item(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Item__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_1__;
    Monocle_VirtualMap_Boolean_* stack0_2__;
    Monocle_Grid* stack1_1__;
} Monocle_Grid_get_Item__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_get_Item__System_Int32_System_Int32(Monocle_Grid* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Item__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0028;
    stack0_0__ = y;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0028;
    stack0_0__ = x;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Grid_get_CellsX(frame__.stack1_1__);
    if (stack0_0__ >= stack1_0__) goto IL_0028;
    stack0_0__ = y;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Grid_get_CellsY(frame__.stack1_1__);
    if (stack0_0__ >= stack1_0__) goto IL_0028;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Data;
    stack1_0__ = x;
    stack2_0__ = y;
    stack0_3__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0028:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Grid.set_Item(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Item__System_Int32_System_Int32_System_Boolean(Monocle_Grid* this__, int32_t x, int32_t y, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string401__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.get_CellsX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_CellsX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
} Monocle_Grid_get_CellsX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Grid_get_CellsX(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_CellsX_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Data;
    stack0_2__ = frame__.stack0_1__->Columns;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Grid.get_CellsY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_CellsY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
} Monocle_Grid_get_CellsY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Grid_get_CellsY(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_CellsY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Data;
    stack0_2__ = frame__.stack0_1__->Rows;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Width(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Grid_get_CellWidth(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Grid_get_CellsX(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack0_1__ = stack0_1__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotImplementedException* stack0_0__;
} Monocle_Grid_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Width__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Height(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Grid_get_CellHeight(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Grid_get_CellsY(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack0_1__ = stack0_1__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotImplementedException* stack0_0__;
} Monocle_Grid_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Height__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Grid.get_IsEmpty()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_IsEmpty_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_get_IsEmpty_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_get_IsEmpty(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_IsEmpty_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string402__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Left(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Left__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Top(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
} Monocle_Grid_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Top__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Right(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack1_0__);
    stack0_2__ = stack0_2__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack2_0__;
} Monocle_Grid_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Right__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Grid_get_Bottom(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack1_0__);
    stack0_2__ = stack0_2__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack2_0__;
} Monocle_Grid_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_set_Bottom__System_Single(Monocle_Grid* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid..ctor(System.Int32,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack1_1__;
} Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single(Monocle_Grid* this__, int32_t cellsX, int32_t cellsY, float cellWidth, float cellHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellsX;
    stack2_0__ = cellsY;
    stack3_0__ = 0;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack1_1__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->Data = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = cellWidth;
    Monocle_Grid_set_CellWidth__System_Single(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = cellHeight;
    Monocle_Grid_set_CellHeight__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid..ctor(System.Single,System.Single,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid__ctor__System_Single_System_Single_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_1__;
    Monocle_VirtualMap_Boolean_* stack1_3__;
} Monocle_Grid__ctor__System_Single_System_Single_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid__ctor__System_Single_System_Single_System_String(Monocle_Grid* this__, float cellWidth, float cellHeight, System_String* bitstring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid__ctor__System_Single_System_Single_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellWidth;
    Monocle_Grid_set_CellWidth__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellHeight;
    Monocle_Grid_set_CellHeight__System_Single(frame__.stack0_0__, stack1_0__);
    stack0_1__ = 0;
    num = stack0_1__;
    stack0_1__ = 0;
    num2 = stack0_1__;
    stack0_1__ = 1;
    num3 = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0041;
IL_001e:
    frame__.stack0_2__ = bitstring;
    stack1_2__ = i;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_2__);
    stack1_2__ = 10;
    if (stack0_3__ != stack1_2__) goto IL_0039;
    stack0_1__ = num3;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    num3 = stack0_1__;
    stack0_1__ = num2;
    stack1_2__ = num;
    stack0_1__ = System_Math_Max__System_Int32_System_Int32(stack0_1__, stack1_2__);
    num = stack0_1__;
    stack0_1__ = 0;
    num2 = stack0_1__;
    goto IL_003d;
IL_0039:
    stack0_1__ = num2;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    num2 = stack0_1__;
IL_003d:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0041:
    stack0_1__ = i;
    frame__.stack1_1__ = bitstring;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_0__ = num3;
    stack3_0__ = 0;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack1_3__, stack1_2__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->Data = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = bitstring;
    Monocle_Grid_LoadBitstring__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid..ctor(System.Single,System.Single,System.Runtime.CompilerServices.MgrtArray2(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_1__;
    Monocle_VirtualMap_Boolean_* stack1_2__;
} Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean_(Monocle_Grid* this__, float cellWidth, float cellHeight, System_Runtime_CompilerServices_MgrtArray2_Boolean_* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellWidth;
    Monocle_Grid_set_CellWidth__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellHeight;
    Monocle_Grid_set_CellHeight__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack2_0__ = 0;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__->Data = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid..ctor(System.Single,System.Single,Monocle.VirtualMap(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack1_1__;
} Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean_(Monocle_Grid* this__, float cellWidth, float cellHeight, Monocle_VirtualMap_Boolean_* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellWidth;
    Monocle_Grid_set_CellWidth__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = cellHeight;
    Monocle_Grid_set_CellHeight__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack0_0__->Data = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid.Extend(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_Extend__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_Grid* this__, int32_t left, int32_t right, int32_t up, int32_t down)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string403__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.LoadBitstring(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_LoadBitstring__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    Monocle_Grid* stack0_3__;
    Monocle_VirtualMap_Boolean_* stack0_4__;
    System_String* stack1_0__;
    Monocle_Grid* stack1_2__;
} Monocle_Grid_LoadBitstring__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_LoadBitstring__System_String(Monocle_Grid* this__, System_String* bitstring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_LoadBitstring__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0081;
IL_000b:
    frame__.stack0_1__ = bitstring;
    stack1_1__ = j;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 10;
    if (stack0_2__ != stack1_1__) goto IL_0043;
    goto IL_002a;
IL_0018:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Data;
    stack1_1__ = i;
    stack2_0__ = num;
    stack3_0__ = 0;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_0__, (bool)stack3_0__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_002a:
    stack0_0__ = i;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Grid_get_CellsX(frame__.stack1_2__);
    if (stack0_0__ < stack1_1__) goto IL_0018;
    stack0_0__ = 0;
    i = stack0_0__;
    stack0_0__ = num;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    num = stack0_0__;
    stack0_0__ = num;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Grid_get_CellsY(frame__.stack1_2__);
    if (stack0_0__ < stack1_1__) goto IL_007d;
    il2c_return_unlink(&frame__);
IL_0043:
    stack0_0__ = i;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Grid_get_CellsX(frame__.stack1_2__);
    if (stack0_0__ >= stack1_1__) goto IL_007d;
    frame__.stack0_1__ = bitstring;
    stack1_1__ = j;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_2__ != stack1_1__) goto IL_006b;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Data;
    stack1_1__ = i;
    stack2_0__ = num;
    stack3_0__ = 0;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_0__, (bool)stack3_0__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
    goto IL_007d;
IL_006b:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Data;
    stack1_1__ = i;
    stack2_0__ = num;
    stack3_0__ = 1;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_0__, (bool)stack3_0__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_007d:
    stack0_0__ = j;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    j = stack0_0__;
IL_0081:
    stack0_0__ = j;
    frame__.stack1_0__ = bitstring;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Grid.GetBitstring()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_GetBitstring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_GetBitstring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Grid_GetBitstring(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_GetBitstring_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string404__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.Clear(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Clear__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_Clear__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_Clear__System_Boolean(Monocle_Grid* this__, bool to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Clear__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string405__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.SetRect(System.Int32,System.Int32,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_SetRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_SetRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_SetRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(Monocle_Grid* this__, int32_t x, int32_t y, int32_t width, int32_t height, bool to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_SetRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string406__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.CheckRect(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_1__;
    Monocle_VirtualMap_Boolean_* stack0_2__;
    Monocle_Grid* stack1_1__;
} Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_Grid* this__, int32_t x, int32_t y, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = width;
    local2__ = stack0_0__;
    stack0_0__ = x;
    local3__ = stack0_0__;
    stack0_0__ = height;
    local4__ = stack0_0__;
    stack0_0__ = y;
    local5__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0015;
    stack0_0__ = local2__;
    stack1_0__ = local3__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local2__ = stack0_0__;
    stack0_0__ = 0;
    local3__ = stack0_0__;
IL_0015:
    stack0_0__ = local5__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0024;
    stack0_0__ = local4__;
    stack1_0__ = local5__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
    stack0_0__ = 0;
    local5__ = stack0_0__;
IL_0024:
    stack0_0__ = local3__;
    stack1_0__ = local2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Grid_get_CellsX(frame__.stack1_1__);
    if (stack0_0__ <= stack1_0__) goto IL_0038;
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Grid_get_CellsX(frame__.stack0_1__);
    stack1_0__ = local3__;
    stack0_0__ = stack0_0__ - stack1_0__;
    local2__ = stack0_0__;
IL_0038:
    stack0_0__ = local5__;
    stack1_0__ = local4__;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Grid_get_CellsY(frame__.stack1_1__);
    if (stack0_0__ <= stack1_0__) goto IL_0050;
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Grid_get_CellsY(frame__.stack0_1__);
    stack1_0__ = local5__;
    stack0_0__ = stack0_0__ - stack1_0__;
    local4__ = stack0_0__;
IL_0050:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_007b;
IL_0054:
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0072;
IL_0058:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Data;
    stack1_0__ = local3__;
    stack2_0__ = i;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local5__;
    stack3_0__ = j;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_3__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_006e;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_006e:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0072:
    stack0_0__ = j;
    stack1_0__ = local4__;
    if (stack0_0__ < stack1_0__) goto IL_0058;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_007b:
    stack0_0__ = i;
    stack1_0__ = local2__;
    if (stack0_0__ < stack1_0__) goto IL_0054;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Grid.CheckColumn(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_CheckColumn__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_CheckColumn__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_CheckColumn__System_Int32(Monocle_Grid* this__, int32_t x)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_CheckColumn__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string407__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.CheckRow(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_CheckRow__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_CheckRow__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_CheckRow__System_Int32(Monocle_Grid* this__, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_CheckRow__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string408__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Grid* stack1_0__;
    Monocle_Grid* stack2_0__;
    Monocle_VirtualMap_Boolean_* stack2_1__;
} Monocle_Grid_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Collider* Monocle_Grid_Clone(Monocle_Grid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Grid_get_CellWidth(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Grid_get_CellHeight(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Data;
    frame__.stack2_1__ = Monocle_VirtualMap_Boolean__Clone(frame__.stack2_1__);
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Grid);
    Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean_(frame__.stack0_0__, stack0_1__, stack1_1__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, (Monocle_Collider*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Render(Monocle.Camera,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Monocle_Grid* stack0_3__;
    Monocle_VirtualMap_Boolean_* stack0_4__;
    Monocle_Camera* stack1_0__;
    Monocle_Grid* stack1_2__;
    Monocle_Grid* stack2_0__;
    Monocle_Camera* stack2_3__;
    Monocle_Grid* stack3_0__;
} Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Grid* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_5__;
    float stack1_1__;
    int32_t stack1_3__;
    double stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    double stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = camera;
    if (frame__.stack0_0__ != NULL) goto IL_006d;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0063;
IL_0007:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0055;
IL_000c:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Data;
    stack1_3__ = i;
    stack2_2__ = j;
    stack0_5__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_4__, stack1_3__, stack2_2__);
    if (stack0_5__ == false) goto IL_004f;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_3__);
    stack1_3__ = i;
    stack1_1__ = (float)stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = stack0_2__ + stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_2__);
    stack2_2__ = j;
    stack2_1__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
IL_004f:
    stack0_1__ = j;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    j = stack0_1__;
IL_0055:
    stack0_1__ = j;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Grid_get_CellsY(frame__.stack1_2__);
    if (stack0_1__ < stack1_3__) goto IL_000c;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0063:
    stack0_1__ = i;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Grid_get_CellsX(frame__.stack1_2__);
    if (stack0_1__ < stack1_3__) goto IL_0007;
    il2c_return_unlink(&frame__);
IL_006d:
    stack0_2__ = 0.0f;
    frame__.stack1_0__ = camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_2__ = System_Math_Max__System_Single_System_Single(stack0_2__, stack1_1__);
    stack0_1__ = (int32_t)stack0_2__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Grid_get_CellsX(frame__.stack1_2__);
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_4__ = (double)stack1_3__;
    frame__.stack2_3__ = camera;
    stack2_1__ = Monocle_Camera_get_Right(frame__.stack2_3__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellWidth(frame__.stack3_0__);
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_4__ = (double)stack2_1__;
    stack2_4__ = System_Math_Ceiling__System_Double(stack2_4__);
    stack1_4__ = System_Math_Min__System_Double_System_Double(stack1_4__, stack2_4__);
    stack1_3__ = (int32_t)stack1_4__;
    num2 = stack1_3__;
    stack1_1__ = 0.0f;
    frame__.stack2_3__ = camera;
    stack2_1__ = Monocle_Camera_get_Top(frame__.stack2_3__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_1__);
    stack1_3__ = (int32_t)stack1_1__;
    num3 = stack1_3__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Grid_get_CellsY(frame__.stack1_2__);
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_4__ = (double)stack1_3__;
    frame__.stack2_3__ = camera;
    stack2_1__ = Monocle_Camera_get_Bottom(frame__.stack2_3__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_4__ = (double)stack2_1__;
    stack2_4__ = System_Math_Ceiling__System_Double(stack2_4__);
    stack1_4__ = System_Math_Min__System_Double_System_Double(stack1_4__, stack2_4__);
    stack1_3__ = (int32_t)stack1_4__;
    num4 = stack1_3__;
    k = stack0_1__;
    goto IL_015f;
IL_0104:
    stack0_1__ = num3;
    l = stack0_1__;
    goto IL_0154;
IL_0109:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Data;
    stack1_3__ = k;
    stack2_2__ = l;
    stack0_5__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_4__, stack1_3__, stack2_2__);
    if (stack0_5__ == false) goto IL_014e;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_3__);
    stack1_3__ = k;
    stack1_1__ = (float)stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = stack0_2__ + stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_2__);
    stack2_2__ = l;
    stack2_1__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
IL_014e:
    stack0_1__ = l;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    l = stack0_1__;
IL_0154:
    stack0_1__ = l;
    stack1_3__ = num4;
    if (stack0_1__ <= stack1_3__) goto IL_0109;
    stack0_1__ = k;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    k = stack0_1__;
IL_015f:
    stack0_1__ = k;
    stack1_3__ = num2;
    if (stack0_1__ <= stack1_3__) goto IL_0104;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_2__;
    Monocle_VirtualMap_Boolean_* stack0_3__;
    Monocle_Grid* stack1_0__;
    Monocle_Grid* stack2_0__;
    Monocle_Grid* stack3_0__;
} Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Grid* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    bool stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ >= stack1_1__)) goto IL_006e;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ >= stack1_1__)) goto IL_006e;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteRight((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ < stack1_1__)) goto IL_006e;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteBottom((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ < stack1_1__)) goto IL_006e;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Data;
    stack1_2__ = point;
    stack1_1__ = stack1_2__.X;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellWidth(frame__.stack2_0__);
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_3__ = (int32_t)stack1_1__;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Grid_get_CellHeight(frame__.stack3_0__);
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_3__ = (int32_t)stack2_1__;
    stack0_4__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_3__, stack1_3__, stack2_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_006e:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_4__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Grid* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t width = 0;
    int32_t height = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &rect;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_Bounds((Monocle_Collider*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_0__, stack1_1__);
    if (stack0_1__ == false) goto IL_008e;
    stack0_0__ = &rect;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack1_0__);
    stack0_3__ = stack0_3__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellWidth(frame__.stack1_0__);
    stack0_3__ = stack0_3__ / stack1_2__;
    stack0_2__ = (int32_t)stack0_3__;
    num = stack0_2__;
    stack0_0__ = &rect;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_0__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    stack0_3__ = stack0_3__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellHeight(frame__.stack1_0__);
    stack0_3__ = stack0_3__ / stack1_2__;
    stack0_2__ = (int32_t)stack0_3__;
    num2 = stack0_2__;
    stack0_0__ = &rect;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_0__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack1_0__);
    stack0_3__ = stack0_3__ - stack1_2__;
    stack1_2__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellWidth(frame__.stack1_0__);
    stack0_3__ = stack0_3__ / stack1_2__;
    stack0_2__ = (int32_t)stack0_3__;
    stack1_3__ = num;
    stack0_2__ = stack0_2__ - stack1_3__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    width = stack0_2__;
    stack0_0__ = &rect;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_0__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    stack0_3__ = stack0_3__ - stack1_2__;
    stack1_2__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellHeight(frame__.stack1_0__);
    stack0_3__ = stack0_3__ / stack1_2__;
    stack0_2__ = (int32_t)stack0_3__;
    stack1_3__ = num2;
    stack0_2__ = stack0_2__ - stack1_3__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    height = stack0_2__;
    frame__.stack0_4__ = this__;
    stack1_3__ = num;
    stack2_0__ = num2;
    stack3_0__ = width;
    stack4_0__ = height;
    stack0_1__ = Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_008e:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_5__;
    Monocle_Grid* stack1_0__;
    Monocle_Grid* stack2_0__;
} Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Grid* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    float num = 0.0f;
    float num2 = 0.0f;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t num5 = 0;
    float x = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 local8__;
    memset(&local8__, 0x00, sizeof local8__);
    Microsoft_Xna_Framework_Vector2 local9__;
    memset(&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = from;
    local8__ = stack0_0__;
    stack0_0__ = to;
    local9__ = stack0_0__;
    stack0_0__ = local8__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local8__ = stack0_0__;
    stack0_0__ = local9__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local9__ = stack0_0__;
    stack0_0__ = local8__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellWidth(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellHeight(frame__.stack2_0__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local8__ = stack0_0__;
    stack0_0__ = local9__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Grid_get_CellWidth(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Grid_get_CellHeight(frame__.stack2_0__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local9__ = stack0_0__;
    stack0_0__ = local9__;
    stack0_1__ = stack0_0__.Y;
    stack1_1__ = local8__;
    stack1_2__ = stack1_1__.Y;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack0_1__ = System_Math_Abs__System_Single(stack0_1__);
    stack1_1__ = local9__;
    stack1_2__ = stack1_1__.X;
    stack2_2__ = local8__;
    stack2_1__ = stack2_2__.X;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    stack0_2__ = ((float)stack0_1__ > (float)stack1_2__);
    flag = (bool)stack0_2__;
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_00c6;
    stack0_0__ = local8__;
    stack0_1__ = stack0_0__.X;
    x = stack0_1__;
    stack0_4__ = &local8__;
    stack1_1__ = local8__;
    stack1_2__ = stack1_1__.Y;
    stack0_4__->X = stack1_2__;
    stack0_4__ = &local8__;
    stack1_2__ = x;
    stack0_4__->Y = stack1_2__;
    stack0_0__ = local9__;
    stack0_1__ = stack0_0__.X;
    x = stack0_1__;
    stack0_4__ = &local9__;
    stack1_1__ = local9__;
    stack1_2__ = stack1_1__.Y;
    stack0_4__->X = stack1_2__;
    stack0_4__ = &local9__;
    stack1_2__ = x;
    stack0_4__->Y = stack1_2__;
IL_00c6:
    stack0_0__ = local8__;
    stack0_1__ = stack0_0__.X;
    stack1_1__ = local9__;
    stack1_2__ = stack1_1__.X;
    if (!(stack0_1__ > stack1_2__)) goto IL_00de;
    stack0_0__ = local8__;
    stack1_1__ = local9__;
    local8__ = stack1_1__;
    local9__ = stack0_0__;
IL_00de:
    stack0_1__ = 0.0f;
    num = stack0_1__;
    stack0_0__ = local9__;
    stack0_1__ = stack0_0__.Y;
    stack1_1__ = local8__;
    stack1_2__ = stack1_1__.Y;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack0_1__ = System_Math_Abs__System_Single(stack0_1__);
    stack1_1__ = local9__;
    stack1_2__ = stack1_1__.X;
    stack2_2__ = local8__;
    stack2_1__ = stack2_2__.X;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack0_1__ = stack0_1__ / stack1_2__;
    num2 = stack0_1__;
    stack0_0__ = local8__;
    stack0_1__ = stack0_0__.Y;
    stack1_1__ = local9__;
    stack1_2__ = stack1_1__.Y;
    if (stack0_1__ < stack1_2__) goto IL_011c;
    stack0_2__ = -1;
    goto IL_011d;
IL_011c:
    stack0_2__ = 1;
IL_011d:
    num3 = stack0_2__;
    stack0_0__ = local8__;
    stack0_1__ = stack0_0__.Y;
    stack0_2__ = (int32_t)stack0_1__;
    num4 = stack0_2__;
    stack0_0__ = local9__;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = (int32_t)stack0_1__;
    num5 = stack0_2__;
    stack0_0__ = local8__;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = (int32_t)stack0_1__;
    i = stack0_2__;
    goto IL_017d;
IL_013e:
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_014f;
    frame__.stack0_5__ = this__;
    stack1_3__ = num4;
    stack2_3__ = i;
    stack0_3__ = Monocle_Grid_get_Item__System_Int32_System_Int32(frame__.stack0_5__, stack1_3__, stack2_3__);
    if (stack0_3__ == false) goto IL_015d;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_014f:
    frame__.stack0_5__ = this__;
    stack1_3__ = i;
    stack2_3__ = num4;
    stack0_3__ = Monocle_Grid_get_Item__System_Int32_System_Int32(frame__.stack0_5__, stack1_3__, stack2_3__);
    if (stack0_3__ == false) goto IL_015d;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_015d:
    stack0_1__ = num;
    stack1_2__ = num2;
    stack0_1__ = stack0_1__ + stack1_2__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_2__ = 0.5f;
    if (!(stack0_1__ >= stack1_2__)) goto IL_0177;
    stack0_2__ = num4;
    stack1_3__ = num3;
    stack0_2__ = stack0_2__ + stack1_3__;
    num4 = stack0_2__;
    stack0_1__ = num;
    stack1_2__ = 1.0f;
    stack0_1__ = stack0_1__ - stack1_2__;
    num = stack0_1__;
IL_0177:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_017d:
    stack0_2__ = i;
    stack1_3__ = num5;
    if (stack0_2__ <= stack1_3__) goto IL_013e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Monocle.Hitbox)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Monocle_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Grid_Collide__Monocle_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Monocle_Hitbox(Monocle_Grid* this__, Monocle_Hitbox* hitbox)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Monocle_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = hitbox;
    stack1_1__ = Monocle_Collider_get_Bounds((Monocle_Collider*)frame__.stack1_0__);
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Microsoft_Xna_Framework_Rectangle((Monocle_Collider*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Monocle.Grid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Monocle_Grid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotImplementedException* stack0_0__;
} Monocle_Grid_Collide__Monocle_Grid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Monocle_Grid(Monocle_Grid* this__, Monocle_Grid* grid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Monocle_Grid_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Monocle.Circle)

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Monocle_Circle(Monocle_Grid* this__, Monocle_Circle* circle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Grid.Collide(Monocle.ColliderList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_Collide__Monocle_ColliderList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    Monocle_Grid* stack1_0__;
} Monocle_Grid_Collide__Monocle_ColliderList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_Collide__Monocle_ColliderList(Monocle_Grid* this__, Monocle_ColliderList* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_Collide__Monocle_ColliderList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Grid((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Grid.IsBitstringEmpty(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Grid_IsBitstringEmpty__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Grid_IsBitstringEmpty__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Grid_IsBitstringEmpty__System_String(System_String* bitstring)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Grid_IsBitstringEmpty__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string409__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Grid_VTABLE_DECL__ Monocle_Grid_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Collider_Added__Monocle_Entity,
    (Monocle_Collider* (*)(void*))Monocle_Grid_Clone,
    (bool (*)(void*, Microsoft_Xna_Framework_Rectangle))Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2))Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2,
    (bool (*)(void*, Monocle_Circle*))Monocle_Grid_Collide__Monocle_Circle,
    (bool (*)(void*, Monocle_ColliderList*))Monocle_Grid_Collide__Monocle_ColliderList,
    (bool (*)(void*, Monocle_Grid*))Monocle_Grid_Collide__Monocle_Grid,
    (bool (*)(void*, Monocle_Hitbox*))Monocle_Grid_Collide__Monocle_Hitbox,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Vector2))Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2,
    (float (*)(void*))Monocle_Grid_get_Bottom,
    (float (*)(void*))Monocle_Grid_get_Height,
    (float (*)(void*))Monocle_Grid_get_Left,
    (float (*)(void*))Monocle_Grid_get_Right,
    (float (*)(void*))Monocle_Grid_get_Top,
    (float (*)(void*))Monocle_Grid_get_Width,
    (void (*)(void*))Monocle_Collider_Removed,
    (void (*)(void*, Monocle_Camera*, Microsoft_Xna_Framework_Color))Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color,
    (void (*)(void*, float))Monocle_Grid_set_Bottom__System_Single,
    (void (*)(void*, float))Monocle_Grid_set_Height__System_Single,
    (void (*)(void*, float))Monocle_Grid_set_Left__System_Single,
    (void (*)(void*, float))Monocle_Grid_set_Right__System_Single,
    (void (*)(void*, float))Monocle_Grid_set_Top__System_Single,
    (void (*)(void*, float))Monocle_Grid_set_Width__System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Grid, "Monocle.Grid", IL2C_TYPE_REFERENCE, sizeof(Monocle_Grid), Monocle_Collider, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Grid, Data)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
