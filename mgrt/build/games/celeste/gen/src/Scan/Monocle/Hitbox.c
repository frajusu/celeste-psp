// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Hitbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Hitbox

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Width(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Width__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->width = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Height(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Height__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->height = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Left(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Left_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Left__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Top(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Top_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Top__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Right(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Right_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack2_0__;
} Monocle_Hitbox_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Right__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Hitbox_get_Bottom(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_get_Bottom_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Monocle.Hitbox.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack2_0__;
} Monocle_Hitbox_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_set_Bottom__System_Single(Monocle_Hitbox* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Hitbox..ctor(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float width, float height, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    frame__.stack0_0__->width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = height;
    frame__.stack0_0__->height = stack1_0__;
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
// [3] Monocle.Hitbox.Intersects(Monocle.Hitbox)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Intersects__Monocle_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_Intersects__Monocle_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Intersects__Monocle_Hitbox(Monocle_Hitbox* this__, Monocle_Hitbox* hitbox)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Intersects__Monocle_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = hitbox;
    stack1_1__ = Monocle_Collider_get_AbsoluteRight((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ < stack1_1__)) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteRight((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = hitbox;
    stack1_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ > stack1_1__)) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteBottom((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = hitbox;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    if (!(stack0_1__ > stack1_1__)) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = hitbox;
    stack1_1__ = Monocle_Collider_get_AbsoluteBottom((Monocle_Collider*)frame__.stack1_0__);
    stack0_2__ = ((float)stack0_1__ < (float)stack1_1__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0039:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.Intersects(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Intersects__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_Intersects__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Intersects__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float x, float y, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Intersects__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string410__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
    Monocle_Hitbox* stack2_0__;
    Monocle_Hitbox* stack3_0__;
} Monocle_Hitbox_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Collider* Monocle_Hitbox_Clone(Monocle_Hitbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->height;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Position;
    stack2_2__ = stack2_1__->X;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Position;
    stack3_2__ = stack3_1__->Y;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack0_0__, stack0_1__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink_with_objref(&frame__, (Monocle_Collider*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Render(Monocle.Camera,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
    Monocle_Hitbox* stack2_0__;
    Monocle_Hitbox* stack3_0__;
} Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Hitbox* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteX((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteY((Monocle_Collider*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack3_0__);
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.SetFromRectangle(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_SetFromRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_SetFromRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_SetFromRectangle__Microsoft_Xna_Framework_Rectangle(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_SetFromRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string411__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.Set(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Set__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_Set__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_Set__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float x, float y, float w, float h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Set__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string412__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.GetTopEdge(Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_GetTopEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_GetTopEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_GetTopEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_GetTopEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string413__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.GetBottomEdge(Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_GetBottomEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_GetBottomEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_GetBottomEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_GetBottomEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string414__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.GetLeftEdge(Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_GetLeftEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_GetLeftEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_GetLeftEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_GetLeftEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string415__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Hitbox.GetRightEdge(Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_GetRightEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Hitbox_GetRightEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Hitbox_GetRightEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_GetRightEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string416__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
    Monocle_Hitbox* stack2_0__;
    Monocle_Hitbox* stack3_0__;
} Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack3_0__);
    stack4_0__ = point;
    stack0_2__ = Monocle_Collide_RectToPoint__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
} Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteRight((Monocle_Collider*)frame__.stack0_0__);
    stack1_0__ = &rect;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ > stack1_2__)) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteBottom((Monocle_Collider*)frame__.stack0_0__);
    stack1_0__ = &rect;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ > stack1_2__)) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_0__);
    stack1_0__ = &rect;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ < stack1_2__)) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack0_0__);
    stack1_0__ = &rect;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0041:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
    Monocle_Hitbox* stack2_0__;
    Monocle_Hitbox* stack3_0__;
} Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack3_0__);
    stack4_0__ = from;
    stack5_0__ = to;
    stack0_2__ = Monocle_Collide_RectToLine__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Monocle.Hitbox)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Monocle_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_Collide__Monocle_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Monocle_Hitbox(Monocle_Hitbox* this__, Monocle_Hitbox* hitbox)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Monocle_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = hitbox;
    stack0_1__ = Monocle_Hitbox_Intersects__Monocle_Hitbox(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Monocle.Grid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Monocle_Grid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_Collide__Monocle_Grid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Monocle_Grid(Monocle_Hitbox* this__, Monocle_Grid* grid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Monocle_Grid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = grid;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_Bounds((Monocle_Collider*)frame__.stack1_0__);
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Microsoft_Xna_Framework_Rectangle((Monocle_Collider*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Monocle.Circle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Monocle_Circle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* stack0_0__;
    Monocle_Hitbox* stack1_0__;
    Monocle_Hitbox* stack2_0__;
    Monocle_Hitbox* stack3_0__;
    Monocle_Circle* stack4_0__;
    Monocle_Circle* stack5_0__;
} Monocle_Hitbox_Collide__Monocle_Circle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Monocle_Circle(Monocle_Hitbox* this__, Monocle_Circle* circle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Monocle_Circle_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop((Monocle_Collider*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width((Monocle_Collider*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height((Monocle_Collider*)frame__.stack3_0__);
    frame__.stack4_0__ = circle;
    stack4_1__ = Monocle_Collider_get_AbsolutePosition((Monocle_Collider*)frame__.stack4_0__);
    frame__.stack5_0__ = circle;
    stack5_1__ = frame__.stack5_0__->Radius;
    stack0_2__ = Monocle_Collide_RectToCircle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Hitbox.Collide(Monocle.ColliderList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Hitbox_Collide__Monocle_ColliderList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    Monocle_Hitbox* stack1_0__;
} Monocle_Hitbox_Collide__Monocle_ColliderList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Hitbox_Collide__Monocle_ColliderList(Monocle_Hitbox* this__, Monocle_ColliderList* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Hitbox_Collide__Monocle_ColliderList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Collide__Monocle_Hitbox((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Hitbox_VTABLE_DECL__ Monocle_Hitbox_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Collider_Added__Monocle_Entity,
    (Monocle_Collider* (*)(void*))Monocle_Hitbox_Clone,
    (bool (*)(void*, Microsoft_Xna_Framework_Rectangle))Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2))Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2,
    (bool (*)(void*, Monocle_Circle*))Monocle_Hitbox_Collide__Monocle_Circle,
    (bool (*)(void*, Monocle_ColliderList*))Monocle_Hitbox_Collide__Monocle_ColliderList,
    (bool (*)(void*, Monocle_Grid*))Monocle_Hitbox_Collide__Monocle_Grid,
    (bool (*)(void*, Monocle_Hitbox*))Monocle_Hitbox_Collide__Monocle_Hitbox,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Vector2))Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2,
    (float (*)(void*))Monocle_Hitbox_get_Bottom,
    (float (*)(void*))Monocle_Hitbox_get_Height,
    (float (*)(void*))Monocle_Hitbox_get_Left,
    (float (*)(void*))Monocle_Hitbox_get_Right,
    (float (*)(void*))Monocle_Hitbox_get_Top,
    (float (*)(void*))Monocle_Hitbox_get_Width,
    (void (*)(void*))Monocle_Collider_Removed,
    (void (*)(void*, Monocle_Camera*, Microsoft_Xna_Framework_Color))Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color,
    (void (*)(void*, float))Monocle_Hitbox_set_Bottom__System_Single,
    (void (*)(void*, float))Monocle_Hitbox_set_Height__System_Single,
    (void (*)(void*, float))Monocle_Hitbox_set_Left__System_Single,
    (void (*)(void*, float))Monocle_Hitbox_set_Right__System_Single,
    (void (*)(void*, float))Monocle_Hitbox_set_Top__System_Single,
    (void (*)(void*, float))Monocle_Hitbox_set_Width__System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Hitbox, "Monocle.Hitbox", IL2C_TYPE_REFERENCE, sizeof(Monocle_Hitbox), Monocle_Collider, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
