// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Payphone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Payphone_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Payphone_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Snow;
    Monocle_ParticleType* P_SnowB;
} Celeste_Payphone_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Payphone__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Payphone_TYPE_INITIALIZER_INFORMATION__, &Celeste_Payphone_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Payphone_P_Snow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Payphone_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Payphone__TryIntialize__();
    }
    return &Celeste_Payphone_STATIC_FIELDS__.P_Snow;
}

Monocle_ParticleType** Celeste_Payphone_P_SnowB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Payphone_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Payphone__TryIntialize__();
    }
    return &Celeste_Payphone_STATIC_FIELDS__.P_SnowB;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Payphone

///////////////////////////////////////
// [3] Celeste.Payphone..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Payphone__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Image* local1__;
    Celeste_VertexLight* local2__;
    Celeste_BloomPoint* local3__;
    Celeste_SoundSource* local4__;
    Celeste_Payphone* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_VertexLight* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    Celeste_Payphone* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    Monocle_Image* stack1_6__;
    Celeste_VertexLight* stack1_7__;
    Celeste_BloomPoint* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Monocle_Image* stack2_5__;
    Celeste_VertexLight* stack2_8__;
    Celeste_BloomPoint* stack2_9__;
    Celeste_SoundSource* stack2_10__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Image* stack3_3__;
    Celeste_VertexLight* stack3_6__;
    Celeste_BloomPoint* stack3_7__;
    Celeste_SoundSource* stack3_8__;
} Celeste_Payphone__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Payphone__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Payphone* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_2__;
    float stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    untyped_ptr stack2_11__;
    int32_t stack3_2__;
    float stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Payphone__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->lightFlickerFor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = pos;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3088__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->Sprite = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4127__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->Blink = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Blink;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Sprite;
    stack1_1__ = frame__.stack1_4__->Origin;
    frame__.stack0_2__->Origin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Blink;
    stack1_2__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_6__ = -6.0f;
    stack3_4__ = -45.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_6__, stack3_4__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 8;
    stack6_0__ = 96;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_8__, stack2_7__, stack3_5__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_6__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_3__->light = frame__.stack2_8__;
    frame__.stack1_7__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    stack1_2__ = 1;
    frame__.stack0_3__->Spotlight = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    stack1_0__ = 0.0f;
    stack2_6__ = 1.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_6__);
    stack1_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_3__->SpotlightDirection = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_6__ = -6.0f;
    stack3_4__ = -45.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_6__, stack3_4__);
    stack3_4__ = 0.8f;
    stack4_0__ = 8.0f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_9__, stack2_7__, stack3_4__, stack4_0__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_3__->bloom = frame__.stack2_9__;
    frame__.stack1_8__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_10__);
    frame__.stack3_8__ = frame__.stack2_10__;
    frame__.local4__ = frame__.stack3_8__;
    frame__.stack1_3__->buzzSfx = frame__.stack2_10__;
    frame__.stack1_9__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->buzzSfx;
    frame__.stack1_5__ = Scan_string4128__;
    stack2_11__ = NULL;
    stack3_4__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, (System_String*)stack2_11__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->buzzSfx;
    frame__.stack1_5__ = Scan_string1335__;
    stack2_6__ = 1.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Payphone.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Payphone_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Payphone* stack0_0__;
    Monocle_Scene* stack0_3__;
    System_Random* stack0_4__;
    Celeste_VertexLight* stack0_6__;
    Celeste_BloomPoint* stack0_7__;
    Monocle_Image* stack0_8__;
    Celeste_SoundSource* stack0_9__;
    Monocle_Sprite* stack0_10__;
    System_String* stack0_11__;
    Celeste_Level* stack0_12__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_Payphone* stack1_0__;
    System_String* stack1_4__;
    System_Random* stack1_5__;
    Celeste_BloomPoint* stack1_6__;
    Monocle_Sprite* stack1_7__;
    Monocle_ParticleType* stack1_8__;
    Celeste_Payphone* stack2_3__;
    Celeste_VertexLight* stack2_4__;
    Celeste_Level* stack3_3__;
    Monocle_Camera* stack3_4__;
} Celeste_Payphone_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Payphone_Update(Celeste_Payphone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_5__;
    float stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    bool stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Payphone_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Broken;
    if (stack0_1__ != false) goto IL_012a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lightFlickerTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->lightFlickerTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->lightFlickerTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0168;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.025f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_1__ == false) goto IL_0094;
    frame__.stack0_4__ = *Monocle_Calc_Random_REF__;
    stack0_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_4__);
    stack1_1__ = 0.5f;
    stack0_5__ = ((float)stack0_2__ > (float)stack1_1__);
    flag = (bool)stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->light;
    stack1_2__ = flag;
    frame__.stack0_6__->Visible = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bloom;
    stack1_2__ = flag;
    frame__.stack0_7__->Visible = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Blink;
    stack1_2__ = flag;
    stack2_1__ = 0;
    stack1_3__ = (int32_t)stack1_2__ == (int32_t)stack2_1__;
    frame__.stack0_8__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->buzzSfx;
    frame__.stack1_4__ = Scan_string1335__;
    stack2_2__ = flag;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_0__ = (float)stack2_1__;
    frame__.stack0_9__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_9__, frame__.stack1_4__, stack2_0__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->lightFlickerTimer;
    stack1_1__ = 0.0f;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->lightFlickerFor;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_2__ < stack1_1__)) goto IL_0168;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.4f;
    stack3_1__ = 0.6f;
    stack4_0__ = 0.8f;
    stack5_0__ = 1.0f;
    stack1_1__ = Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_0__->lightFlickerTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack3_1__ = 0.2f;
    stack4_0__ = 0.05f;
    stack1_1__ = Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single(frame__.stack1_5__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_0__->lightFlickerFor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->light;
    stack1_3__ = 1;
    frame__.stack0_6__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bloom;
    stack1_3__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Blink;
    stack1_3__ = 0;
    frame__.stack0_8__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->buzzSfx;
    frame__.stack1_4__ = Scan_string1335__;
    stack2_0__ = 1.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_9__, frame__.stack1_4__, stack2_0__);
    goto IL_0168;
IL_012a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Blink;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->bloom;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->light;
    stack3_0__ = 0;
    stack4_1__ = stack3_0__;
    local1__ = (bool)stack4_1__;
    frame__.stack2_4__->Visible = (bool)stack3_0__;
    stack2_2__ = local1__;
    stack3_2__ = stack2_2__;
    local1__ = stack3_2__;
    frame__.stack1_6__->Visible = stack2_2__;
    stack1_2__ = local1__;
    frame__.stack0_8__->Visible = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->buzzSfx;
    frame__.stack1_4__ = Scan_string1335__;
    stack2_0__ = 0.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_9__, frame__.stack1_4__, stack2_0__);
IL_0168:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_10__);
    frame__.stack1_4__ = Scan_string1397__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_0246;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Sprite;
    stack0_5__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_10__);
    stack1_3__ = 5;
    if (stack0_5__ != stack1_3__) goto IL_0246;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->lastFrame;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->Sprite;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_7__);
    if (stack0_5__ == stack1_3__) goto IL_0246;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_Payphone_P_Snow_REF__;
    stack2_1__ = 10;
    frame__.stack3_3__ = frame__.level;
    frame__.stack3_4__ = frame__.stack3_3__->Camera;
    stack3_5__ = Monocle_Camera_get_Position(frame__.stack3_4__);
    stack4_0__ = 236.0f;
    stack5_0__ = 152.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_0__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_5__, stack4_2__);
    stack4_0__ = 10.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, frame__.stack1_8__, stack2_1__, stack3_5__, stack4_2__);
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_Payphone_P_SnowB_REF__;
    stack2_1__ = 8;
    frame__.stack3_3__ = frame__.level;
    frame__.stack3_4__ = frame__.stack3_3__->Camera;
    stack3_5__ = Monocle_Camera_get_Position(frame__.stack3_4__);
    stack4_0__ = 236.0f;
    stack5_0__ = 152.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_0__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_5__, stack4_2__);
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, frame__.stack1_8__, stack2_1__, stack3_5__, stack4_2__);
    frame__.stack0_12__ = frame__.level;
    stack1_9__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, stack1_9__, stack2_0__);
    stack0_5__ = 2;
    stack1_3__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
IL_0246:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Sprite;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_10__);
    frame__.stack1_4__ = Scan_string1397__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_0291;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Sprite;
    stack0_5__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->Sprite;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack1_7__);
    stack2_1__ = 5;
    stack1_3__ = stack1_3__ - stack2_1__;
    if (stack0_5__ != stack1_3__) goto IL_0291;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->lastFrame;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->Sprite;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_7__);
    if (stack0_5__ == stack1_3__) goto IL_0291;
    stack0_5__ = 0;
    stack1_3__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
IL_0291:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->Sprite;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_7__);
    frame__.stack0_0__->lastFrame = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Payphone_VTABLE_DECL__ Celeste_Payphone_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Payphone_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Payphone_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Payphone, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Payphone_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Payphone, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Payphone, "Celeste.Payphone", IL2C_TYPE_REFERENCE, sizeof(Celeste_Payphone), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Payphone, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Payphone, Blink)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Payphone, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Payphone, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Payphone, buzzSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Payphone, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Payphone, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
