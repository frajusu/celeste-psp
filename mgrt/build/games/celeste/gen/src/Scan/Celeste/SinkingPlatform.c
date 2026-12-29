// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SinkingPlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SinkingPlatform

///////////////////////////////////////
// [3] Celeste.SinkingPlatform..ctor(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* local0__;
    Celeste_SoundSource* local1__;
    Celeste_SinkingPlatform* stack0_0__;
    Celeste_SinkingPlatform* stack1_1__;
    Monocle_Shaker* stack1_4__;
    Celeste_LightOcclude* stack1_5__;
    Celeste_SoundSource* stack1_6__;
    Monocle_Shaker* stack2_1__;
    Celeste_SoundSource* stack2_2__;
    Monocle_Shaker* stack3_2__;
    Celeste_SoundSource* stack3_3__;
} Celeste_SinkingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_SinkingPlatform* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = 0;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->startY = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 15;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0;
    stack3_1__ = NULL;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_1__, (bool)stack2_0__, (System_Action_Vector2_*)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->shaker = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_5__, stack1_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->downSfx = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->upSfx = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SinkingPlatform..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SinkingPlatform* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
} Celeste_SinkingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SinkingPlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    Celeste_SinkingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SinkingPlatform.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatform_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_SinkingPlatform* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Scene* stack0_4__;
    il2c_arraytype(Monocle_MTexture)* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_2__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    Celeste_SinkingPlatform* stack1_5__;
    Celeste_SinkingPlatformLine* stack1_8__;
    Monocle_Scene* stack2_0__;
    Celeste_AreaData* stack2_1__;
    System_String* stack2_2__;
    Celeste_SinkingPlatform* stack2_4__;
    Monocle_MTexture* stack2_7__;
    Celeste_SinkingPlatform* stack3_1__;
} Celeste_SinkingPlatform_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatform_Added__Monocle_Scene(Celeste_SinkingPlatform* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_3__;
    uintptr_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_3__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatform_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string3650__;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->WoodPlatform;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__);
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack2_3__ = 8;
    stack1_3__ = stack1_3__ / stack2_3__;
    frame__.stack1_4__ = il2c_new_array(Monocle_MTexture, stack1_3__);
    frame__.stack0_0__->textures = frame__.stack1_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0057;
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->textures;
    stack1_3__ = i;
    frame__.stack2_7__ = frame__.mTexture;
    stack3_2__ = i;
    stack4_1__ = 8;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack4_1__ = 0;
    stack5_0__ = 8;
    stack6_0__ = 8;
    stack7_0__ = NULL;
    frame__.stack2_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_7__, stack3_2__, stack4_1__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    il2c_array_item(frame__.stack0_5__, Monocle_MTexture*, stack1_3__) = frame__.stack2_7__;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0057:
    stack0_3__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->textures;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_6__;
    if (stack0_3__ < stack1_3__) goto IL_003e;
    frame__.stack0_4__ = scene;
    frame__.stack1_5__ = this__;
    stack1_7__ = frame__.stack1_5__->Position;
    frame__.stack2_4__ = this__;
    stack2_5__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_4__);
    stack3_0__ = 2.0f;
    stack2_5__ = stack2_5__ / stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_5__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_6__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SinkingPlatformLine);
    Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_8__, stack1_7__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SinkingPlatform.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatform_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SinkingPlatform* stack0_0__;
    Monocle_Shaker* stack0_1__;
    il2c_arraytype(Monocle_MTexture)* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Celeste_SinkingPlatform* stack1_1__;
    Celeste_SinkingPlatform* stack2_2__;
} Celeste_SinkingPlatform_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatform_Render(Celeste_SinkingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 value;
    memset(&value, 0x00, sizeof value);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatform_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shaker;
    stack0_2__ = frame__.stack0_1__->Value;
    value = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textures;
    stack1_0__ = 0;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    stack0_5__ = 8;
    i = stack0_5__;
    goto IL_0057;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textures;
    stack1_0__ = 1;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_3__ = i;
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    stack0_5__ = i;
    stack1_0__ = 8;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_0057:
    stack0_5__ = i;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_1__;
    if (stack0_6__ < stack1_3__) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textures;
    stack1_0__ = 3;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textures;
    stack1_0__ = 2;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SinkingPlatform.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatform_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* playerRider;
    Celeste_SinkingPlatform* stack0_0__;
    Celeste_Player* stack0_1__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Shaker* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    Celeste_SinkingPlatform* stack1_1__;
    System_String* stack1_3__;
    Celeste_Player* stack2_1__;
    Celeste_SinkingPlatform* stack3_1__;
} Celeste_SinkingPlatform_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatform_Update(Celeste_SinkingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack0_8__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    bool stack2_2__;
    float stack2_3__;
    untyped_ptr stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatform_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_JumpThru_GetPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    frame__.playerRider = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.playerRider;
    if (frame__.stack0_1__ == NULL) goto IL_0093;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->riseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0056;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack0_2__ = stack0_3__.Y;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startY;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0044;
    frame__.stack0_4__ = Scan_string4835__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->shaker;
    stack1_0__ = 0.15f;
    stack2_0__ = 0;
    frame__.stack0_6__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_6__, stack1_0__, (bool)stack2_0__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->riseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    frame__.stack2_1__ = frame__.playerRider;
    stack2_2__ = Celeste_Player_get_Ducking(frame__.stack2_1__);
    if (stack2_2__ != false) goto IL_0077;
    stack2_3__ = 30.0f;
    goto IL_007c;
IL_0077:
    stack2_3__ = 60.0f;
IL_007c:
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_0__);
    frame__.stack0_0__->speed = stack1_0__;
    goto IL_00f6;
IL_0093:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->riseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->riseTimer;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_3__;
    frame__.stack0_0__->riseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    stack2_3__ = 45.0f;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_0__);
    frame__.stack0_0__->speed = stack1_0__;
    goto IL_00f6;
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    stack2_3__ = -50.0f;
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_0__);
    frame__.stack0_0__->speed = stack1_0__;
IL_00f6:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0178;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->downSfx;
    stack0_8__ = Celeste_SoundSource_get_Playing(frame__.stack0_7__);
    if (stack0_8__ != false) goto IL_012a;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->downSfx;
    frame__.stack1_3__ = Scan_string4837__;
    stack2_4__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_3__, (System_String*)stack2_4__, stack3_0__);
IL_012a:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->downSfx;
    frame__.stack1_3__ = Scan_string5386__;
    frame__.stack2_1__ = frame__.playerRider;
    if (frame__.stack2_1__ == NULL) goto IL_0140;
    frame__.stack2_1__ = frame__.playerRider;
    stack2_2__ = Celeste_Player_get_Ducking(frame__.stack2_1__);
    if (stack2_2__ != false) goto IL_0143;
IL_0140:
    stack2_0__ = 0;
    goto IL_0144;
IL_0143:
    stack2_0__ = 1;
IL_0144:
    stack2_3__ = (float)stack2_0__;
    frame__.stack0_7__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->upSfx;
    stack0_8__ = Celeste_SoundSource_get_Playing(frame__.stack0_7__);
    if (stack0_8__ == false) goto IL_0165;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->upSfx;
    stack1_4__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_4__);
IL_0165:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_3__;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_0178:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_023d;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack0_2__ = stack0_3__.Y;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startY;
    if (!(stack0_2__ > stack1_0__)) goto IL_023d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->upSfx;
    stack0_8__ = Celeste_SoundSource_get_Playing(frame__.stack0_7__);
    if (stack0_8__ != false) goto IL_01c2;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->upSfx;
    frame__.stack1_3__ = Scan_string4839__;
    stack2_4__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_3__, (System_String*)stack2_4__, stack3_0__);
IL_01c2:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->downSfx;
    stack0_8__ = Celeste_SoundSource_get_Playing(frame__.stack0_7__);
    if (stack0_8__ == false) goto IL_01dc;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->downSfx;
    stack1_4__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_4__);
IL_01dc:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startY;
    stack2_3__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speed;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack0_2__ = stack0_3__.Y;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startY;
    if (!(stack0_2__ <= stack1_0__)) goto IL_023d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->upSfx;
    stack1_4__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_4__);
    frame__.stack0_4__ = Scan_string4841__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->shaker;
    stack1_0__ = 0.1f;
    stack2_0__ = 0;
    frame__.stack0_6__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_6__, stack1_0__, (bool)stack2_0__);
IL_023d:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SinkingPlatform_VTABLE_DECL__ Celeste_SinkingPlatform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SinkingPlatform_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SinkingPlatform_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SinkingPlatform_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SinkingPlatform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SinkingPlatform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SinkingPlatform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SinkingPlatform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SinkingPlatform, "Celeste.SinkingPlatform", IL2C_TYPE_REFERENCE, sizeof(Celeste_SinkingPlatform), Celeste_JumpThru, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SinkingPlatform, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SinkingPlatform, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SinkingPlatform, downSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SinkingPlatform, upSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SinkingPlatform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SinkingPlatform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
