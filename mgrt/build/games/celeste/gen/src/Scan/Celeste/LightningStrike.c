// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningStrike

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike

extern /* private */ System_Collections_IEnumerator* Celeste_LightningStrike_Routine__System_Single(Celeste_LightningStrike* this__, float delay);
extern /* private */ void Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(Celeste_LightningStrike* this__, int32_t direction, float size, Celeste_LightningStrike_Node* parent);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningStrike

///////////////////////////////////////
// [3] Celeste.LightningStrike..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike* stack0_0__;
    System_Random* stack1_2__;
    Celeste_LightningStrike* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
} Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(Celeste_LightningStrike* this__, Microsoft_Xna_Framework_Vector2 position, int32_t seed, float height, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = seed;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack1_2__, stack1_1__);
    frame__.stack0_0__->rand = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = height;
    frame__.stack0_0__->strikeHeight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = delay;
    frame__.stack1_5__ = Celeste_LightningStrike_Routine__System_Single(frame__.stack1_4__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.Routine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Routine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike__Routine_d__7* stack0_1__;
    Celeste_LightningStrike__Routine_d__7* stack1_0__;
    Celeste_LightningStrike* stack2_0__;
} Celeste_LightningStrike_Routine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LightningStrike_Routine__System_Single(Celeste_LightningStrike* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Routine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LightningStrike__Routine_d__7);
    Celeste_LightningStrike__Routine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LightningStrike__Routine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.GenerateStikeNodes(System.Int32,System.Single,Celeste.LightningStrike.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* local0__;
    Celeste_LightningStrike_Node* node;
    Celeste_LightningStrike_Node* node2;
    Celeste_LightningStrike_Node* local6__;
    Celeste_LightningStrike_Node* stack0_0__;
    Celeste_LightningStrike* stack0_1__;
    System_Random* stack0_5__;
    System_Collections_Generic_List_LightningStrike_Node_* stack0_7__;
    Celeste_LightningStrike_Node* stack1_1__;
    Celeste_LightningStrike* stack1_2__;
    System_Random* stack1_3__;
    Celeste_LightningStrike_Node* stack2_1__;
    Celeste_LightningStrike* stack3_2__;
    Celeste_LightningStrike_Node* stack3_3__;
} Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(Celeste_LightningStrike* this__, int32_t direction, float size, Celeste_LightningStrike_Node* parent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float size2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    bool stack0_8__;
    float stack1_0__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = parent;
    frame__.local6__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local6__;
    if (frame__.stack0_0__ != NULL) goto IL_0022;
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = size;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_LightningStrike_Node);
    Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single(frame__.stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack2_1__ = frame__.stack1_1__;
    frame__.local0__ = frame__.stack2_1__;
    frame__.stack0_1__->strike = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.local6__ = frame__.stack0_0__;
IL_0022:
    frame__.stack0_0__ = frame__.local6__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->strikeHeight;
    if (stack0_3__ >= stack1_0__) goto IL_010b;
    stack0_4__ = direction;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->rand;
    stack2_2__ = -8;
    stack3_1__ = 20;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_3__, stack2_2__, stack3_1__);
    stack0_4__ = stack0_4__ * stack1_4__;
    stack0_3__ = (float)stack0_4__;
    num = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->rand;
    stack1_4__ = 8;
    stack2_2__ = 16;
    stack0_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack0_5__, stack1_4__, stack2_2__);
    stack0_3__ = (float)stack0_4__;
    num2 = stack0_3__;
    stack0_3__ = 0.25f;
    stack1_0__ = 1.0f;
    frame__.stack2_1__ = frame__.local6__;
    stack2_3__ = &frame__.stack2_1__->Position;
    stack2_0__ = stack2_3__->Y;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->strikeHeight;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0.75f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_0__;
    stack1_0__ = size;
    stack0_3__ = stack0_3__ * stack1_0__;
    size2 = stack0_3__;
    frame__.stack0_0__ = frame__.local6__;
    stack0_6__ = frame__.stack0_0__->Position;
    stack1_0__ = num;
    stack2_0__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    stack1_0__ = size2;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_LightningStrike_Node);
    Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack0_6__, stack1_0__);
    frame__.node = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local6__;
    frame__.stack0_7__ = frame__.stack0_0__->Children;
    frame__.stack1_1__ = frame__.node;
    System_Collections_Generic_List_LightningStrike_Node__Add__Celeste_LightningStrike_Node(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    stack1_4__ = direction;
    stack2_0__ = size;
    frame__.stack3_3__ = frame__.node;
    Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(frame__.stack0_1__, stack1_4__, stack2_0__, frame__.stack3_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->rand;
    stack1_0__ = 0.1f;
    stack0_8__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_5__, stack1_0__);
    if (stack0_8__ == false) goto IL_010b;
    frame__.stack0_0__ = frame__.local6__;
    stack0_6__ = frame__.stack0_0__->Position;
    stack1_0__ = 0.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = num2;
    stack3_0__ = 1.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    stack1_0__ = size2;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_LightningStrike_Node);
    Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack0_6__, stack1_0__);
    frame__.node2 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local6__;
    frame__.stack0_7__ = frame__.stack0_0__->Children;
    frame__.stack1_1__ = frame__.node2;
    System_Collections_Generic_List_LightningStrike_Node__Add__Celeste_LightningStrike_Node(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    stack1_4__ = direction;
    stack1_4__ = -stack1_4__;
    stack2_0__ = size;
    frame__.stack3_3__ = frame__.node2;
    Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(frame__.stack0_1__, stack1_4__, stack2_0__, frame__.stack3_3__);
IL_010b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningStrike.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike* stack0_0__;
    Celeste_LightningStrike_Node* stack0_2__;
    Celeste_LightningStrike* stack1_0__;
    Celeste_LightningStrike* stack2_0__;
} Celeste_LightningStrike_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_Render(Celeste_LightningStrike* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->strike;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->scale;
    Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_1__, stack2_1__);
IL_001f:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightningStrike_VTABLE_DECL__ Celeste_LightningStrike_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_LightningStrike_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LightningStrike_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningStrike, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LightningStrike_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningStrike, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningStrike, "Celeste.LightningStrike", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningStrike), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningStrike, rand)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningStrike, strike)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningStrike, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningStrike, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningStrike

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike.Node

extern /* public */ void Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single(Celeste_LightningStrike_Node* this__, float x, float y, float size);
extern /* public */ void Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 position, float size);
extern /* public */ void Celeste_LightningStrike_Node_Wiggle__System_Random(Celeste_LightningStrike_Node* this__, System_Random* rand);
extern /* public */ void Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 offset, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningStrike.Node

///////////////////////////////////////
// [3] Celeste.LightningStrike.Node..ctor(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* stack0_0__;
} Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single(Celeste_LightningStrike_Node* this__, float x, float y, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = size;
    Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.Node..ctor(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* stack0_0__;
    System_Collections_Generic_List_LightningStrike_Node_* stack1_1__;
} Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 position, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LightningStrike_Node_);
    System_Collections_Generic_List_LightningStrike_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Children = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = size;
    frame__.stack0_0__->Size = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.Node.Wiggle(System.Random)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningStrike_Node_Wiggle__System_Random_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Node_Wiggle__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* stack0_0__;
    System_Collections_Generic_List_LightningStrike_Node_* stack0_4__;
    System_Random* stack1_2__;
    System_Random* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LightningStrike_Node__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_LightningStrike_Node__Enumerator* stack0_5___value_ptr__;
} Celeste_LightningStrike_Node_Wiggle__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_Node_Wiggle__System_Random(Celeste_LightningStrike_Node* this__, System_Random* rand)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LightningStrike_Node__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack0_3__;
    System_Collections_Generic_List_LightningStrike_Node__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_LightningStrike_Node__Enumerator* stack0_6__;
    bool stack0_7__;
    float* stack1_0__;
    float stack1_1__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Node_Wiggle__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LightningStrike_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningStrike_Node__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = rand;
    stack3_0__ = -2;
    stack4_0__ = 2;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_1__->Y;
    stack1_1__ = 0.0f;
    if (stack0_3__ == stack1_1__) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = &stack0_1__->Y;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = rand;
    stack3_0__ = -1;
    stack4_0__ = 1;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_2__ = stack1_1__;
IL_0043:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Children;
    stack0_5__ = System_Collections_Generic_List_LightningStrike_Node__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_LightningStrike_Node_Wiggle__System_Random_ExceptionFilter0__)
    {
        goto IL_005e;
    IL_0051:
        stack0_6__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_LightningStrike_Node__Enumerator_get_Current(stack0_6__);
        frame__.stack1_2__ = rand;
        Celeste_LightningStrike_Node_Wiggle__System_Random(frame__.stack0_0__, frame__.stack1_2__);
    IL_005e:
        stack0_6__ = &local0__;
        stack0_7__ = System_Collections_Generic_List_LightningStrike_Node__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0051;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local0__;
        System_Collections_Generic_List_LightningStrike_Node__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0077);
    }
    il2c_end_try(nest0);
IL_0077:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.Node.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* child;
    Celeste_LightningStrike_Node* stack0_0__;
    System_Collections_Generic_List_LightningStrike_Node_* stack0_2__;
    Celeste_LightningStrike_Node* stack1_1__;
    Celeste_LightningStrike_Node* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_LightningStrike_Node__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_LightningStrike_Node__Enumerator* stack0_3___value_ptr__;
} Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 offset, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_LightningStrike_Node__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_List_LightningStrike_Node__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_LightningStrike_Node__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LightningStrike_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningStrike_Node__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Size;
    stack1_0__ = scale;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Children;
    stack0_3__ = System_Collections_Generic_List_LightningStrike_Node__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter0__)
    {
        goto IL_0077;
    IL_0017:
        stack0_4__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_LightningStrike_Node__Enumerator_get_Current(stack0_4__);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        stack0_6__ = frame__.stack0_0__->Position;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Position;
        stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
        stack0_6__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_6__);
        val = stack0_6__;
        stack0_6__ = offset;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Position;
        stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
        stack1_2__ = offset;
        frame__.stack2_0__ = frame__.child;
        stack2_1__ = frame__.stack2_0__->Position;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
        stack2_1__ = val;
        stack3_0__ = num;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
        stack3_0__ = 0.5f;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
        stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
        stack3_0__ = num;
        Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_6__, stack1_2__, stack2_2__, stack3_0__);
        frame__.stack0_0__ = frame__.child;
        stack1_2__ = offset;
        stack2_3__ = scale;
        Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_2__, stack2_3__);
    IL_0077:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_LightningStrike_Node__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0017;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_LightningStrike_Node__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0090);
    }
    il2c_end_try(nest0);
IL_0090:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningStrike_Node, "Celeste.LightningStrike+Node", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningStrike_Node), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningStrike_Node, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningStrike_Node, Children)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningStrike

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike.<Routine>d__7

extern /* public sealed */ void Celeste_LightningStrike__Routine_d__7__ctor__System_Int32(Celeste_LightningStrike__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LightningStrike__Routine_d__7_System_IDisposable_Dispose(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ void Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_LightningStrike__Routine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningStrike.<Routine>d__7

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike__Routine_d__7* stack0_0__;
} Celeste_LightningStrike__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike__Routine_d__7__ctor__System_Int32(Celeste_LightningStrike__Routine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike__Routine_d__7_System_IDisposable_Dispose(Celeste_LightningStrike__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__Routine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike* local1__;
    Celeste_LightningStrike__Routine_d__7* stack0_0__;
    Celeste_LightningStrike* stack0_2__;
    Celeste_LightningStrike_Node* stack0_4__;
    Celeste_LightningStrike__Routine_d__7* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_LightningStrike* stack1_4__;
    System_Random* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_LightningStrike__Routine_d__7* stack2_2__;
} Celeste_LightningStrike__Routine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LightningStrike__Routine_d__7_MoveNext(Celeste_LightningStrike__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;
    untyped_ptr stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__Routine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00fd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->delay;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_005b;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005b:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->scale = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    stack2_0__ = 10.0f;
    stack3_0__ = NULL;
    Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(frame__.stack0_2__, stack1_0__, stack2_0__, (Celeste_LightningStrike_Node*)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_0114;
IL_007f:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->on = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_i_5__2;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = 5.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.1f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_1__ = frame__.stack1_4__->scale;
    stack2_0__ = 0.2f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->scale = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->on = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->strike;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->rand;
    Celeste_LightningStrike_Node_Wiggle__System_Random(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.01f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_0114:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_007f;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningStrike__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_LightningStrike__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LightningStrike.<Routine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_LightningStrike__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_LightningStrike__Routine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningStrike__Routine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LightningStrike__Routine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningStrike__Routine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LightningStrike__Routine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningStrike__Routine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningStrike__Routine_d__7, "Celeste.LightningStrike+<Routine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningStrike__Routine_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningStrike__Routine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningStrike__Routine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningStrike__Routine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningStrike__Routine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningStrike__Routine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
