// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Circle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Circle

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
} Monocle_Circle_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Width(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Radius;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
} Monocle_Circle_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Width__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack0_0__->Radius = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
} Monocle_Circle_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Height(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Radius;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
} Monocle_Circle_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Height__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack0_0__->Radius = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Left(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack0_2__ = stack0_2__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Left__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Top(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack0_2__ = stack0_2__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Top__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Right(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack0_2__ = stack0_2__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Right__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Circle_get_Bottom(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack0_2__ = stack0_2__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_set_Bottom__System_Single(Monocle_Circle* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Circle..ctor(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
} Monocle_Circle__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle__ctor__System_Single_System_Single_System_Single(Monocle_Circle* this__, float radius, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = radius;
    frame__.stack0_0__->Radius = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = x;
    stack0_1__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = y;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Collider* Monocle_Circle_Clone(Monocle_Circle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Radius;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_1__->X;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Position;
    stack2_2__ = stack2_1__->Y;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack0_0__, stack0_1__, stack1_2__, stack2_2__);
    il2c_return_unlink_with_objref(&frame__, (Monocle_Collider*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Render(Monocle.Camera,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Circle* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack2_0__ = color;
    stack3_0__ = 4;
    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Circle* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack2_0__ = point;
    stack0_2__ = Monocle_Collide_CircleToPoint__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack1_0__;
    Monocle_Circle* stack2_0__;
} Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Circle* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rect;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack0_1__ = Monocle_Collide_RectToCircle__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Circle* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Radius;
    stack2_0__ = from;
    stack3_0__ = to;
    stack0_2__ = Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Monocle.Circle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Monocle_Circle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Circle* stack0_0__;
    Monocle_Circle* stack1_0__;
    Monocle_Circle* stack2_0__;
    Monocle_Circle* stack3_0__;
} Monocle_Circle_Collide__Monocle_Circle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Monocle_Circle(Monocle_Circle* this__, Monocle_Circle* circle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Monocle_Circle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = circle;
    stack1_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Radius;
    frame__.stack2_0__ = circle;
    stack2_1__ = frame__.stack2_0__->Radius;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Radius;
    frame__.stack3_0__ = circle;
    stack3_1__ = frame__.stack3_0__->Radius;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_3__ = ((float)stack0_2__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Monocle.Hitbox)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Monocle_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Collide__Monocle_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Monocle_Hitbox(Monocle_Circle* this__, Monocle_Hitbox* hitbox)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Monocle_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = hitbox;
    frame__.stack1_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Circle((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Monocle.Grid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Monocle_Grid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Collide__Monocle_Grid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Monocle_Grid(Monocle_Circle* this__, Monocle_Grid* grid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Monocle_Grid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = grid;
    frame__.stack1_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Circle((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Circle.Collide(Monocle.ColliderList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Circle_Collide__Monocle_ColliderList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    Monocle_Circle* stack1_0__;
} Monocle_Circle_Collide__Monocle_ColliderList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Circle_Collide__Monocle_ColliderList(Monocle_Circle* this__, Monocle_ColliderList* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Circle_Collide__Monocle_ColliderList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Circle((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Circle_VTABLE_DECL__ Monocle_Circle_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Collider_Added__Monocle_Entity,
    (Monocle_Collider* (*)(void*))Monocle_Circle_Clone,
    (bool (*)(void*, Microsoft_Xna_Framework_Rectangle))Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2))Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2,
    (bool (*)(void*, Monocle_Circle*))Monocle_Circle_Collide__Monocle_Circle,
    (bool (*)(void*, Monocle_ColliderList*))Monocle_Circle_Collide__Monocle_ColliderList,
    (bool (*)(void*, Monocle_Grid*))Monocle_Circle_Collide__Monocle_Grid,
    (bool (*)(void*, Monocle_Hitbox*))Monocle_Circle_Collide__Monocle_Hitbox,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Vector2))Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2,
    (float (*)(void*))Monocle_Circle_get_Bottom,
    (float (*)(void*))Monocle_Circle_get_Height,
    (float (*)(void*))Monocle_Circle_get_Left,
    (float (*)(void*))Monocle_Circle_get_Right,
    (float (*)(void*))Monocle_Circle_get_Top,
    (float (*)(void*))Monocle_Circle_get_Width,
    (void (*)(void*))Monocle_Collider_Removed,
    (void (*)(void*, Monocle_Camera*, Microsoft_Xna_Framework_Color))Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color,
    (void (*)(void*, float))Monocle_Circle_set_Bottom__System_Single,
    (void (*)(void*, float))Monocle_Circle_set_Height__System_Single,
    (void (*)(void*, float))Monocle_Circle_set_Left__System_Single,
    (void (*)(void*, float))Monocle_Circle_set_Right__System_Single,
    (void (*)(void*, float))Monocle_Circle_set_Top__System_Single,
    (void (*)(void*, float))Monocle_Circle_set_Width__System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Circle, "Monocle.Circle", IL2C_TYPE_REFERENCE, sizeof(Monocle_Circle), Monocle_Collider, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
