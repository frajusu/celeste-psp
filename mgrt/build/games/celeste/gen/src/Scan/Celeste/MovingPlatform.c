// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MovingPlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MovingPlatform

extern /* private */ void Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* t);
extern /* private */ void Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MovingPlatform

///////////////////////////////////////
// [3] Celeste.MovingPlatform..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Celeste_SoundSource* local1__;
    Celeste_MovingPlatform* stack0_0__;
    Monocle_Tween* stack0_2__;
    Celeste_MovingPlatform* stack1_1__;
    Celeste_SoundSource* stack1_2__;
    System_String* stack1_6__;
    Monocle_Ease_Easer* stack1_7__;
    System_Action_Tween_* stack1_8__;
    Monocle_Tween* stack1_9__;
    Celeste_LightOcclude* stack1_10__;
    Celeste_SoundSource* stack2_1__;
    Celeste_MovingPlatform* stack2_2__;
    Celeste_SoundSource* stack3_1__;
} Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_MovingPlatform* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, Microsoft_Xna_Framework_Vector2 node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack2_4__;
    intptr_t stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    stack1_0__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->start = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = node;
    frame__.stack0_0__->end = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_1__->sfx = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 5;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_4__->X;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->end;
    stack2_4__ = stack2_3__->X;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack1_3__ = System_Math_Sign__System_Single(stack1_5__);
    stack2_0__ = 0;
    if (stack1_3__ > stack2_0__) goto IL_007d;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_4__->Y;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->end;
    stack2_4__ = stack2_3__->Y;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack1_3__ = System_Math_Sign__System_Single(stack1_5__);
    stack2_0__ = 0;
    if (stack1_3__ > stack2_0__) goto IL_007d;
    frame__.stack1_6__ = Scan_string3647__;
    goto IL_0082;
IL_007d:
    frame__.stack1_6__ = Scan_string3648__;
IL_0082:
    frame__.stack0_0__->lastSfx = frame__.stack1_6__;
    stack0_1__ = 4;
    frame__.stack1_7__ = *Monocle_Ease_SineInOut_REF__;
    stack2_4__ = 2.0f;
    stack3_0__ = 0;
    frame__.stack0_2__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_7__, stack2_4__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.tween;
    frame__.stack1_1__ = this__;
    stack2_5__ = (intptr_t)Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.tween;
    frame__.stack1_1__ = this__;
    stack2_5__ = (intptr_t)Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_2__->OnStart = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.tween;
    stack1_3__ = 0;
    Monocle_Tween_Start__System_Boolean(frame__.stack0_2__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_10__, stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MovingPlatform..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatform* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_1__;
} Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MovingPlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    frame__.stack3_0__ = data;
    frame__.stack3_1__ = frame__.stack3_0__->Nodes;
    stack4_0__ = 0;
    stack3_2__ = il2c_array_item(frame__.stack3_1__, Microsoft_Xna_Framework_Vector2, stack4_0__);
    stack4_1__ = offset;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatform.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Monocle_MTexture* mTexture;
    Celeste_MovingPlatform* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_String* stack0_5__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Monocle_Scene* stack0_11__;
    il2c_arraytype(Monocle_MTexture)* stack0_12__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_2__;
    Monocle_MTexture* stack1_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    Celeste_MovingPlatform* stack1_5__;
    Celeste_MovingPlatformLine* stack1_9__;
    Celeste_AreaData* stack2_1__;
    System_String* stack2_2__;
    Monocle_Scene* stack2_3__;
    Celeste_MovingPlatform* stack2_6__;
    Monocle_MTexture* stack2_7__;
} Celeste_MovingPlatform_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform_Added__Monocle_Scene(Celeste_MovingPlatform* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_3__;
    int32_t stack0_4__;
    bool stack0_6__;
    float stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    int32_t stack1_1__;
    uintptr_t stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    int32_t stack2_0__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.session = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.session;
    stack0_3__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_3__->ID;
    stack1_1__ = 7;
    if (stack0_4__ != stack1_1__) goto IL_0054;
    frame__.stack0_2__ = frame__.session;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack1_2__ = Scan_string3649__;
    stack0_6__ = System_String_StartsWith__System_String(frame__.stack0_5__, frame__.stack1_2__);
    if (stack0_6__ == false) goto IL_0054;
    frame__.stack0_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string3650__;
    stack2_0__ = 4;
    frame__.stack2_1__ = Celeste_AreaData_Get__System_Int32(stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->WoodPlatform;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_2__);
    goto IL_0073;
IL_0054:
    frame__.stack0_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string3650__;
    frame__.stack2_3__ = scene;
    frame__.stack2_1__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack2_3__);
    frame__.stack2_2__ = frame__.stack2_1__->WoodPlatform;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_2__);
IL_0073:
    frame__.mTexture = frame__.stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.mTexture;
    stack1_1__ = Monocle_MTexture_get_Width(frame__.stack1_3__);
    stack2_0__ = 8;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack1_4__ = il2c_new_array(Monocle_MTexture, stack1_1__);
    frame__.stack0_0__->textures = frame__.stack1_4__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00a4;
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->textures;
    stack1_1__ = i;
    frame__.stack2_7__ = frame__.mTexture;
    stack3_1__ = i;
    stack4_0__ = 8;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 0;
    stack5_0__ = 8;
    stack6_0__ = 8;
    stack7_0__ = NULL;
    frame__.stack2_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_7__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    il2c_array_item(frame__.stack0_12__, Monocle_MTexture*, stack1_1__) = frame__.stack2_7__;
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_00a4:
    stack0_4__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->textures;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_4__ < stack1_1__) goto IL_008b;
    frame__.stack0_0__ = this__;
    stack0_9__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = this__;
    stack1_7__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_5__);
    stack2_4__ = 4.0f;
    stack1_7__ = stack1_7__ + stack2_4__;
    memset(&stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_10__, stack0_9__, stack1_7__);
    stack1_7__ = 2.0f;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_10__, stack1_7__);
    val = stack0_10__;
    frame__.stack0_11__ = scene;
    frame__.stack1_5__ = this__;
    stack1_8__ = frame__.stack1_5__->start;
    stack2_5__ = val;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_5__);
    frame__.stack2_6__ = this__;
    stack2_5__ = frame__.stack2_6__->end;
    stack3_0__ = val;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_0__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_MovingPlatformLine);
    Celeste_MovingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_9__, stack1_8__, stack2_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatform.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatform* stack0_0__;
    il2c_arraytype(Monocle_MTexture)* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_MovingPlatform* stack1_1__;
    Celeste_MovingPlatform* stack2_1__;
} Celeste_MovingPlatform_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform_Render(Celeste_MovingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    stack0_3__ = 8;
    i = stack0_3__;
    goto IL_003f;
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_3__ = i;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    stack0_3__ = i;
    stack1_0__ = 8;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_003f:
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_4__ < stack1_3__) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = 3;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = 2;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatform.OnStaticMoverTrigger(Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatform* stack0_0__;
} Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_MovingPlatform* this__, Celeste_StaticMover* sm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.4f;
    frame__.stack0_0__->sinkTimer = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatform.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatform* stack0_0__;
    Celeste_MovingPlatform* stack1_1__;
} Celeste_MovingPlatform_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform_Update(Celeste_MovingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_JumpThru_HasPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.2f;
    frame__.stack0_0__->sinkTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->addY;
    stack2_0__ = 3.0f;
    stack3_0__ = 50.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->addY = stack1_0__;
    il2c_return_unlink(&frame__);
IL_003b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->sinkTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sinkTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->sinkTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->addY;
    stack2_0__ = 3.0f;
    stack3_0__ = 50.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->addY = stack1_0__;
    il2c_return_unlink(&frame__);
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->addY;
    stack2_0__ = 0.0f;
    stack3_0__ = 20.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->addY = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MovingPlatform.<.ctor>b__7_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatform* stack0_0__;
    Celeste_MovingPlatform* stack1_0__;
    Celeste_MovingPlatform* stack2_0__;
    Monocle_Tween* stack3_0__;
    Celeste_MovingPlatform* stack3_2__;
} Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->addY;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MovingPlatform.<.ctor>b__7_1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    Celeste_MovingPlatform* stack0_0__;
    System_String* stack0_1__;
    Celeste_SoundSource* stack0_3__;
    System_String* stack1_0__;
    Celeste_MovingPlatform* stack1_1__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lastSfx;
    frame__.stack1_0__ = Scan_string3648__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sfx;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = Scan_string3647__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->lastSfx = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local0__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sfx;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = Scan_string3648__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->lastSfx = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local0__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MovingPlatform_VTABLE_DECL__ Celeste_MovingPlatform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_MovingPlatform_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MovingPlatform_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MovingPlatform_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MovingPlatform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MovingPlatform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MovingPlatform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MovingPlatform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MovingPlatform, "Celeste.MovingPlatform", IL2C_TYPE_REFERENCE, sizeof(Celeste_MovingPlatform), Celeste_JumpThru, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MovingPlatform, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MovingPlatform, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MovingPlatform, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MovingPlatform, lastSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MovingPlatform, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MovingPlatform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MovingPlatform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
