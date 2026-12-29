// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightOcclude

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightOcclude

extern /* private */ void Celeste_LightOcclude_MakeLightsDirty(Celeste_LightOcclude* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightOcclude

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack0_3__;
    Monocle_Collider* stack0_6__;
    Celeste_LightOcclude* stack1_0__;
} Celeste_LightOcclude_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Left(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle value;
    memset(&value, 0x00, sizeof value);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_* stack0_1__;
    bool stack0_2__;
    float stack0_4__;
    int32_t stack0_5__;
    System_Nullable_Rectangle_* stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_2__ = System_Nullable_Rectangle__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_4__ = Monocle_Entity_get_X(frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->bounds;
    stack1_2__ = System_Nullable_Rectangle__get_Value(stack1_1__);
    value = stack1_2__;
    stack1_3__ = &value;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack0_5__ = stack0_5__ + stack1_4__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Collider(frame__.stack0_3__);
    stack0_4__ = Monocle_Collider_get_AbsoluteLeft(frame__.stack0_6__);
    stack0_5__ = (int32_t)stack0_4__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack0_5__;
    Monocle_Collider* stack0_6__;
} Celeste_LightOcclude_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Width(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack0_4__;
    float stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_2__ = System_Nullable_Rectangle__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_3__ = System_Nullable_Rectangle__get_Value(stack0_1__);
    stack0_4__ = stack0_3__.Width;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Collider(frame__.stack0_5__);
    stack0_7__ = frame__.stack0_6__->vptr0__->get_Width(frame__.stack0_6__);
    stack0_4__ = (int32_t)stack0_7__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack0_3__;
    Monocle_Collider* stack0_6__;
    Celeste_LightOcclude* stack1_0__;
} Celeste_LightOcclude_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Top(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle value;
    memset(&value, 0x00, sizeof value);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_* stack0_1__;
    bool stack0_2__;
    float stack0_4__;
    int32_t stack0_5__;
    System_Nullable_Rectangle_* stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_2__ = System_Nullable_Rectangle__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_4__ = Monocle_Entity_get_Y(frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->bounds;
    stack1_2__ = System_Nullable_Rectangle__get_Value(stack1_1__);
    value = stack1_2__;
    stack1_3__ = &value;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack0_5__ = stack0_5__ + stack1_4__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Collider(frame__.stack0_3__);
    stack0_4__ = Monocle_Collider_get_AbsoluteTop(frame__.stack0_6__);
    stack0_5__ = (int32_t)stack0_4__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack0_5__;
    Monocle_Collider* stack0_6__;
} Celeste_LightOcclude_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Height(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack0_4__;
    float stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_2__ = System_Nullable_Rectangle__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->bounds;
    stack0_3__ = System_Nullable_Rectangle__get_Value(stack0_1__);
    stack0_4__ = stack0_3__.Height;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Collider(frame__.stack0_5__);
    stack0_7__ = frame__.stack0_6__->vptr0__->get_Height(frame__.stack0_6__);
    stack0_4__ = (int32_t)stack0_7__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightOcclude_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Right(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3380__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightOcclude_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LightOcclude_get_Bottom(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3381__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
} Celeste_LightOcclude__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude__ctor__System_Single(Celeste_LightOcclude* this__, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = alpha;
    frame__.stack0_0__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude..ctor(Microsoft.Xna.Framework.Rectangle,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
} Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single(Celeste_LightOcclude* this__, Microsoft_Xna_Framework_Rectangle bounds, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    System_Nullable_Rectangle_ stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = alpha;
    Celeste_LightOcclude__ctor__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = bounds;
    memset(&stack1_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack1_2__, stack1_1__);
    frame__.stack0_0__->bounds = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightOcclude.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack0_2__;
    Celeste_LightOcclude* stack1_0__;
    Celeste_LightOcclude* stack2_0__;
    Celeste_LightOcclude* stack3_0__;
    Celeste_LightOcclude* stack4_0__;
} Celeste_LightOcclude_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude_Update(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    float stack0_6__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    bool stack1_3__;
    float stack1_4__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_1__ = frame__.stack0_2__->Visible;
    { stack0_3__ = (int)stack0_1__; goto IL_001c; };
IL_001b:
    stack0_3__ = 0;
IL_001c:
    flag = (bool)stack0_3__;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_LightOcclude_get_Left(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LightOcclude_get_Top(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_LightOcclude_get_Width(frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_LightOcclude_get_Height(frame__.stack4_0__);
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->lastSize;
    stack1_2__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_op_Inequality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(stack0_5__, stack1_2__);
    if (stack0_1__ != false) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastVisible;
    stack1_3__ = flag;
    if (stack0_1__ != stack1_3__) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->lastAlpha;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Alpha;
    if (stack0_6__ == stack1_4__) goto IL_0089;
IL_0069:
    frame__.stack0_0__ = this__;
    Celeste_LightOcclude_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = flag;
    frame__.stack0_0__->lastVisible = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    frame__.stack0_0__->lastSize = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Alpha;
    frame__.stack0_0__->lastAlpha = stack1_4__;
IL_0089:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightOcclude.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_LightOcclude_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude_Removed__Monocle_Entity(Celeste_LightOcclude* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_LightOcclude_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightOcclude.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_LightOcclude_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude_EntityRemoved__Monocle_Scene(Celeste_LightOcclude* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_LightOcclude_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityRemoved__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightOcclude.MakeLightsDirty()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightOcclude_MakeLightsDirty_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightOcclude_MakeLightsDirty_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* component;
    Celeste_LightOcclude* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Component_* stack0_5__;
    Monocle_Component* stack0_9__;
    Celeste_VertexLight* stack0_10__;
    Celeste_LightOcclude* stack1_0__;
    Celeste_VertexLight* stack1_2__;
    Celeste_LightOcclude* stack2_0__;
    Celeste_VertexLight* stack2_2__;
    Celeste_LightOcclude* stack3_0__;
    Celeste_VertexLight* stack3_2__;
    Celeste_LightOcclude* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Component__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_6___value_ptr__;
} Celeste_LightOcclude_MakeLightsDirty_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightOcclude_MakeLightsDirty(Celeste_LightOcclude* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Rectangle val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile System_Collections_Generic_List_Component__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    System_Collections_Generic_List_Component__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Component__Enumerator* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    float stack0_12__;
    int32_t stack0_13__;
    Microsoft_Xna_Framework_Rectangle stack0_14__;
    int32_t stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    int32_t stack2_1__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_3__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightOcclude_MakeLightsDirty_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_LightOcclude_get_Left(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LightOcclude_get_Top(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_LightOcclude_get_Width(frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_LightOcclude_get_Height(frame__.stack4_0__);
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_0__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_0__ = &val2;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Entity_get_Scene(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetComponents_VertexLight_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_5__);
    local2__ = stack0_6__;
    il2c_try(nest0, Celeste_LightOcclude_MakeLightsDirty_ExceptionFilter0__)
    {
        goto IL_00be;
    IL_004c:
        stack0_7__ = &local2__;
        frame__.stack0_9__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_7__);
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, Celeste_VertexLight);
        frame__.component = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.component;
        stack0_8__ = frame__.stack0_10__->Dirty;
        if (stack0_8__ != false) goto IL_00be;
        frame__.stack0_10__ = frame__.component;
        stack0_11__ = Celeste_VertexLight_get_Center(frame__.stack0_10__);
        stack0_12__ = stack0_11__.X;
        frame__.stack1_2__ = frame__.component;
        stack1_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack1_2__);
        stack0_12__ = stack0_12__ - stack1_3__;
        stack0_13__ = (int32_t)stack0_12__;
        frame__.stack1_2__ = frame__.component;
        stack1_4__ = Celeste_VertexLight_get_Center(frame__.stack1_2__);
        stack1_3__ = stack1_4__.Y;
        frame__.stack2_2__ = frame__.component;
        stack2_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack2_2__);
        stack1_3__ = stack1_3__ - stack2_3__;
        stack1_1__ = (int32_t)stack1_3__;
        frame__.stack2_2__ = frame__.component;
        stack2_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack2_2__);
        stack2_1__ = (int32_t)stack2_3__;
        stack3_1__ = 2;
        stack2_1__ = stack2_1__ * stack3_1__;
        frame__.stack3_2__ = frame__.component;
        stack3_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack3_2__);
        stack3_1__ = (int32_t)stack3_3__;
        stack4_1__ = 2;
        stack3_1__ = stack3_1__ * stack4_1__;
        memset(&stack0_14__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_14__, stack0_13__, stack1_1__, stack2_1__, stack3_1__);
        val2 = stack0_14__;
        stack0_0__ = &val;
        stack1_5__ = val2;
        stack0_8__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_0__, stack1_5__);
        if (stack0_8__ != false) goto IL_00b7;
        frame__.stack0_1__ = this__;
        stack0_0__ = &frame__.stack0_1__->lastSize;
        stack1_5__ = val2;
        stack0_8__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_0__, stack1_5__);
        if (stack0_8__ == false) goto IL_00be;
    IL_00b7:
        frame__.stack0_10__ = frame__.component;
        stack1_1__ = 1;
        frame__.stack0_10__->Dirty = (bool)stack1_1__;
    IL_00be:
        stack0_7__ = &local2__;
        stack0_8__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_004c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local2__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d7);
    }
    il2c_end_try(nest0);
IL_00d7:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightOcclude_VTABLE_DECL__ Celeste_LightOcclude_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Celeste_LightOcclude_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_LightOcclude_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LightOcclude_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightOcclude, "Celeste.LightOcclude", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightOcclude), Monocle_Component, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightOcclude, System_Nullable_Rectangle_, bounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightOcclude, Microsoft_Xna_Framework_Rectangle, RenderBounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightOcclude, Microsoft_Xna_Framework_Rectangle, lastSize)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
