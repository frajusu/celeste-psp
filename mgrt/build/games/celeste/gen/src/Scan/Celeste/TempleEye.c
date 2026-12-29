// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleEye

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleEye

extern /* private */ void Celeste_TempleEye_SetBlinkTimer(Celeste_TempleEye* this__);
extern /* private */ void Celeste_TempleEye__Burst_b__13_0__System_String(Celeste_TempleEye* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleEye

///////////////////////////////////////
// [3] Celeste.TempleEye..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEye* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleEye* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEye.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_TempleEye* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Scene* stack1_0__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_TempleEye* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    Celeste_TempleEye* stack2_0__;
    System_String* stack2_3__;
    Monocle_Atlas* stack2_4__;
    Monocle_Sprite* stack2_5__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    il2c_arraytype(System_Int32)* stack4_1__;
    System_String* stack4_2__;
    il2c_arraytype(System_Int32)* stack5_1__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Celeste_TempleEye_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_Added__Monocle_Scene(Celeste_TempleEye* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    System_RuntimeFieldHandle stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_1__);
    stack2_2__ = 0;
    stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_2__;
    frame__.stack0_0__->isBG = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isBG;
    if (stack0_1__ == false) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string5513__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->eyeTexture = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string5514__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->pupilTexture = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5515__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_5__, frame__.stack2_4__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->eyelid = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 8990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    goto IL_00cc;
IL_0079:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string5516__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->eyeTexture = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string5517__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->pupilTexture = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5518__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_5__, frame__.stack2_4__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->eyelid = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->eyelid;
    frame__.stack1_7__ = Scan_string2007__;
    frame__.stack2_3__ = Scan_string18__;
    stack3_2__ = 0.0f;
    stack4_0__ = 1;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_2__, frame__.stack1_7__, frame__.stack2_3__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->eyelid;
    frame__.stack1_7__ = Scan_string5519__;
    frame__.stack2_3__ = Scan_string18__;
    stack3_2__ = 0.08f;
    frame__.stack4_2__ = Scan_string2007__;
    stack5_0__ = 6;
    frame__.stack5_1__ = il2c_new_array(System_Int32, stack5_0__);
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__.size__ = sizeof(Scan_declaredValue16__);
    stack7_0__.field__ = Scan_declaredValue16__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack6_0__, stack7_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(frame__.stack0_2__, frame__.stack1_7__, frame__.stack2_3__, stack3_2__, frame__.stack4_2__, frame__.stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->eyelid;
    frame__.stack1_7__ = Scan_string2007__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->eyelid;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    Celeste_TempleEye_SetBlinkTimer(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleEye.SetBlinkTimer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_SetBlinkTimer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEye* stack0_0__;
    System_Random* stack1_0__;
} Celeste_TempleEye_SetBlinkTimer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_SetBlinkTimer(Celeste_TempleEye* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_SetBlinkTimer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1.0f;
    stack3_0__ = 15.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->blinkTimer = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEye.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TempleEye* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_TheoCrystal* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_TheoCrystal* stack1_1__;
    Celeste_TempleEye* stack1_3__;
    Celeste_TempleEye* stack2_0__;
} Celeste_TempleEye_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_Awake__Monocle_Scene(Celeste_TempleEye* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->pupilTarget = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->pupilTarget;
    stack2_2__ = 3.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_0__->pupilPosition = stack1_2__;
IL_004d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEye.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TempleEye* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_TheoCrystal* stack0_4__;
    System_Random* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_TempleEye* stack1_0__;
    Celeste_TheoCrystal* stack1_2__;
    System_String* stack1_4__;
    Celeste_TempleEye* stack2_0__;
} Celeste_TempleEye_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_Update(Celeste_TempleEye* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bursting;
    if (stack0_1__ != false) goto IL_00d3;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pupilPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pupilTarget;
    stack3_0__ = 3.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 16.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->pupilPosition = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->pupilTarget = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 0.25f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_3__);
    if (stack0_1__ == false) goto IL_009c;
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = 0.01f;
    stack0_1__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_5__, stack1_3__);
    if (stack0_1__ == false) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->eyelid;
    frame__.stack1_4__ = Scan_string5519__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_1__);
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->blinkTimer;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ - stack2_3__;
    frame__.stack0_0__->blinkTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->blinkTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_7__ <= stack1_3__)) goto IL_00d3;
    frame__.stack0_0__ = this__;
    Celeste_TempleEye_SetBlinkTimer(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->eyelid;
    frame__.stack1_4__ = Scan_string5519__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_1__);
IL_00d3:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleEye.Burst()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Celeste_TempleEye* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Image* stack0_3__;
    Celeste_TempleEye* stack1_1__;
    System_String* stack1_3__;
    System_Action_String_* stack1_4__;
    Monocle_Sprite* stack1_5__;
    System_String* stack2_0__;
} Celeste_TempleEye_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_Burst(Celeste_TempleEye* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_1__;
    intptr_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->bursting = (bool)stack1_0__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->isBG;
    if (stack1_2__ != false) goto IL_001b;
    frame__.stack1_3__ = Scan_string5520__;
    goto IL_0020;
IL_001b:
    frame__.stack1_3__ = Scan_string5521__;
IL_0020:
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack0_2__, frame__.stack0_1__, frame__.stack1_3__);
    frame__.sprite = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_3__ = Scan_string3412__;
    frame__.stack2_0__ = Scan_string18__;
    stack3_0__ = 0.08f;
    Monocle_Sprite_Add__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_3__, frame__.stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_3__ = Scan_string3412__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_1__ = this__;
    stack2_2__ = (intptr_t)Celeste_TempleEye__Burst_b__13_0__System_String;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_2__->OnLastFrame = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->eyelid;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEye.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEye* stack0_0__;
    Monocle_MTexture* stack0_2__;
    Celeste_TempleEye* stack1_0__;
    Celeste_TempleEye* stack2_0__;
} Celeste_TempleEye_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye_Render(Celeste_TempleEye* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bursting;
    if (stack0_1__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->eyeTexture;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->pupilTexture;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pupilPosition;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
IL_0035:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleEye.<Burst>b__13_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEye__Burst_b__13_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEye* stack0_0__;
} Celeste_TempleEye__Burst_b__13_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEye__Burst_b__13_0__System_String(Celeste_TempleEye* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEye__Burst_b__13_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleEye_VTABLE_DECL__ Celeste_TempleEye_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleEye_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleEye_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TempleEye_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleEye_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleEye_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleEye, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleEye_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleEye, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleEye, "Celeste.TempleEye", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleEye), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleEye, eyeTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleEye, pupilTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleEye, eyelid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleEye, Microsoft_Xna_Framework_Vector2, pupilPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleEye, Microsoft_Xna_Framework_Vector2, pupilTarget)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleEye, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleEye, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
