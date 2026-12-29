// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Bonfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Bonfire.Mode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Bonfire_Mode, "Celeste.Bonfire+Mode", IL2C_TYPE_INTEGER, sizeof(Celeste_Bonfire_Mode), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Unlit",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Lit",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Smoking",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Bonfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bonfire

extern /* private */ void Celeste_Bonfire___ctor_b__10_0__System_Single(Celeste_Bonfire* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Bonfire

///////////////////////////////////////
// [3] Celeste.Bonfire..ctor(Microsoft.Xna.Framework.Vector2,Celeste.Bonfire.Mode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Monocle_Sprite* local1__;
    Celeste_VertexLight* local2__;
    Celeste_BloomPoint* local3__;
    Monocle_Wiggler* local4__;
    Celeste_Bonfire* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Celeste_Bonfire* stack1_2__;
    Celeste_SoundSource* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Celeste_VertexLight* stack1_5__;
    Celeste_BloomPoint* stack1_6__;
    Monocle_Wiggler* stack1_7__;
    Celeste_SoundSource* stack2_0__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_VertexLight* stack2_5__;
    Celeste_BloomPoint* stack2_6__;
    Monocle_Wiggler* stack2_7__;
    Celeste_SoundSource* stack3_0__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_VertexLight* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Monocle_Wiggler* stack3_7__;
    Celeste_Bonfire* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode(Celeste_Bonfire* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_Bonfire_Mode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Celeste_Bonfire_Mode stack1_9__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    float stack4_0__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -5;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_2__->loopSfx = frame__.stack2_0__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string1274__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0.0f;
    stack3_3__ = -6.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_3__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_PaleVioletRed();
    stack4_0__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_5__, stack2_4__, stack3_4__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_5__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_2__->light = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0.0f;
    stack3_3__ = -6.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_3__);
    stack3_3__ = 1.0f;
    stack4_0__ = 32.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_6__, stack2_4__, stack3_3__, stack4_0__);
    frame__.stack3_6__ = frame__.stack2_6__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_2__->bloom = frame__.stack2_6__;
    frame__.stack1_6__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0.2f;
    stack3_3__ = 4.0f;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_Bonfire___ctor_b__10_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_1__);
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_7__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_3__, frame__.stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_7__ = frame__.stack2_7__;
    frame__.local4__ = frame__.stack3_7__;
    frame__.stack1_2__->wiggle = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = position;
    frame__.stack0_0__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_9__ = mode;
    frame__.stack0_0__->mode = stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bonfire..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bonfire* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bonfire* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_Bonfire_Mode stack2_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1212__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode(frame__.stack2_1__, frame__.stack3_0__, (Celeste_Bonfire_Mode)stack4_0__);
    Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bonfire.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bonfire* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Bonfire* stack1_1__;
} Celeste_Bonfire_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire_Added__Monocle_Scene(Celeste_Bonfire* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Bonfire_Mode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->mode;
    Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bonfire.SetMode(Celeste.Bonfire.Mode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bonfire* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    System_String* stack1_2__;
    Celeste_Bonfire* stack1_3__;
    Celeste_VertexLight* stack1_4__;
    Celeste_Level* stack1_7__;
    Celeste_Session* stack1_8__;
    Celeste_Bonfire* stack2_1__;
} Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(Celeste_Bonfire* this__, Celeste_Bonfire_Mode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Bonfire_Mode stack0_1__;
    bool stack0_4__;
    Celeste_Bonfire_Mode stack1_0__;
    int32_t stack1_1__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack1_9__;
    int32_t stack2_0__;
    float stack2_2__;
    untyped_ptr stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    frame__.stack0_0__->mode = stack1_0__;
    stack0_1__ = mode;
    stack1_1__ = 1;
    if (stack0_1__ == stack1_1__) goto IL_0050;
    stack0_1__ = mode;
    stack1_1__ = 2;
    if (stack0_1__ == stack1_1__) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bloom;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->light;
    frame__.stack2_1__ = this__;
    stack3_1__ = 0.0f;
    stack4_0__ = stack3_1__;
    local0__ = stack4_0__;
    frame__.stack2_1__->brightness = stack3_1__;
    stack2_2__ = local0__;
    stack3_1__ = stack2_2__;
    local0__ = stack3_1__;
    frame__.stack1_4__->Alpha = stack2_2__;
    stack1_5__ = local0__;
    frame__.stack0_3__->Alpha = stack1_5__;
    goto IL_0103;
IL_0050:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Activated;
    if (stack0_4__ == false) goto IL_00ad;
    frame__.stack0_5__ = Scan_string1275__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_2__ = Scan_string1276__;
    stack2_3__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_2__, (System_String*)stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_8__ = frame__.stack1_7__->Session;
    stack1_9__ = frame__.stack1_8__->Dreaming;
    if (stack1_9__ != false) goto IL_009f;
    frame__.stack1_2__ = Scan_string652__;
    goto IL_00a4;
IL_009f:
    frame__.stack1_2__ = Scan_string1279__;
IL_00a4:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0103;
IL_00ad:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_2__ = Scan_string1276__;
    stack2_3__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_2__, (System_String*)stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_8__ = frame__.stack1_7__->Session;
    stack1_9__ = frame__.stack1_8__->Dreaming;
    if (stack1_9__ != false) goto IL_00e3;
    frame__.stack1_2__ = Scan_string1278__;
    goto IL_00e8;
IL_00e3:
    frame__.stack1_2__ = Scan_string1280__;
IL_00e8:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0103;
IL_00f1:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1277__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
IL_0103:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Activated = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bonfire.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bonfire* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Wiggler* stack0_4__;
    Celeste_Bonfire* stack1_1__;
    System_Random* stack2_1__;
} Celeste_Bonfire_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire_Update(Celeste_Bonfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Bonfire_Mode stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->multiplier;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->multiplier = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.25f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ == false) goto IL_0062;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.5f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->brightness = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wiggle;
    Monocle_Wiggler_Start(frame__.stack0_4__);
IL_0062:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bonfire.<.ctor>b__10_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bonfire___ctor_b__10_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bonfire* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_Bonfire* stack1_0__;
    Celeste_BloomPoint* stack1_1__;
    Celeste_Bonfire* stack3_0__;
} Celeste_Bonfire___ctor_b__10_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bonfire___ctor_b__10_0__System_Single(Celeste_Bonfire* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bonfire___ctor_b__10_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->bloom;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->brightness;
    stack4_0__ = f;
    stack5_0__ = 0.25f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_0__ = System_Math_Min__System_Single_System_Single(stack2_0__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->multiplier;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = stack2_0__;
    local0__ = stack3_1__;
    frame__.stack1_1__->Alpha = stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Alpha = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Bonfire_VTABLE_DECL__ Celeste_Bonfire_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Bonfire_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Bonfire_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Bonfire_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bonfire, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Bonfire_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bonfire, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Bonfire, "Celeste.Bonfire", IL2C_TYPE_REFERENCE, sizeof(Celeste_Bonfire), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Bonfire, Celeste_Bonfire_Mode, mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bonfire, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bonfire, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bonfire, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bonfire, wiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bonfire, loopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bonfire, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bonfire, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
