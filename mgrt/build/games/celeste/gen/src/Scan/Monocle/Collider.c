// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Collider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Collider

extern /* private */ void Monocle_Collider_set_Entity__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Collider

///////////////////////////////////////
// [3] Monocle.Collider.get_Entity()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
} Monocle_Collider_get_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Collider_get_Entity(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Entity_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_Entity(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_Entity__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Collider_set_Entity__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_Entity__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_Entity__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Entity_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_CenterX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_CenterX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_CenterX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_CenterX(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_CenterX_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Left(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Width(frame__.stack1_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_CenterX(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_CenterX__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_CenterX__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_CenterX__System_Single(Monocle_Collider* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_CenterX__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string192__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_CenterY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_CenterY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_CenterY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_CenterY(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_CenterY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Top(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Height(frame__.stack1_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_CenterY(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_CenterY__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_CenterY__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_CenterY__System_Single(Monocle_Collider* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_CenterY__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string193__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_TopLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_TopLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_TopLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopLeft(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_TopLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string194__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_TopLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_TopLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string195__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_TopCenter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_TopCenter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_TopCenter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopCenter(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_TopCenter_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string196__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_TopCenter(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_TopCenter__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string197__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_TopRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_TopRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_TopRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopRight(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_TopRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string198__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_TopRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_TopRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string199__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_CenterLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_CenterLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_CenterLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_CenterLeft(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_CenterLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string200__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_CenterLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_CenterLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string201__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_Center()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_Center_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_Center_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_Center(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_Center_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_CenterX(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_CenterY(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_Center(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_Center__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string202__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_Size()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_Size_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_Size_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_Size(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_Size_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string203__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_HalfSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_HalfSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_HalfSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_HalfSize(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_HalfSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string204__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_CenterRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_CenterRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_CenterRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_CenterRight(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_CenterRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string205__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_CenterRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_CenterRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string206__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_BottomLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_BottomLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_BottomLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomLeft(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_BottomLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string207__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_BottomLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_BottomLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string208__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_BottomCenter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_BottomCenter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_BottomCenter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomCenter(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_BottomCenter_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string209__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_BottomCenter(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_BottomCenter__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string210__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_BottomRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_BottomRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_get_BottomRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomRight(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_BottomRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string211__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.set_BottomRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_set_BottomRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string212__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsolutePosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsolutePosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_AbsolutePosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_AbsolutePosition(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsolutePosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_001f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_AbsoluteX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteX(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteX_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack0_3__ = stack0_2__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_1__->X;
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
} Monocle_Collider_get_AbsoluteY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteY(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteY_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_1__->Y;
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteTop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteTop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Collider_get_AbsoluteTop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteTop(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteTop_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Top(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Collider_get_Entity(frame__.stack1_0__);
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->Y;
    stack0_2__ = stack0_2__ + stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Top(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteBottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteBottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Collider_get_AbsoluteBottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteBottom(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteBottom_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Bottom(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Collider_get_Entity(frame__.stack1_0__);
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->Y;
    stack0_2__ = stack0_2__ + stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Bottom(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Collider_get_AbsoluteLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteLeft(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Left(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Collider_get_Entity(frame__.stack1_0__);
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->X;
    stack0_2__ = stack0_2__ + stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Left(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_AbsoluteRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_AbsoluteRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Collider_get_AbsoluteRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Collider_get_AbsoluteRight(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_AbsoluteRight_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Collider_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Right(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Collider_get_Entity(frame__.stack1_0__);
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->X;
    stack0_2__ = stack0_2__ + stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->get_Right(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collider.get_Bounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_get_Bounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
    Monocle_Collider* stack2_0__;
    Monocle_Collider* stack3_0__;
} Monocle_Collider_get_Bounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_Collider_get_Bounds(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_get_Bounds_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft(frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop(frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width(frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height(frame__.stack3_0__);
    stack3_2__ = (int32_t)stack3_1__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_3__, stack0_2__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Collider.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Collider_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_Added__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Collider_set_Entity__Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Collider.Removed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_Removed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
} Monocle_Collider_Removed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_Removed(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_Removed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Monocle_Collider_set_Entity__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Collider.Collide(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_Collide__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Collider_Collide__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collider_Collide__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_Collide__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack0_1__ = Monocle_Collider_Collide__Monocle_Collider(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.Collide(Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_Collide__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Hitbox* stack0_1__;
    Monocle_Grid* stack0_3__;
    Monocle_ColliderList* stack0_4__;
    Monocle_Circle* stack0_5__;
    System_String* stack0_6__;
    System_Exception* stack0_7__;
    Monocle_Collider* stack1_0__;
    Monocle_Hitbox* stack1_1__;
    Monocle_Grid* stack1_2__;
    Monocle_ColliderList* stack1_3__;
    Monocle_Circle* stack1_4__;
} Monocle_Collider_Collide__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collider_Collide__Monocle_Collider(Monocle_Collider* this__, Monocle_Collider* collider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_Collide__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = collider;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Monocle_Hitbox);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = collider;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Monocle_Hitbox);
    stack0_2__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Hitbox(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    frame__.stack0_0__ = collider;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, Monocle_Grid);
    if (frame__.stack0_3__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = collider;
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_0__, Monocle_Grid);
    stack0_2__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Grid(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002a:
    frame__.stack0_0__ = collider;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_0__, Monocle_ColliderList);
    if (frame__.stack0_4__ == NULL) goto IL_003f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = collider;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_0__, Monocle_ColliderList);
    stack0_2__ = frame__.stack0_0__->vptr0__->Collide__Monocle_ColliderList(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_003f:
    frame__.stack0_0__ = collider;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_0__, Monocle_Circle);
    if (frame__.stack0_5__ == NULL) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = collider;
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_0__, Monocle_Circle);
    stack0_2__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Circle(frame__.stack0_0__, frame__.stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0054:
    frame__.stack0_6__ = Scan_string213__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_7__, frame__.stack0_6__);
    il2c_throw(frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Monocle.Collider.CenterOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_CenterOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_CenterOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_CenterOrigin(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_CenterOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string214__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider.Render(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider_Render__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collider_Render__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider_Render__Monocle_Camera(Monocle_Collider* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider_Render__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string215__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collider..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collider__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
} Monocle_Collider__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Collider__ctor(Monocle_Collider* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collider__ctor_EXECUTION_FRAME__ frame__ =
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

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Monocle_Collider, "Monocle.Collider", sizeof(Monocle_Collider), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Collider, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Collider, _Entity_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
