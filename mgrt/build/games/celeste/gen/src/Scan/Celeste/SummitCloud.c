// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitCloud

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitCloud

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_SummitCloud_get_RenderPosition(Celeste_SummitCloud* this__);
extern /* private */ void Celeste_SummitCloud___ctor_b__4_0__System_Single(Celeste_SummitCloud* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitCloud

///////////////////////////////////////
// [3] Celeste.SummitCloud.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCloud_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCloud* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_SummitCloud* stack3_0__;
} Celeste_SummitCloud_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_SummitCloud_get_RenderPosition(Celeste_SummitCloud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCloud_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    stack1_0__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    stack1_0__ = 128.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_1__ = val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    stack1_1__ = val2;
    stack2_0__ = 0.1f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->diff;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.SummitCloud..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_SineWave* sineWave;
    Celeste_SummitCloud* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_Image* stack0_3__;
    System_Random* stack0_5__;
    Monocle_SineWave* stack0_7__;
    Celeste_EntityData* stack1_0__;
    System_Random* stack1_3__;
    System_String* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Monocle_Image* stack1_7__;
    Celeste_SummitCloud* stack1_8__;
    System_Action_Single_* stack1_9__;
    Monocle_SineWave* stack1_10__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
} Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitCloud* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -10550;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 0.1f;
    stack3_0__ = 0.2f;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_0__->diff = stack1_4__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string5467__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = frame__.atlasSubtextures;
    frame__.stack1_6__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_3__, frame__.stack2_2__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_7__, frame__.stack1_6__);
    frame__.stack0_0__->image = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    stack0_4__ = &frame__.stack0_3__->Scale;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = -1;
    stack3_1__ = 1;
    stack1_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_3__, stack2_3__, stack3_1__);
    stack1_4__ = (float)stack1_2__;
    stack0_4__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_7__ = frame__.stack1_8__->image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = 0.05f;
    stack2_1__ = 0.15f;
    stack0_6__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__);
    stack1_4__ = 0.0f;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack0_7__, stack0_6__, stack1_4__);
    frame__.sineWave = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.sineWave;
    frame__.stack0_7__ = Monocle_SineWave_Randomize(frame__.stack0_7__);
    frame__.stack0_7__ = frame__.sineWave;
    frame__.stack1_8__ = this__;
    stack2_4__ = (intptr_t)Celeste_SummitCloud___ctor_b__4_0__System_Single;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_8__, stack2_4__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.sineWave;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCloud.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCloud_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCloud* stack0_0__;
    Celeste_SummitCloud* stack1_0__;
} Celeste_SummitCloud_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCloud_Render(Celeste_SummitCloud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCloud_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_SummitCloud_get_RenderPosition(frame__.stack1_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitCloud.<.ctor>b__4_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCloud___ctor_b__4_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCloud* stack0_0__;
    Monocle_Image* stack0_1__;
} Celeste_SummitCloud___ctor_b__4_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCloud___ctor_b__4_0__System_Single(Celeste_SummitCloud* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCloud___ctor_b__4_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_0__ = f;
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitCloud_VTABLE_DECL__ Celeste_SummitCloud_VTABLE__ = {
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
    (void (*)(void*))Celeste_SummitCloud_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitCloud_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCloud, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitCloud_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCloud, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitCloud, "Celeste.SummitCloud", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitCloud), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCloud, image)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCloud, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCloud, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
