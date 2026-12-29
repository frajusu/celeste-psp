// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EffectCutout

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EffectCutout

extern /* private */ void Celeste_EffectCutout_MakeLightsDirty(Celeste_EffectCutout* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EffectCutout

///////////////////////////////////////
// [3] Celeste.EffectCutout.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EffectCutout_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EffectCutout_get_Left(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2585__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EffectCutout_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EffectCutout_get_Right(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2586__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EffectCutout_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EffectCutout_get_Top(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2587__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EffectCutout_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EffectCutout_get_Bottom(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2588__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout.get_Bounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_get_Bounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack0_2__;
} Celeste_EffectCutout_get_Bounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_EffectCutout_get_Bounds(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_get_Bounds_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Collider(frame__.stack0_1__);
    stack0_3__ = Monocle_Collider_get_Bounds(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* stack0_0__;
} Celeste_EffectCutout__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EffectCutout__ctor(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout__ctor_EXECUTION_FRAME__ frame__ =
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EffectCutout.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* stack0_0__;
    Monocle_Entity* stack0_2__;
    Celeste_EffectCutout* stack1_1__;
} Celeste_EffectCutout_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EffectCutout_Update(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    float stack1_2__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_1__ = frame__.stack0_2__->Visible;
    { stack0_3__ = (int)stack0_1__; goto IL_0016; };
IL_0015:
    stack0_3__ = 0;
IL_0016:
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Celeste_EffectCutout_get_Bounds(frame__.stack0_0__);
    bounds = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->lastSize;
    stack1_0__ = bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_op_Inequality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(stack0_4__, stack1_0__);
    if (stack0_1__ != false) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->lastAlpha;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Alpha;
    if (stack0_5__ != stack1_2__) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastVisible;
    stack1_3__ = flag;
    if (stack0_1__ == stack1_3__) goto IL_0063;
IL_0043:
    frame__.stack0_0__ = this__;
    Celeste_EffectCutout_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = bounds;
    frame__.stack0_0__->lastSize = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Alpha;
    frame__.stack0_0__->lastAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = flag;
    frame__.stack0_0__->lastVisible = stack1_3__;
IL_0063:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EffectCutout.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_EffectCutout_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EffectCutout_Removed__Monocle_Entity(Celeste_EffectCutout* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_EffectCutout_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EffectCutout.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_EffectCutout_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EffectCutout_EntityRemoved__Monocle_Scene(Celeste_EffectCutout* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_EffectCutout_MakeLightsDirty(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityRemoved__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EffectCutout.MakeLightsDirty()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EffectCutout_MakeLightsDirty_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EffectCutout_MakeLightsDirty_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* component;
    Celeste_EffectCutout* stack0_0__;
    Monocle_Entity* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    System_Collections_Generic_List_Component_* stack0_6__;
    Monocle_Component* stack0_10__;
    Celeste_VertexLight* stack0_11__;
    Celeste_VertexLight* stack1_0__;
    Celeste_VertexLight* stack2_0__;
    Celeste_VertexLight* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Component__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_7___value_ptr__;
} Celeste_EffectCutout_MakeLightsDirty_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EffectCutout_MakeLightsDirty(Celeste_EffectCutout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile Microsoft_Xna_Framework_Rectangle val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Component__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    System_Collections_Generic_List_Component__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Component__Enumerator* stack0_8__;
    bool stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    float stack0_13__;
    int32_t stack0_14__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EffectCutout_MakeLightsDirty_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_EffectCutout_get_Bounds(frame__.stack0_0__);
    bounds = stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetComponents_VertexLight_(frame__.stack0_5__);
    stack0_7__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_6__);
    local2__ = stack0_7__;
    il2c_try(nest0, Celeste_EffectCutout_MakeLightsDirty_ExceptionFilter0__)
    {
        goto IL_009e;
    IL_002c:
        stack0_8__ = &local2__;
        frame__.stack0_10__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_8__);
        frame__.stack0_11__ = il2c_castclass(frame__.stack0_10__, Celeste_VertexLight);
        frame__.component = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.component;
        stack0_9__ = frame__.stack0_11__->Dirty;
        if (stack0_9__ != false) goto IL_009e;
        frame__.stack0_11__ = frame__.component;
        stack0_12__ = Celeste_VertexLight_get_Center(frame__.stack0_11__);
        stack0_13__ = stack0_12__.X;
        frame__.stack1_0__ = frame__.component;
        stack1_1__ = Celeste_VertexLight_get_EndRadius(frame__.stack1_0__);
        stack0_13__ = stack0_13__ - stack1_1__;
        stack0_14__ = (int32_t)stack0_13__;
        frame__.stack1_0__ = frame__.component;
        stack1_2__ = Celeste_VertexLight_get_Center(frame__.stack1_0__);
        stack1_1__ = stack1_2__.Y;
        frame__.stack2_0__ = frame__.component;
        stack2_1__ = Celeste_VertexLight_get_EndRadius(frame__.stack2_0__);
        stack1_1__ = stack1_1__ - stack2_1__;
        stack1_3__ = (int32_t)stack1_1__;
        frame__.stack2_0__ = frame__.component;
        stack2_1__ = Celeste_VertexLight_get_EndRadius(frame__.stack2_0__);
        stack2_2__ = (int32_t)stack2_1__;
        stack3_0__ = 2;
        stack2_2__ = stack2_2__ * stack3_0__;
        frame__.stack3_1__ = frame__.component;
        stack3_2__ = Celeste_VertexLight_get_EndRadius(frame__.stack3_1__);
        stack3_0__ = (int32_t)stack3_2__;
        stack4_0__ = 2;
        stack3_0__ = stack3_0__ * stack4_0__;
        memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_1__, stack0_14__, stack1_3__, stack2_2__, stack3_0__);
        val = stack0_1__;
        stack0_2__ = &bounds;
        stack1_4__ = val;
        stack0_9__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_2__, stack1_4__);
        if (stack0_9__ != false) goto IL_0097;
        frame__.stack0_0__ = this__;
        stack0_2__ = &frame__.stack0_0__->lastSize;
        stack1_4__ = val;
        stack0_9__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_2__, stack1_4__);
        if (stack0_9__ == false) goto IL_009e;
    IL_0097:
        frame__.stack0_11__ = frame__.component;
        stack1_3__ = 1;
        frame__.stack0_11__->Dirty = (bool)stack1_3__;
    IL_009e:
        stack0_8__ = &local2__;
        stack0_9__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_002c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local2__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b7);
    }
    il2c_end_try(nest0);
IL_00b7:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_EffectCutout_VTABLE_DECL__ Celeste_EffectCutout_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Celeste_EffectCutout_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_EffectCutout_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_EffectCutout_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EffectCutout, "Celeste.EffectCutout", IL2C_TYPE_REFERENCE, sizeof(Celeste_EffectCutout), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_EffectCutout, Microsoft_Xna_Framework_Rectangle, lastSize)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
