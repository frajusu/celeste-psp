// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ColliderList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ColliderList

extern /* private */ void Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ColliderList

///////////////////////////////////////
// [3] Monocle.ColliderList.get_colliders()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_colliders_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
} Monocle_ColliderList_get_colliders_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Monocle_Collider)* Monocle_ColliderList_get_colliders(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_colliders_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_colliders_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ColliderList.set_colliders(System.Array<Monocle.Collider>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_colliders_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    Monocle_ColliderList* stack1_0__;
} Monocle_ColliderList_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Width(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Right((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Left((Monocle_Collider*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotImplementedException* stack0_0__;
} Monocle_ColliderList_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Width__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    Monocle_ColliderList* stack1_0__;
} Monocle_ColliderList_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Height(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Bottom((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Top((Monocle_Collider*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotImplementedException* stack0_0__;
} Monocle_ColliderList_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Height__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_2__;
    Monocle_ColliderList* stack1_1__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Left(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float left = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Left(frame__.stack0_2__);
    left = stack0_3__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_0034;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Left(frame__.stack0_2__);
    stack1_4__ = left;
    if (!(stack0_3__ < stack1_4__)) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Left(frame__.stack0_2__);
    left = stack0_3__;
IL_0030:
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0034:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ColliderList_get_colliders(frame__.stack1_1__);
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_0__) goto IL_0012;
    stack0_3__ = left;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_1__;
    il2c_arraytype(Monocle_Collider)* stack0_2__;
    Monocle_Collider* stack0_4__;
    Monocle_ColliderList* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Left__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Left((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = stack0_0__ - stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_ColliderList_get_colliders(frame__.stack0_1__);
    frame__.array = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_002c;
IL_0014:
    frame__.stack0_2__ = frame__.array;
    stack1_4__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_2__, Monocle_Collider*, stack1_4__);
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->Position;
    stack0_6__ = &stack0_5__->X;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_002c:
    stack0_3__ = i;
    frame__.stack1_2__ = frame__.array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_4__) goto IL_0014;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_2__;
    Monocle_ColliderList* stack1_1__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Right(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float right = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Right(frame__.stack0_2__);
    right = stack0_3__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_0034;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Right(frame__.stack0_2__);
    stack1_4__ = right;
    if (!(stack0_3__ > stack1_4__)) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Right(frame__.stack0_2__);
    right = stack0_3__;
IL_0030:
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0034:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ColliderList_get_colliders(frame__.stack1_1__);
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_0__) goto IL_0012;
    stack0_3__ = right;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_1__;
    il2c_arraytype(Monocle_Collider)* stack0_2__;
    Monocle_Collider* stack0_4__;
    Monocle_ColliderList* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Right__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Right((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = stack0_0__ - stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_ColliderList_get_colliders(frame__.stack0_1__);
    frame__.array = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_002c;
IL_0014:
    frame__.stack0_2__ = frame__.array;
    stack1_4__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_2__, Monocle_Collider*, stack1_4__);
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->Position;
    stack0_6__ = &stack0_5__->X;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_002c:
    stack0_3__ = i;
    frame__.stack1_2__ = frame__.array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_4__) goto IL_0014;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_2__;
    Monocle_ColliderList* stack1_1__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Top(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float top = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Top(frame__.stack0_2__);
    top = stack0_3__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_0034;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Top(frame__.stack0_2__);
    stack1_4__ = top;
    if (!(stack0_3__ < stack1_4__)) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Top(frame__.stack0_2__);
    top = stack0_3__;
IL_0030:
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0034:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ColliderList_get_colliders(frame__.stack1_1__);
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_0__) goto IL_0012;
    stack0_3__ = top;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_1__;
    il2c_arraytype(Monocle_Collider)* stack0_2__;
    Monocle_Collider* stack0_4__;
    Monocle_ColliderList* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Top__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Top((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = stack0_0__ - stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_ColliderList_get_colliders(frame__.stack0_1__);
    frame__.array = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_002c;
IL_0014:
    frame__.stack0_2__ = frame__.array;
    stack1_4__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_2__, Monocle_Collider*, stack1_4__);
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->Position;
    stack0_6__ = &stack0_5__->Y;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_002c:
    stack0_3__ = i;
    frame__.stack1_2__ = frame__.array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_4__) goto IL_0014;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_2__;
    Monocle_ColliderList* stack1_1__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_ColliderList_get_Bottom(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float bottom = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Bottom(frame__.stack0_2__);
    bottom = stack0_3__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_0034;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Bottom(frame__.stack0_2__);
    stack1_4__ = bottom;
    if (!(stack0_3__ > stack1_4__)) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Bottom(frame__.stack0_2__);
    bottom = stack0_3__;
IL_0030:
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0034:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_ColliderList_get_colliders(frame__.stack1_1__);
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_0__) goto IL_0012;
    stack0_3__ = bottom;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_1__;
    il2c_arraytype(Monocle_Collider)* stack0_2__;
    Monocle_Collider* stack0_4__;
    Monocle_ColliderList* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
} Monocle_ColliderList_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_set_Bottom__System_Single(Monocle_ColliderList* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Bottom((Monocle_Collider*)frame__.stack1_0__);
    stack0_0__ = stack0_0__ - stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_ColliderList_get_colliders(frame__.stack0_1__);
    frame__.array = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_002c;
IL_0014:
    frame__.stack0_2__ = frame__.array;
    stack1_4__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_2__, Monocle_Collider*, stack1_4__);
    frame__.stack0_1__ = this__;
    stack0_5__ = &frame__.stack0_1__->Position;
    stack0_6__ = &stack0_5__->Y;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_002c:
    stack0_3__ = i;
    frame__.stack1_2__ = frame__.array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_4__) goto IL_0014;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ColliderList..ctor(System.Array<Monocle.Collider>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList__ctor__System_Array__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList__ctor__System_Array__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList__ctor__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* colliders)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList__ctor__System_Array__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider__ctor((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = colliders;
    Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ColliderList.Add(System.Array<Monocle.Collider>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Add__System_Array__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ColliderList_Add__System_Array__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_Add__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* toAdd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Add__System_Array__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string216__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ColliderList.Remove(System.Array<Monocle.Collider>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Remove__System_Array__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ColliderList_Remove__System_Array__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_Remove__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* toRemove)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Remove__System_Array__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string217__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    Monocle_Entity* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_1__;
} Monocle_ColliderList_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_Added__Monocle_Entity(Monocle_ColliderList* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Collider_Added__Monocle_Entity((Monocle_Collider*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001f;
IL_0012:
    frame__.stack0_1__ = frame__.array;
    stack1_3__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_3__);
    frame__.stack1_0__ = entity;
    frame__.stack0_3__->vptr0__->Added__Monocle_Entity(frame__.stack0_3__, frame__.stack1_0__);
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_001f:
    stack0_2__ = i;
    frame__.stack1_1__ = frame__.array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_0012;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Removed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Removed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList_Removed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_Removed(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Removed_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Collider_Removed((Monocle_Collider*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001d;
IL_0011:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack0_3__->vptr0__->Removed(frame__.stack0_3__);
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001d:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0011;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_ColliderList* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_1__;
    Monocle_ColliderList* stack2_0__;
    il2c_arraytype(Monocle_Collider)* stack2_1__;
    Monocle_Collider* stack2_2__;
} Monocle_ColliderList_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Collider* Monocle_ColliderList_Clone(Monocle_ColliderList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    frame__.stack0_1__ = il2c_new_array(Monocle_Collider, stack0_3__);
    frame__.array = frame__.stack0_1__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0026;
IL_0012:
    frame__.stack0_1__ = frame__.array;
    stack1_3__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_ColliderList_get_colliders(frame__.stack2_0__);
    stack3_0__ = i;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_Collider*, stack3_0__);
    frame__.stack2_2__ = frame__.stack2_2__->vptr0__->Clone(frame__.stack2_2__);
    il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_3__) = frame__.stack2_2__;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0026:
    stack0_3__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_ColliderList_get_colliders(frame__.stack1_0__);
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_0012;
    frame__.stack0_1__ = frame__.array;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack0_0__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (Monocle_Collider*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Render(Monocle.Camera,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
    Monocle_Camera* stack1_3__;
} Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_ColliderList* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0019;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack1_3__ = camera;
    stack2_0__ = color;
    frame__.stack0_3__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_3__, stack2_0__);
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0019:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    stack1_3__ = point;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    stack1_3__ = rect;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
} Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001d;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    stack1_3__ = from;
    stack2_0__ = to;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__, stack2_0__);
    if (stack0_4__ == false) goto IL_0019;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0019:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001d:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Monocle.Hitbox)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Monocle_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
    Monocle_Hitbox* stack1_3__;
} Monocle_ColliderList_Collide__Monocle_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Monocle_Hitbox(Monocle_ColliderList* this__, Monocle_Hitbox* hitbox)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Monocle_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack1_3__ = hitbox;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Monocle_Hitbox(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Monocle.Grid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Monocle_Grid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
    Monocle_Grid* stack1_3__;
} Monocle_ColliderList_Collide__Monocle_Grid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Monocle_Grid(Monocle_ColliderList* this__, Monocle_Grid* grid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Monocle_Grid_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack1_3__ = grid;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Monocle_Grid(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Monocle.Circle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Monocle_Circle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
    Monocle_Circle* stack1_3__;
} Monocle_ColliderList_Collide__Monocle_Circle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Monocle_Circle(Monocle_ColliderList* this__, Monocle_Circle* circle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Monocle_Circle_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack1_3__ = circle;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Monocle_Circle(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ColliderList.Collide(Monocle.ColliderList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ColliderList_Collide__Monocle_ColliderList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Collider)* array;
    Monocle_ColliderList* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack0_1__;
    Monocle_Collider* stack0_3__;
    il2c_arraytype(Monocle_Collider)* stack1_0__;
    Monocle_ColliderList* stack1_3__;
} Monocle_ColliderList_Collide__Monocle_ColliderList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ColliderList_Collide__Monocle_ColliderList(Monocle_ColliderList* this__, Monocle_ColliderList* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ColliderList_Collide__Monocle_ColliderList_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ColliderList_get_colliders(frame__.stack0_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_001c;
IL_000b:
    frame__.stack0_1__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_Collider*, stack1_2__);
    frame__.stack1_3__ = list;
    stack0_4__ = frame__.stack0_3__->vptr0__->Collide__Monocle_ColliderList(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0018;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_001c:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_ColliderList_VTABLE_DECL__ Monocle_ColliderList_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_ColliderList_Added__Monocle_Entity,
    (Monocle_Collider* (*)(void*))Monocle_ColliderList_Clone,
    (bool (*)(void*, Microsoft_Xna_Framework_Rectangle))Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2))Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2,
    (bool (*)(void*, Monocle_Circle*))Monocle_ColliderList_Collide__Monocle_Circle,
    (bool (*)(void*, Monocle_ColliderList*))Monocle_ColliderList_Collide__Monocle_ColliderList,
    (bool (*)(void*, Monocle_Grid*))Monocle_ColliderList_Collide__Monocle_Grid,
    (bool (*)(void*, Monocle_Hitbox*))Monocle_ColliderList_Collide__Monocle_Hitbox,
    (bool (*)(void*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Vector2))Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2,
    (float (*)(void*))Monocle_ColliderList_get_Bottom,
    (float (*)(void*))Monocle_ColliderList_get_Height,
    (float (*)(void*))Monocle_ColliderList_get_Left,
    (float (*)(void*))Monocle_ColliderList_get_Right,
    (float (*)(void*))Monocle_ColliderList_get_Top,
    (float (*)(void*))Monocle_ColliderList_get_Width,
    (void (*)(void*))Monocle_ColliderList_Removed,
    (void (*)(void*, Monocle_Camera*, Microsoft_Xna_Framework_Color))Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color,
    (void (*)(void*, float))Monocle_ColliderList_set_Bottom__System_Single,
    (void (*)(void*, float))Monocle_ColliderList_set_Height__System_Single,
    (void (*)(void*, float))Monocle_ColliderList_set_Left__System_Single,
    (void (*)(void*, float))Monocle_ColliderList_set_Right__System_Single,
    (void (*)(void*, float))Monocle_ColliderList_set_Top__System_Single,
    (void (*)(void*, float))Monocle_ColliderList_set_Width__System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ColliderList, "Monocle.ColliderList", IL2C_TYPE_REFERENCE, sizeof(Monocle_ColliderList), Monocle_Collider, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ColliderList, _colliders_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
