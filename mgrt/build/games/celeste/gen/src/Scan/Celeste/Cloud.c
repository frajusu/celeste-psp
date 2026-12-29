// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cloud

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cloud

extern /* private */ void Celeste_Cloud__Added_b__17_0__System_String(Celeste_Cloud* this__, System_String* s);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Cloud_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Cloud_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Cloud;
    Monocle_ParticleType* P_FragileCloud;
} Celeste_Cloud_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Cloud__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Cloud_TYPE_INITIALIZER_INFORMATION__, &Celeste_Cloud_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Cloud_P_Cloud_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Cloud_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Cloud__TryIntialize__();
    }
    return &Celeste_Cloud_STATIC_FIELDS__.P_Cloud;
}

Monocle_ParticleType** Celeste_Cloud_P_FragileCloud_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Cloud_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Cloud__TryIntialize__();
    }
    return &Celeste_Cloud_STATIC_FIELDS__.P_FragileCloud;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cloud

///////////////////////////////////////
// [3] Celeste.Cloud..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_SoundSource* local1__;
    Celeste_Cloud* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_Cloud* stack1_3__;
    System_Random* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    Monocle_ParticleType* stack1_7__;
    Celeste_LightOcclude* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Monocle_Wiggler* stack2_2__;
    Celeste_SoundSource* stack2_3__;
    Monocle_Wiggler* stack3_2__;
    Celeste_SoundSource* stack3_3__;
} Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Cloud* this__, Microsoft_Xna_Framework_Vector2 position, bool fragile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 32;
    stack3_0__ = 0;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_1__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = fragile;
    frame__.stack0_0__->fragile = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__->startY = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack1_4__ = -16.0f;
    stack0_2__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    stack2_1__ = 4.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    frame__.stack0_0__->timer = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = 0.3f;
    stack3_1__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_2__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_1__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->wiggler = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = fragile;
    if (stack1_2__ != false) goto IL_007b;
    frame__.stack1_7__ = *Celeste_Cloud_P_Cloud_REF__;
    goto IL_0080;
IL_007b:
    frame__.stack1_7__ = *Celeste_Cloud_P_FragileCloud_REF__;
IL_0080:
    frame__.stack0_0__->particleType = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_8__, stack1_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->sfx = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cloud..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cloud* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cloud* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack3_0__ = Scan_string1996__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cloud.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_Sprite* local1__;
    Celeste_Cloud* stack0_0__;
    System_String* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Collider* stack0_7__;
    Monocle_Sprite* stack0_10__;
    Monocle_Scene* stack1_0__;
    Monocle_Collider* stack1_3__;
    System_String* stack1_4__;
    Celeste_Cloud* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_Action_String_* stack1_8__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_Cloud_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud_Added__Monocle_Scene(Celeste_Cloud* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey* stack0_5__;
    Celeste_AreaMode stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    float* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    intptr_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fragile;
    if (stack0_1__ != false) goto IL_0016;
    frame__.stack0_2__ = Scan_string1997__;
    goto IL_001b;
IL_0016:
    frame__.stack0_2__ = Scan_string1998__;
IL_001b:
    frame__.text = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Area;
    stack0_6__ = stack0_5__->Mode;
    if (stack0_6__ == 0) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = &frame__.stack0_7__->Position;
    stack0_9__ = &stack0_8__->X;
    stack1_1__ = stack0_9__;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_9__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.stack0_7__;
    stack1_2__ = frame__.stack1_3__->vptr0__->get_Width(frame__.stack1_3__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_7__->vptr0__->set_Width__System_Single(frame__.stack0_7__, stack1_2__);
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_4__ = Scan_string1999__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    frame__.text = frame__.stack0_2__;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_5__->sprite = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->sprite;
    stack1_2__ = frame__.stack1_6__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_6__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = 8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_2__, stack2_0__);
    frame__.stack0_10__->Origin = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Cloud__Added_b__17_0__System_String;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack0_10__->OnFrameChange = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cloud.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* playerRider;
    Celeste_Player* playerRider2;
    Celeste_Cloud* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Monocle_Scene* stack0_11__;
    Celeste_Level* stack0_12__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_Cloud* stack1_0__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_6__;
    Monocle_ParticleType* stack1_7__;
    Celeste_Cloud* stack2_4__;
    Celeste_Cloud* stack3_1__;
    Celeste_Cloud* stack4_2__;
    Monocle_Collider* stack4_3__;
} Celeste_Cloud_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud_Update(Celeste_Cloud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_4__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    int32_t stack0_10__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    double stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->scale;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->scale;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_JumpThru_GetPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0088;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_3__->Position = stack1_3__;
    goto IL_00cb;
IL_0088:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->sprite;
    stack1_3__ = frame__.stack1_4__->Position;
    stack2_0__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->timer;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_2__ = (double)stack3_0__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_3__->Position = stack1_3__;
IL_00cb:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->respawnTimer;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_0151;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->respawnTimer;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ <= stack1_2__)) goto IL_0150;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startY;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->scale = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string2000__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sfx;
    frame__.stack1_6__ = Scan_string2001__;
    stack2_3__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_6__, (System_String*)stack2_3__, stack3_0__);
IL_0150:
    il2c_return_unlink(&frame__);
IL_0151:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->waiting;
    if (stack0_6__ == false) goto IL_01cf;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_JumpThru_GetPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    frame__.playerRider = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.playerRider;
    if (frame__.stack0_2__ == NULL) goto IL_01ce;
    frame__.stack0_2__ = frame__.playerRider;
    stack0_1__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_1__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ >= stack1_2__)) goto IL_01ce;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->canRumble = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 180.0f;
    frame__.stack0_0__->speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.3f;
    stack2_0__ = 0.7f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    frame__.stack0_0__->scale = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->waiting = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->fragile;
    if (stack0_6__ == false) goto IL_01bd;
    frame__.stack0_7__ = Scan_string2002__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
    il2c_return_unlink(&frame__);
IL_01bd:
    frame__.stack0_7__ = Scan_string2003__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
IL_01ce:
    il2c_return_unlink(&frame__);
IL_01cf:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->returning;
    if (stack0_6__ == false) goto IL_023d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack2_0__ = 180.0f;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startY;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_9__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack0_4__ = stack0_9__.Y;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startY;
    if (stack0_4__ != stack1_2__) goto IL_023c;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->returning = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->speed = stack1_2__;
IL_023c:
    il2c_return_unlink(&frame__);
IL_023d:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->fragile;
    if (stack0_6__ == false) goto IL_026e;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Collidable;
    if (stack0_6__ == false) goto IL_026e;
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_JumpThru_HasPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_026e;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string1488__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_3__);
IL_026e:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->speed;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ < stack1_2__)) goto IL_0299;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->canRumble;
    if (stack0_6__ == false) goto IL_0299;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->canRumble = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_JumpThru_HasPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_0299;
    stack0_10__ = 1;
    stack1_5__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_10__, (Celeste_RumbleLength)stack1_5__);
IL_0299:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->speed;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ < stack1_2__)) goto IL_030e;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.02f;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_11__, stack1_2__);
    if (stack0_6__ == false) goto IL_030e;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_Level);
    frame__.stack0_13__ = frame__.stack0_12__->ParticlesBG;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->particleType;
    stack2_2__ = 1;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->Position;
    stack4_0__ = 0.0f;
    stack5_0__ = 2.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_4__, stack4_1__);
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack4_2__);
    stack4_0__ = frame__.stack4_3__->vptr0__->get_Width(frame__.stack4_3__);
    stack5_0__ = 2.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_13__, frame__.stack1_7__, stack2_2__, stack3_4__, stack4_1__, stack5_0__);
IL_030e:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->fragile;
    if (stack0_6__ == false) goto IL_0358;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->speed;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ < stack1_2__)) goto IL_0358;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack0_1__ = &frame__.stack0_3__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->sprite;
    stack1_1__ = &frame__.stack1_4__->Scale;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->Y = stack1_2__;
IL_0358:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startY;
    if (!(stack0_4__ >= stack1_2__)) goto IL_0383;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack2_0__ = 1200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->speed = stack1_2__;
    goto IL_0421;
IL_0383:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack2_0__ = 1200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->speed;
    stack1_2__ = -100.0f;
    if (!(stack0_4__ >= stack1_2__)) goto IL_0421;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_JumpThru_GetPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    frame__.playerRider2 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.playerRider2;
    if (frame__.stack0_2__ == NULL) goto IL_03d7;
    frame__.stack0_2__ = frame__.playerRider2;
    stack0_1__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_1__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ >= stack1_2__)) goto IL_03d7;
    frame__.stack0_2__ = frame__.playerRider2;
    stack0_1__ = &frame__.stack0_2__->Speed;
    stack1_2__ = -200.0f;
    stack0_1__->Y = stack1_2__;
IL_03d7:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->fragile;
    if (stack0_6__ == false) goto IL_0405;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string1488__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.5f;
    frame__.stack0_0__->respawnTimer = stack1_2__;
    goto IL_0421;
IL_0405:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.7f;
    stack2_0__ = 1.3f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    frame__.stack0_0__->scale = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->returning = (bool)stack1_5__;
IL_0421:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->speed;
    num = stack0_4__;
    stack0_4__ = num;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ < stack1_2__)) goto IL_0436;
    stack0_4__ = -220.0f;
    num = stack0_4__;
IL_0436:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speed;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_0__ = num;
    Celeste_Platform_MoveV__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cloud.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cloud* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_Cloud* stack3_0__;
    Monocle_Wiggler* stack3_1__;
} Celeste_Cloud_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud_Render(Celeste_Cloud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->scale;
    val = stack0_1__;
    stack0_1__ = val;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.1f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->wiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack1_1__ = val;
    frame__.stack0_2__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cloud.<Added>b__17_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cloud__Added_b__17_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Cloud* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack1_0__;
} Celeste_Cloud__Added_b__17_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cloud__Added_b__17_0__System_String(Celeste_Cloud* this__, System_String* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cloud__Added_b__17_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string2000__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_1__ = 6;
    if (stack0_4__ != stack1_1__) goto IL_0026;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
IL_0026:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Cloud_VTABLE_DECL__ Celeste_Cloud_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Cloud_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Cloud_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Cloud_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Cloud_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cloud, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Cloud_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cloud, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cloud, "Celeste.Cloud", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cloud), Celeste_JumpThru, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cloud, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cloud, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cloud, particleType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cloud, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cloud, Microsoft_Xna_Framework_Vector2, scale)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cloud, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cloud, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
