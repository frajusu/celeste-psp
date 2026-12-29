// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Checkpoint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Checkpoint

extern float* Celeste_Checkpoint_LightAlpha_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_LightAlpha_REF__ (Celeste_Checkpoint_LightAlpha_HANDLER__())

extern float* Celeste_Checkpoint_BloomAlpha_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_BloomAlpha_REF__ (Celeste_Checkpoint_BloomAlpha_HANDLER__())

extern float* Celeste_Checkpoint_TargetFade_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_TargetFade_REF__ (Celeste_Checkpoint_TargetFade_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Checkpoint

extern /* private */ void Celeste_Checkpoint_TurnOn__System_Boolean(Celeste_Checkpoint* this__, bool animate);
extern /* private */ System_Collections_IEnumerator* Celeste_Checkpoint_EaseLightsOn(Celeste_Checkpoint* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Checkpoint_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Checkpoint_LightAlpha = 0.0f;
static float Celeste_Checkpoint_BloomAlpha = 0.0f;
static float Celeste_Checkpoint_TargetFade = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Checkpoint__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Checkpoint_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Checkpoint_LightAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Checkpoint_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Checkpoint__TryIntialize__();
    }
    return &Celeste_Checkpoint_LightAlpha;
}

float* Celeste_Checkpoint_BloomAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Checkpoint_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Checkpoint__TryIntialize__();
    }
    return &Celeste_Checkpoint_BloomAlpha;
}

float* Celeste_Checkpoint_TargetFade_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Checkpoint_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Checkpoint__TryIntialize__();
    }
    return &Celeste_Checkpoint_TargetFade;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Checkpoint

///////////////////////////////////////
// [3] Celeste.Checkpoint..ctor(Microsoft.Xna.Framework.Vector2,System.String,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint* stack0_0__;
    System_String* stack1_5__;
    Celeste_Checkpoint* stack2_0__;
} Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2_(Celeste_Checkpoint* this__, Microsoft_Xna_Framework_Vector2 position, System_String* bg, System_Nullable_Vector2_ spawnTarget)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    System_Nullable_Vector2_* stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.5707964f;
    frame__.stack0_0__->sine = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 9990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = &spawnTarget;
    stack1_4__ = System_Nullable_Vector2__get_HasValue(stack1_3__);
    if (stack1_4__ != false) goto IL_0039;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_004b;
IL_0039:
    stack1_3__ = &spawnTarget;
    stack1_1__ = System_Nullable_Vector2__get_Value(stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
IL_004b:
    frame__.stack0_0__->SpawnOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = bg;
    frame__.stack0_0__->bg = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
} Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Checkpoint* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Vector2_ stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    System_Nullable_Vector2_ stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1979__;
    frame__.stack4_0__ = Scan_string18__;
    frame__.stack2_2__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_0__);
    frame__.stack3_1__ = data;
    stack4_1__ = offset;
    memset(&stack4_2__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack4_2__, stack4_1__);
    stack3_2__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack3_1__, stack4_2__);
    Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__, frame__.stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Checkpoint.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_String* text;
    Monocle_Image* local3__;
    Monocle_Sprite* local4__;
    Celeste_Checkpoint* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    System_String* stack0_6__;
    Monocle_Atlas* stack0_8__;
    Monocle_Image* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Celeste_SaveData* stack0_11__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_2__;
    Celeste_Checkpoint* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_Sprite* stack1_6__;
    Celeste_Level* stack1_9__;
    Celeste_Session* stack1_10__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Monocle_SpriteBank* stack2_4__;
    Monocle_Sprite* stack2_5__;
    Celeste_Level* stack2_7__;
    Celeste_Session* stack2_8__;
    System_String* stack2_9__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Monocle_Sprite* stack3_2__;
} Celeste_Checkpoint_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint_Added__Monocle_Scene(Celeste_Checkpoint* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t iD = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_4__;
    int32_t stack0_5__;
    bool stack0_7__;
    int32_t* stack1_1__;
    float stack1_5__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    Celeste_AreaKey stack1_11__;
    float stack2_3__;
    int32_t stack2_6__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_4__ = &frame__.stack0_3__->Area;
    stack0_5__ = stack0_4__->ID;
    iD = stack0_5__;
    frame__.stack0_6__ = Scan_string18__;
    frame__.text = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->bg;
    stack0_7__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_6__);
    if (stack0_7__ == false) goto IL_004a;
    frame__.stack0_6__ = Scan_string1980__;
    stack1_1__ = &iD;
    frame__.stack1_2__ = System_Int32_ToString(stack1_1__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
    goto IL_005a;
IL_004a:
    frame__.stack0_6__ = Scan_string1980__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->bg;
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
IL_005a:
    frame__.text = frame__.stack0_6__;
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = frame__.text;
    stack0_7__ = Monocle_Atlas_Has__System_String(frame__.stack0_8__, frame__.stack1_2__);
    if (stack0_7__ == false) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_3__->image = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->image;
    stack1_5__ = 0.5f;
    stack2_3__ = 1.0f;
    frame__.stack0_9__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_9__, stack1_5__, stack2_3__);
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1981__;
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_2__;
    frame__.stack1_3__->sprite = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1982__;
    stack2_6__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_2__, (bool)stack2_6__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1983__;
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_2__;
    frame__.stack1_3__->flash = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->flash;
    stack1_7__ = 0;
    frame__.stack0_10__->Visible = (bool)stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->flash;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = 0.6f;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_3__);
    frame__.stack0_10__->Color = stack1_8__;
    frame__.stack0_11__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_9__ = frame__.level;
    frame__.stack1_10__ = frame__.stack1_9__->Session;
    stack1_11__ = frame__.stack1_10__->Area;
    frame__.stack2_7__ = frame__.level;
    frame__.stack2_8__ = frame__.stack2_7__->Session;
    frame__.stack2_9__ = frame__.stack2_8__->Level;
    stack0_7__ = Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String(frame__.stack0_11__, stack1_11__, frame__.stack2_9__);
    if (stack0_7__ == false) goto IL_013e;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0;
    Celeste_Checkpoint_TurnOn__System_Boolean(frame__.stack0_0__, (bool)stack1_7__);
IL_013e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Checkpoint.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_Checkpoint* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_SaveData* stack0_6__;
    Monocle_Sprite* stack0_7__;
    System_String* stack0_8__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
    System_String* stack1_4__;
    Celeste_Checkpoint* stack1_5__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
    System_String* stack2_2__;
    Celeste_Checkpoint* stack2_4__;
} Celeste_Checkpoint_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint_Update(Celeste_Checkpoint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    double stack0_9__;
    float stack0_10__;
    Celeste_AreaKey stack1_2__;
    int32_t stack1_3__;
    float stack1_6__;
    double stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->triggered;
    if (stack0_1__ != false) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_006e;
    frame__.stack0_3__ = frame__.level;
    stack0_1__ = Celeste_Level_get_Transitioning(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_006e;
    frame__.stack0_5__ = frame__.entity;
    stack0_1__ = Monocle_Entity_CollideCheck_CheckpointBlockerTrigger_((Monocle_Entity*)frame__.stack0_5__);
    if (stack0_1__ != false) goto IL_0067;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    stack1_2__ = frame__.stack1_1__->Area;
    frame__.stack2_0__ = frame__.level;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    frame__.stack2_2__ = frame__.stack2_1__->Level;
    stack0_1__ = Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String(frame__.stack0_6__, stack1_2__, frame__.stack2_2__);
    if (stack0_1__ == false) goto IL_0067;
    frame__.stack0_3__ = frame__.level;
    Celeste_Level_AutoSave(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    Celeste_Checkpoint_TurnOn__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->triggered = (bool)stack1_3__;
IL_006e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->triggered;
    if (stack0_1__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack0_8__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_7__);
    frame__.stack1_4__ = Scan_string1335__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->sine;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack1_6__ = stack1_6__ + stack2_3__;
    frame__.stack0_0__->sine = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->fade;
    stack2_3__ = 0.5f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_3__, stack3_0__);
    frame__.stack0_0__->fade = stack1_6__;
    stack0_9__ = 1.0;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->sine;
    stack1_7__ = (double)stack1_6__;
    stack1_7__ = System_Math_Sin__System_Double(stack1_7__);
    stack0_9__ = (double)stack0_9__ + (double)stack1_7__;
    stack0_10__ = (float)stack0_9__;
    stack1_6__ = 2.0f;
    stack0_10__ = stack0_10__ / stack1_6__;
    num = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = 0.5f;
    stack3_0__ = num;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_3__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->fade;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_3__);
    frame__.stack0_7__->Color = stack1_8__;
IL_010e:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.TurnOn(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint_TurnOn__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* local0__;
    Celeste_BloomPoint* local1__;
    Celeste_Checkpoint* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_BloomPoint* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Checkpoint* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_BloomPoint* stack1_3__;
    System_String* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_VertexLight* stack2_1__;
    Celeste_BloomPoint* stack2_3__;
    Celeste_VertexLight* stack3_1__;
    Celeste_BloomPoint* stack3_2__;
} Celeste_Checkpoint_TurnOn__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint_TurnOn__System_Boolean(Celeste_Checkpoint* this__, bool animate)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_9__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint_TurnOn__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->triggered = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.0f;
    stack4_0__ = 16;
    stack5_0__ = 32;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->light = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = 0.0f;
    stack3_0__ = 16.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_0__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_1__->bloom = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_4__ = 0.0f;
    stack2_2__ = -8.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_2__);
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bloom;
    stack1_4__ = 0.0f;
    stack2_2__ = -8.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->flash;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->flash;
    frame__.stack1_6__ = Scan_string1984__;
    stack2_4__ = 1;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_3__);
    stack0_4__ = animate;
    if (stack0_4__ == false) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string1985__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = Celeste_Checkpoint_EaseLightsOn(frame__.stack1_1__);
    stack2_4__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->fade = stack1_4__;
    il2c_return_unlink(&frame__);
IL_00cc:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack0_0__->fade = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string1335__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 0.5f;
    stack1_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_2__);
    frame__.stack0_3__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_4__ = 0.8f;
    frame__.stack0_1__->Alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bloom;
    stack1_4__ = 0.5f;
    frame__.stack0_2__->Alpha = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.EaseLightsOn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint_EaseLightsOn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint__EaseLightsOn_d__18* stack0_1__;
    Celeste_Checkpoint__EaseLightsOn_d__18* stack1_0__;
    Celeste_Checkpoint* stack2_0__;
} Celeste_Checkpoint_EaseLightsOn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Checkpoint_EaseLightsOn(Celeste_Checkpoint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint_EaseLightsOn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Checkpoint__EaseLightsOn_d__18);
    Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Checkpoint__EaseLightsOn_d__18, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Checkpoint_VTABLE_DECL__ Celeste_Checkpoint_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Checkpoint_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Checkpoint_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Checkpoint_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Checkpoint, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Checkpoint_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Checkpoint, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Checkpoint, "Celeste.Checkpoint", IL2C_TYPE_REFERENCE, sizeof(Celeste_Checkpoint), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, flash)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Checkpoint, Microsoft_Xna_Framework_Vector2, SpawnOffset)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Checkpoint, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Checkpoint, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Checkpoint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Checkpoint.<EaseLightsOn>d__18

extern /* public sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32(Celeste_Checkpoint__EaseLightsOn_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18_System_IDisposable_Dispose(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Checkpoint.<EaseLightsOn>d__18

///////////////////////////////////////
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint__EaseLightsOn_d__18* stack0_0__;
} Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32(Celeste_Checkpoint__EaseLightsOn_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint__EaseLightsOn_d__18_System_IDisposable_Dispose(Celeste_Checkpoint__EaseLightsOn_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint* local1__;
    Celeste_Checkpoint__EaseLightsOn_d__18* stack0_0__;
    Celeste_Checkpoint* stack0_2__;
    Monocle_Ease_Easer* stack0_4__;
    Celeste_VertexLight* stack0_5__;
    Celeste_BloomPoint* stack0_6__;
    Celeste_Checkpoint* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_Checkpoint__EaseLightsOn_d__18* stack1_4__;
    Celeste_Checkpoint__EaseLightsOn_d__18* stack2_1__;
} Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext(Celeste_Checkpoint__EaseLightsOn_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00e2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack1_3__ = Celeste_VertexLight_get_StartRadius(frame__.stack1_2__);
    frame__.stack0_0__->_lightStartRadius_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack1_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack1_2__);
    frame__.stack0_0__->_lightEndRadius_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_3__;
    goto IL_0101;
IL_0053:
    frame__.stack0_4__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__4;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_4__, stack1_3__);
    num = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->light;
    stack1_3__ = 0.8f;
    stack2_0__ = num;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack0_5__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->light;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_lightStartRadius_5__2;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p_5__4;
    stack2_0__ = Monocle_Calc_YoYo__System_Single(stack2_0__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack1_0__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_0__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_5__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->light;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_lightEndRadius_5__3;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p_5__4;
    stack2_0__ = Monocle_Calc_YoYo__System_Single(stack2_0__);
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack1_0__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_0__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_5__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->bloom;
    stack1_3__ = 0.5f;
    stack2_0__ = num;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack0_6__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_3__;
IL_0101:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_0053;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint__EaseLightsOn_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset(Celeste_Checkpoint__EaseLightsOn_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Checkpoint.<EaseLightsOn>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Checkpoint__EaseLightsOn_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Checkpoint__EaseLightsOn_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Checkpoint__EaseLightsOn_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Checkpoint__EaseLightsOn_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Checkpoint__EaseLightsOn_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Checkpoint__EaseLightsOn_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Checkpoint__EaseLightsOn_d__18, "Celeste.Checkpoint+<EaseLightsOn>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_Checkpoint__EaseLightsOn_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint__EaseLightsOn_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Checkpoint__EaseLightsOn_d__18, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Checkpoint__EaseLightsOn_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Checkpoint__EaseLightsOn_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Checkpoint__EaseLightsOn_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
