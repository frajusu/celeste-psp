// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitCheckpoint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SummitCheckpoint

extern System_String** Celeste_SummitCheckpoint_Flag_HANDLER__(void);
/* private const */ #define Celeste_SummitCheckpoint_Flag_REF__ (Celeste_SummitCheckpoint_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SummitCheckpoint_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SummitCheckpoint_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_SummitCheckpoint_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SummitCheckpoint__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SummitCheckpoint_TYPE_INITIALIZER_INFORMATION__, &Celeste_SummitCheckpoint_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_SummitCheckpoint_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SummitCheckpoint_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SummitCheckpoint__TryIntialize__();
    }
    return &Celeste_SummitCheckpoint_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitCheckpoint

///////////////////////////////////////
// [3] Celeste.SummitCheckpoint..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_SummitCheckpoint* stack1_3__;
    System_String* stack1_5__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    System_Collections_Generic_List_MTexture_* stack1_8__;
    Monocle_Hitbox* stack1_10__;
    System_String* stack2_1__;
} Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitCheckpoint* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t* stack1_4__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3190__;
    stack3_0__ = 0;
    stack1_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->Number = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->Number;
    frame__.stack2_1__ = Scan_string5456__;
    frame__.stack1_5__ = System_Int32_ToString__System_String(stack1_4__, frame__.stack2_1__);
    frame__.stack0_0__->numberString = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string5457__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_0__->baseEmpty = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string5458__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_0__->baseToggle = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string5459__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_0__->baseActive = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string5460__;
    frame__.stack1_8__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_0__->numbersEmpty = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string5461__;
    frame__.stack1_8__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_0__->numbersActive = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 32.0f;
    stack2_2__ = 32.0f;
    stack3_1__ = -16.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_10__, stack1_9__, stack2_2__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_SummitCheckpoint* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_SummitCheckpoint* stack2_0__;
    System_String* stack2_2__;
} Celeste_SummitCheckpoint_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_Added__Monocle_Scene(Celeste_SummitCheckpoint* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = Scan_string5462__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Number;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__);
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Activated = (bool)stack1_2__;
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Position;
    stack1_5__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->respawn = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_SummitCheckpoint* stack1_4__;
    System_String* stack2_0__;
    Celeste_SummitCheckpoint* stack3_0__;
    System_String* stack3_2__;
} Celeste_SummitCheckpoint_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_Awake__Monocle_Scene(Celeste_SummitCheckpoint* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    System_Nullable_Vector2_ stack1_6__;
    int32_t* stack3_1__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Activated;
    if (stack0_1__ != false) goto IL_005f;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_005f;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Activated = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack1_2__ = frame__.stack0_3__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack2_0__ = Scan_string5462__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Number;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_2__);
    stack3_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_3__);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->respawn;
    memset(&stack1_6__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_6__, stack1_5__);
    frame__.stack0_4__->RespawnPoint = stack1_6__;
IL_005f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_SummitCheckpoint* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_SummitCheckpoint* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Session* stack1_4__;
    Celeste_DisplacementRenderer* stack1_5__;
    Celeste_DisplacementRenderer_Burst* stack1_6__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack1_8__;
    System_String* stack2_1__;
    Celeste_SummitCheckpoint* stack2_2__;
    Celeste_SummitCheckpoint* stack3_0__;
    System_String* stack3_2__;
} Celeste_SummitCheckpoint_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_Update(Celeste_SummitCheckpoint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    System_Nullable_Vector2_ stack2_4__;
    int32_t* stack3_1__;
    int32_t stack3_3__;
    float stack3_4__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    untyped_ptr stack7_0__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Activated;
    if (stack0_1__ != false) goto IL_00e2;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.player;
    if (frame__.stack0_2__ == NULL) goto IL_00e2;
    frame__.stack0_2__ = frame__.player;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_00e2;
    frame__.stack0_2__ = frame__.player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_00e2;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack1_2__ = this__;
    stack2_0__ = 1;
    frame__.stack1_2__->Activated = (bool)stack2_0__;
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    frame__.stack2_1__ = Scan_string5462__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Number;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack2_1__ = System_String_Concat__System_String_System_String(frame__.stack2_1__, frame__.stack3_2__);
    stack3_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack1_4__, frame__.stack2_1__, (bool)stack3_3__);
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->respawn;
    memset(&stack2_4__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack2_4__, stack2_3__);
    frame__.stack1_4__->RespawnPoint = stack2_4__;
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    Celeste_Session_UpdateLevelStartDashes(frame__.stack1_4__);
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    stack2_0__ = 1;
    frame__.stack1_4__->HitCheckpoint = (bool)stack2_0__;
    frame__.stack1_3__ = frame__.stack0_6__;
    frame__.stack1_5__ = frame__.stack1_3__->Displacement;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->Position;
    stack3_4__ = 0.5f;
    stack4_0__ = 4.0f;
    stack5_0__ = 24.0f;
    stack6_0__ = 0.5f;
    stack7_0__ = NULL;
    stack8_0__ = NULL;
    frame__.stack1_6__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack1_5__, stack2_3__, stack3_4__, stack4_0__, stack5_0__, stack6_0__, (Monocle_Ease_Easer*)stack7_0__, (Monocle_Ease_Easer*)stack8_0__);
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->Position;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SummitCheckpoint_ConfettiRenderer);
    Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_8__, stack1_7__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_7__ = Scan_string5013__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
IL_00e2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_SummitCheckpoint* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_SummitCheckpoint* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Scene* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_4__;
    System_String* stack1_5__;
    Celeste_SummitCheckpoint* stack2_1__;
    System_String* stack2_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack4_1__;
} Celeste_SummitCheckpoint_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_Render(Celeste_SummitCheckpoint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_2__;
    wchar_t stack1_6__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    wchar_t stack2_4__;
    int32_t stack2_5__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Activated;
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->numbersEmpty;
    goto IL_0016;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->numbersActive;
IL_0016:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->baseActive;
    frame__.mTexture = frame__.stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Activated;
    if (stack1_2__ != false) goto IL_0046;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 0.25f;
    stack1_2__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack1_3__, stack2_0__);
    if (stack1_2__ != false) goto IL_003f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->baseToggle;
    goto IL_0045;
IL_003f:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->baseEmpty;
IL_0045:
    frame__.mTexture = frame__.stack1_1__;
IL_0046:
    frame__.stack1_1__ = frame__.mTexture;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    frame__.stack3_0__ = frame__.mTexture;
    stack3_1__ = Monocle_MTexture_get_Width(frame__.stack3_0__);
    stack4_0__ = 2;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_1__ = frame__.mTexture;
    stack4_0__ = Monocle_MTexture_get_Height(frame__.stack4_1__);
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack4_2__ = (float)stack4_0__;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_2__);
    frame__.stack1_4__ = frame__.stack0_2__;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->numberString;
    stack3_1__ = 0;
    stack2_4__ = System_String_get_Chars__System_Int32(frame__.stack2_3__, stack3_1__);
    stack3_1__ = 48;
    stack2_5__ = stack2_4__ - stack3_1__;
    frame__.stack1_1__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_4__, stack2_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_2__ = -1.0f;
    stack4_2__ = 1.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    stack3_2__ = 1.0f;
    stack4_2__ = 0.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_2__, stack3_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->numberString;
    stack2_5__ = 1;
    stack1_6__ = System_String_get_Chars__System_Int32(frame__.stack1_5__, stack2_5__);
    stack2_5__ = 48;
    stack1_7__ = stack1_6__ - stack2_5__;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_7__);
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.0f;
    stack3_2__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_2__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_2__);
    stack2_0__ = 0.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_8__, stack2_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitCheckpoint_VTABLE_DECL__ Celeste_SummitCheckpoint_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SummitCheckpoint_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SummitCheckpoint_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SummitCheckpoint_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SummitCheckpoint_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitCheckpoint_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCheckpoint, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitCheckpoint_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCheckpoint, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitCheckpoint, "Celeste.SummitCheckpoint", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitCheckpoint), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, numberString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitCheckpoint, Microsoft_Xna_Framework_Vector2, respawn)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, baseEmpty)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, baseToggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, baseActive)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, numbersEmpty)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint, numbersActive)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCheckpoint, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCheckpoint, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitCheckpoint.ConfettiRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitCheckpoint.ConfettiRenderer.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitCheckpoint_ConfettiRenderer_Particle, "Celeste.SummitCheckpoint+ConfettiRenderer+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_SummitCheckpoint_ConfettiRenderer_Particle), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitCheckpoint_ConfettiRenderer_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitCheckpoint_ConfettiRenderer_Particle, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitCheckpoint_ConfettiRenderer_Particle, Microsoft_Xna_Framework_Vector2, Speed)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitCheckpoint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SummitCheckpoint.ConfettiRenderer

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_HANDLER__(void);
/* private static readonly */ #define Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_REF__ (Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitCheckpoint.ConfettiRenderer

static void Celeste_SummitCheckpoint_ConfettiRenderer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SummitCheckpoint_ConfettiRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SummitCheckpoint_ConfettiRenderer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* confettiColors;
} Celeste_SummitCheckpoint_ConfettiRenderer_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SummitCheckpoint_ConfettiRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SummitCheckpoint_ConfettiRenderer_TYPE_INITIALIZER_INFORMATION__, &Celeste_SummitCheckpoint_ConfettiRenderer_STATIC_FIELDS__, Celeste_SummitCheckpoint_ConfettiRenderer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SummitCheckpoint_ConfettiRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SummitCheckpoint_ConfettiRenderer__TryIntialize__();
    }
    return &Celeste_SummitCheckpoint_ConfettiRenderer_STATIC_FIELDS__.confettiColors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitCheckpoint.ConfettiRenderer

///////////////////////////////////////
// [3] Celeste.SummitCheckpoint.ConfettiRenderer..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint_ConfettiRenderer* stack0_0__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack0_2__;
    System_Random* stack0_5__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack1_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack1_3__;
    System_Random* stack1_5__;
    System_Random* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_4__;
    System_Random* stack3_1__;
} Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2(Celeste_SummitCheckpoint_ConfettiRenderer* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float angleRadians = 0.0f;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack1_7__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 30;
    frame__.stack1_1__ = il2c_new_array(Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_011f;
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->Position;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -3;
    stack4_0__ = 3;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -3;
    stack5_0__ = 3;
    stack3_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = (float)stack3_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack0_3__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = *Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_REF__;
    stack1_6__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_5__, frame__.stack2_4__);
    stack0_3__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_7__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    stack0_3__->Timer = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 2;
    stack3_0__ = 4;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_5__, stack2_1__, stack3_0__);
    stack1_7__ = (float)stack1_0__;
    stack0_3__->Duration = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    stack1_7__ = 1.0f;
    stack0_3__->Alpha = stack1_7__;
    stack0_4__ = -1.5707964f;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = -0.5f;
    stack3_2__ = 0.5f;
    stack1_7__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_5__, stack2_2__, stack3_2__);
    stack0_4__ = stack0_4__ + stack1_7__;
    angleRadians = stack0_4__;
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 140;
    stack2_1__ = 220;
    stack0_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack0_5__, stack1_0__, stack2_1__);
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_0__);
    stack1_7__ = angleRadians;
    stack2_1__ = num;
    stack2_2__ = (float)stack2_1__;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_7__, stack2_2__);
    stack0_3__->Speed = stack1_2__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_011f:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_0026;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.ConfettiRenderer.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_ConfettiRenderer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint_ConfettiRenderer* stack0_1__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack0_2__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack1_0__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack1_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack2_0__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack2_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack3_2__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack3_3__;
} Celeste_SummitCheckpoint_ConfettiRenderer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_ConfettiRenderer_Update(Celeste_SummitCheckpoint_ConfettiRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    float stack0_6__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack1_6__;
    float stack1_7__;
    float* stack1_8__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_ConfettiRenderer_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_019e;
IL_0007:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Position;
    stack1_4__ = stack0_4__;
    stack1_5__ = *stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack3_0__);
    stack2_3__ = stack2_2__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    *stack0_4__ = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Speed;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack2_4__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack2_4__);
    stack1_4__ = &stack1_6__->Speed;
    stack1_7__ = stack1_4__->X;
    stack2_5__ = 0.0f;
    stack3_1__ = 80.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_5__, stack3_1__);
    stack0_4__->X = stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Speed;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack2_4__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack2_4__);
    stack1_4__ = &stack1_6__->Speed;
    stack1_7__ = stack1_4__->Y;
    stack2_5__ = 20.0f;
    stack3_1__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_5__, stack3_1__);
    stack0_4__->Y = stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_5__ = &stack0_3__->Timer;
    stack1_8__ = stack0_5__;
    stack1_7__ = *stack1_8__;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack1_7__ = stack1_7__ + stack2_5__;
    *stack0_5__ = stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_5__ = &stack0_3__->Percent;
    stack1_8__ = stack0_5__;
    stack1_7__ = *stack1_8__;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->particles;
    stack4_1__ = i;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack4_1__);
    stack3_1__ = stack3_4__->Duration;
    stack2_5__ = stack2_5__ / stack3_1__;
    stack1_7__ = stack1_7__ + stack2_5__;
    *stack0_5__ = stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack2_4__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack2_4__);
    stack1_7__ = stack1_6__->Percent;
    stack2_5__ = 0.9f;
    stack3_1__ = 1.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.0f;
    stack1_7__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_7__, stack2_5__, stack3_1__, stack4_0__, stack5_0__);
    stack0_3__->Alpha = stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Speed;
    stack0_6__ = stack0_4__->Y;
    stack1_7__ = 0.0f;
    if (!(stack0_6__ > stack1_7__)) goto IL_019a;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack2_4__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack2_4__);
    stack1_7__ = stack1_6__->Approach;
    stack2_5__ = 5.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 16.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_5__, stack3_1__);
    stack0_3__->Approach = stack1_7__;
IL_019a:
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_019e:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitCheckpoint.ConfettiRenderer.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_ConfettiRenderer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitCheckpoint_ConfettiRenderer* stack0_2__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack0_3__;
    Monocle_Atlas* stack0_8__;
    Monocle_MTexture* stack0_9__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack1_0__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack1_1__;
    System_String* stack1_6__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack2_1__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack2_2__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack3_1__;
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* stack3_2__;
} Celeste_SummitCheckpoint_ConfettiRenderer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_ConfettiRenderer_Render(Celeste_SummitCheckpoint_ConfettiRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    double stack0_7__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack3_0__;
    Celeste_SummitCheckpoint_ConfettiRenderer_Particle* stack3_3__;
    float stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_ConfettiRenderer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_012a;
IL_0007:
    stack0_1__ = 0.0f;
    num = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->particles;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_5__ = stack0_4__->Position;
    val = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->particles;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_6__ = &stack0_4__->Speed;
    stack0_1__ = stack0_6__->Y;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ < stack1_4__)) goto IL_0055;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->particles;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_5__ = stack0_4__->Speed;
    stack0_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_5__);
    num = stack0_1__;
    goto IL_009e;
IL_0055:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->particles;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack1_3__);
    stack0_1__ = stack0_4__->Timer;
    stack1_4__ = 4.0f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack0_7__ = (double)stack0_1__;
    stack0_7__ = System_Math_Sin__System_Double(stack0_7__);
    stack0_1__ = (float)stack0_7__;
    stack1_4__ = 1.0f;
    stack0_1__ = stack0_1__ * stack1_4__;
    num = stack0_1__;
    stack0_5__ = val;
    stack1_4__ = 1.5707964f;
    stack2_0__ = num;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_0__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack3_0__);
    stack2_0__ = stack2_3__->Approach;
    stack1_5__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_4__, stack2_0__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    val = stack0_5__;
IL_009e:
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string5463__;
    frame__.stack0_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_8__, frame__.stack1_6__);
    stack1_5__ = val;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack4_0__);
    stack3_4__ = stack3_3__->Alpha;
    stack4_1__ = 0.5f;
    stack3_4__ = stack3_4__ * stack4_1__;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_4__);
    stack3_4__ = 1.0f;
    stack4_1__ = num;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_9__, stack1_5__, stack2_5__, stack3_4__, stack4_1__);
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string5463__;
    frame__.stack0_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_8__, frame__.stack1_6__);
    stack1_5__ = val;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_0__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack3_0__);
    stack2_5__ = stack2_3__->Color;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_SummitCheckpoint_ConfettiRenderer_Particle, stack4_0__);
    stack3_4__ = stack3_3__->Alpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_4__);
    stack3_4__ = 1.0f;
    stack4_1__ = num;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_9__, stack1_5__, stack2_5__, stack3_4__, stack4_1__);
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_012a:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitCheckpoint.ConfettiRenderer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitCheckpoint_ConfettiRenderer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_SummitCheckpoint_ConfettiRenderer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitCheckpoint_ConfettiRenderer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitCheckpoint_ConfettiRenderer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5464__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string5465__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5466__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_SummitCheckpoint_ConfettiRenderer_STATIC_FIELDS__.confettiColors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE_DECL__ Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE__ = {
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
    (void (*)(void*))Celeste_SummitCheckpoint_ConfettiRenderer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SummitCheckpoint_ConfettiRenderer_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitCheckpoint_ConfettiRenderer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCheckpoint_ConfettiRenderer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitCheckpoint_ConfettiRenderer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitCheckpoint_ConfettiRenderer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitCheckpoint_ConfettiRenderer, "Celeste.SummitCheckpoint+ConfettiRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitCheckpoint_ConfettiRenderer), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitCheckpoint_ConfettiRenderer, particles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCheckpoint_ConfettiRenderer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitCheckpoint_ConfettiRenderer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
