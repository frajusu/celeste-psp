// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending

extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_Cutscene__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_EndingRoutine(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_MaddyTurns(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_BadelineEmerges(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroEnters(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroSettles(Celeste_CS08_Ending* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending

///////////////////////////////////////
// [3] Celeste.CS08_Ending..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* stack0_0__;
    Celeste_Celeste* stack1_0__;
    System_Version* stack1_1__;
    System_String* stack1_2__;
    Monocle_BitTag* stack1_4__;
    Monocle_BitTag* stack2_1__;
} Celeste_CS08_Ending__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__ctor(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Version;
    frame__.stack1_2__ = frame__.stack1_1__->vptr0__->ToString((System_Object*)frame__.stack1_1__);
    frame__.stack0_0__->version = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack2_0__ = 1;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    frame__.stack2_1__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_0__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->RemoveOnSkipped = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_Ending.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_Image* local2__;
    Monocle_Coroutine* local3__;
    Celeste_Level* stack0_0__;
    System_String* stack0_1__;
    Celeste_SaveData* stack0_2__;
    Celeste_CS08_Ending* stack0_4__;
    Monocle_Image* stack0_5__;
    System_String* stack1_1__;
    Celeste_CS08_Ending* stack1_2__;
    Monocle_Image* stack1_3__;
    Monocle_Coroutine* stack1_5__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_CS08_Ending* stack2_3__;
    System_Collections_IEnumerator* stack2_4__;
    Monocle_Coroutine* stack2_5__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_Level* stack3_2__;
    Monocle_Coroutine* stack3_4__;
} Celeste_CS08_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_OnBegin__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t totalStrawberries = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    stack1_0__ = 1;
    frame__.stack0_0__->SaveQuitDisabled = (bool)stack1_0__;
    frame__.stack0_1__ = Scan_string18__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = frame__.stack0_2__->TotalStrawberries;
    totalStrawberries = stack0_3__;
    stack0_3__ = totalStrawberries;
    stack1_0__ = 20;
    if (stack0_3__ >= stack1_0__) goto IL_0030;
    frame__.stack0_1__ = Scan_string1647__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string1648__;
    frame__.stack0_4__->endingDialog = frame__.stack1_1__;
    goto IL_008c;
IL_0030:
    stack0_3__ = totalStrawberries;
    stack1_0__ = 50;
    if (stack0_3__ >= stack1_0__) goto IL_0048;
    frame__.stack0_1__ = Scan_string1649__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string1650__;
    frame__.stack0_4__->endingDialog = frame__.stack1_1__;
    goto IL_008c;
IL_0048:
    stack0_3__ = totalStrawberries;
    stack1_0__ = 90;
    if (stack0_3__ >= stack1_0__) goto IL_0060;
    frame__.stack0_1__ = Scan_string1652__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string1653__;
    frame__.stack0_4__->endingDialog = frame__.stack1_1__;
    goto IL_008c;
IL_0060:
    stack0_3__ = totalStrawberries;
    stack1_0__ = 150;
    if (stack0_3__ >= stack1_0__) goto IL_007b;
    frame__.stack0_1__ = Scan_string1654__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string1655__;
    frame__.stack0_4__->endingDialog = frame__.stack1_1__;
    goto IL_008c;
IL_007b:
    frame__.stack0_1__ = Scan_string1656__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string1657__;
    frame__.stack0_4__->endingDialog = frame__.stack1_1__;
IL_008c:
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack3_0__ = Scan_string1651__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_2__->vignettebg = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->vignettebg;
    stack1_0__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_2__->vignette = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->vignette;
    stack1_0__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->vignette;
    frame__.stack0_5__ = Monocle_Image_CenterOrigin(frame__.stack0_5__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->vignette;
    stack1_4__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_5__->Position = stack1_4__;
    frame__.stack0_4__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack3_2__ = level;
    frame__.stack2_4__ = Celeste_CS08_Ending_Cutscene__Celeste_Level(frame__.stack2_3__, frame__.stack3_2__);
    stack3_3__ = 1;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_5__, frame__.stack2_4__, (bool)stack3_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local3__ = frame__.stack3_4__;
    frame__.stack1_2__->cutscene = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__Cutscene_d__16* stack0_1__;
    Celeste_CS08_Ending__Cutscene_d__16* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS08_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_Cutscene__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__Cutscene_d__16);
    Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__Cutscene_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_Ending.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_Player* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_EntityList* stack0_4__;
    Celeste_Textbox* stack0_5__;
    Monocle_Coroutine* stack0_6__;
    Celeste_Textbox* stack1_4__;
    Celeste_CS08_Ending* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
} Celeste_CS08_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_OnEnd__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vignette;
    stack1_0__ = 1;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vignette;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_1__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vignette;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vignette;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_1__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vignette;
    stack1_3__ = 0.0f;
    frame__.stack0_1__->Rotation = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->Speed = stack1_2__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_EntityList_FindFirst_Textbox_(frame__.stack0_4__);
    frame__.stack1_4__ = frame__.stack0_5__;
    if (frame__.stack1_4__ != NULL) goto IL_007a;
    goto IL_007f;
IL_007a:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_007f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->cutscene;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = Celeste_CS08_Ending_EndingRoutine(frame__.stack1_5__);
    stack2_0__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.EndingRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_EndingRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__EndingRoutine_d__18* stack0_1__;
    Celeste_CS08_Ending__EndingRoutine_d__18* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_EndingRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_EndingRoutine(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_EndingRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__EndingRoutine_d__18);
    Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__EndingRoutine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.MaddyTurns()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_MaddyTurns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__MaddyTurns_d__19* stack0_1__;
    Celeste_CS08_Ending__MaddyTurns_d__19* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_MaddyTurns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_MaddyTurns(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_MaddyTurns_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__MaddyTurns_d__19);
    Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__MaddyTurns_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.BadelineEmerges()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_BadelineEmerges_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack0_1__;
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_BadelineEmerges_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_BadelineEmerges(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_BadelineEmerges_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__BadelineEmerges_d__20);
    Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__BadelineEmerges_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.OshiroEnters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_OshiroEnters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroEnters_d__21* stack0_1__;
    Celeste_CS08_Ending__OshiroEnters_d__21* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_OshiroEnters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroEnters(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_OshiroEnters_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__OshiroEnters_d__21);
    Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__OshiroEnters_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.OshiroSettles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_OshiroSettles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroSettles_d__22* stack0_1__;
    Celeste_CS08_Ending__OshiroSettles_d__22* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_OshiroSettles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroSettles(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_OshiroSettles_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_Ending__OshiroSettles_d__22);
    Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_Ending__OshiroSettles_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_Ending.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* stack0_0__;
    Celeste_CS08_Ending* stack1_0__;
    Celeste_CS08_Ending* stack2_0__;
} Celeste_CS08_Ending_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_Update(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->versionAlpha;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->showVersion;
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 5.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->versionAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_Ending.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* stack0_0__;
    Celeste_Settings* stack0_2__;
    System_String* stack0_4__;
    Celeste_CS08_Ending* stack1_1__;
    Celeste_CS08_Ending* stack5_0__;
} Celeste_CS08_Ending_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_Render(Celeste_CS08_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_SpeedrunType stack0_3__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0036;
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_0036:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    stack0_3__ = frame__.stack0_2__->SpeedrunClock;
    if (stack0_3__ == 0) goto IL_006b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->versionAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->version;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->versionAlpha;
    stack2_0__ = 1.0f;
    Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single(frame__.stack0_4__, stack1_0__, stack2_0__);
IL_006b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS08_Ending_VTABLE_DECL__ Celeste_CS08_Ending_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS08_Ending_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS08_Ending_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS08_Ending_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS08_Ending_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS08_Ending_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS08_Ending_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending, "Celeste.CS08_Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending), Celeste_CutsceneEntity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, granny)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, vignette)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, vignettebg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, endingDialog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, cutscene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending, version)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.TimeDisplay

///////////////////////////////////////
// [3] Celeste.CS08_Ending.TimeDisplay.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_TimeDisplay_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending_TimeDisplay* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_CS08_Ending_TimeDisplay* stack1_0__;
} Celeste_CS08_Ending_TimeDisplay_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_CS08_Ending_TimeDisplay_get_RenderPosition(Celeste_CS08_Ending_TimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_TimeDisplay_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_001a;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
IL_001a:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack0_2__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.TimeDisplay..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_TimeDisplay__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending_TimeDisplay* stack0_0__;
    System_String* stack1_1__;
} Celeste_CS08_Ending_TimeDisplay__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_TimeDisplay__ctor__System_String(Celeste_CS08_Ending_TimeDisplay* this__, System_String* time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_TimeDisplay__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = time;
    frame__.stack0_0__->Time = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_Ending.TimeDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending_TimeDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending_TimeDisplay* stack0_0__;
    Celeste_CS08_Ending_TimeDisplay* stack1_0__;
    System_String* stack1_1__;
} Celeste_CS08_Ending_TimeDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending_TimeDisplay_Render(Celeste_CS08_Ending_TimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending_TimeDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CS08_Ending_TimeDisplay_get_RenderPosition(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Time;
    stack2_0__ = 1.0f;
    stack3_0__ = 1;
    stack4_0__ = 0;
    stack5_0__ = 0;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_1__, frame__.stack1_1__, stack2_0__, (bool)stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS08_Ending_TimeDisplay_VTABLE_DECL__ Celeste_CS08_Ending_TimeDisplay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_CS08_Ending_TimeDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending_TimeDisplay, "Celeste.CS08_Ending+TimeDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending_TimeDisplay), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending_TimeDisplay, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending_TimeDisplay, Time)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<BadelineEmerges>d__20

extern /* public sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32(Celeste_CS08_Ending__BadelineEmerges_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20_System_IDisposable_Dispose(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<BadelineEmerges>d__20

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack0_0__;
} Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32(Celeste_CS08_Ending__BadelineEmerges_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__BadelineEmerges_d__20_System_IDisposable_Dispose(Celeste_CS08_Ending__BadelineEmerges_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_DisplacementRenderer* stack0_4__;
    Celeste_DisplacementRenderer_Burst* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_Player* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_BadelineDummy* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Celeste_CS08_Ending* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_BadelineDummy* stack1_4__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_CS08_Ending* stack2_1__;
    Celeste_Player* stack2_2__;
    Celeste_BadelineDummy* stack2_4__;
    Celeste_BadelineDummy* stack3_1__;
} Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext(Celeste_CS08_Ending__BadelineEmerges_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_PlayerInventory* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if (stack0_1__ == stack1_0__) goto IL_010b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 0.5f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_5__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    stack0_7__ = &frame__.stack0_6__->Inventory;
    stack1_0__ = 1;
    stack0_7__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_4__, stack2_3__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_1__->badeline = frame__.stack2_4__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_9__ = Scan_string1593__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->badeline;
    frame__.stack0_12__ = frame__.stack0_11__->Sprite;
    stack0_13__ = &frame__.stack0_12__->Scale;
    stack1_5__ = 1.0f;
    stack0_13__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->badeline;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = frame__.stack2_2__->Position;
    stack3_0__ = -12.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    stack3_3__ = 1;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_4__, stack3_3__);
    stack4_1__ = 0;
    stack5_1__ = 0;
    stack6_1__ = 0;
    frame__.stack1_6__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, stack2_3__, stack3_4__, (bool)stack4_1__, (bool)stack5_1__, (bool)stack6_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__BadelineEmerges_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<BadelineEmerges>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__BadelineEmerges_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__BadelineEmerges_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__BadelineEmerges_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__BadelineEmerges_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__BadelineEmerges_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__BadelineEmerges_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__BadelineEmerges_d__20, "Celeste.CS08_Ending+<BadelineEmerges>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__BadelineEmerges_d__20), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__BadelineEmerges_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__BadelineEmerges_d__20, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__BadelineEmerges_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__BadelineEmerges_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__BadelineEmerges_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<Cutscene>d__16

extern /* public sealed */ void Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32(Celeste_CS08_Ending__Cutscene_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__Cutscene_d__16_System_IDisposable_Dispose(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ void Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<Cutscene>d__16

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<Cutscene>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__Cutscene_d__16* stack0_0__;
} Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32(Celeste_CS08_Ending__Cutscene_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<Cutscene>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__Cutscene_d__16_System_IDisposable_Dispose(Celeste_CS08_Ending__Cutscene_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<Cutscene>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__Cutscene_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_CS08_Ending__Cutscene_d__16* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_ScreenWipe* stack0_4__;
    Celeste_FadeWipe* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_7__;
    Monocle_Image* stack0_8__;
    Monocle_Ease_Easer* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS08_Ending* stack1_4__;
    Celeste_Player* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_String* stack1_8__;
    Celeste_FadeWipe* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Monocle_Image* stack1_12__;
    Celeste_CS08_Ending__Cutscene_d__16* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_Level* stack1_17__;
    Monocle_EntityList* stack1_18__;
    Celeste_NPC08_Granny* stack1_19__;
    Celeste_NPC08_Theo* stack1_20__;
    Monocle_Tracker* stack1_21__;
    Celeste_CS08_Ending* stack2_2__;
    Celeste_Player* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    Monocle_Ease_Easer* stack2_6__;
    Celeste_CS08_Ending__Cutscene_d__16* stack2_8__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_CS08_Ending__Cutscene_d__16* stack3_2__;
    Celeste_CS08_Ending* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
    Celeste_CS08_Ending__Cutscene_d__16* stack5_3__;
} Celeste_CS08_Ending__Cutscene_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__Cutscene_d__16_MoveNext(Celeste_CS08_Ending__Cutscene_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_11__;
    Microsoft_Xna_Framework_Vector2* stack1_16__;
    untyped_ptr stack1_22__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_0__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    float stack5_4__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__Cutscene_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 38 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00ea;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0124;
    if ((uint32_t)stack0_1__ == 3u) goto IL_015b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01dd;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0212;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0242;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0262;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0347;
    if ((uint32_t)stack0_1__ == 10u) goto IL_03aa;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0457;
    if ((uint32_t)stack0_1__ == 12u) goto IL_04a7;
    if ((uint32_t)stack0_1__ == 13u) goto IL_04c8;
    if ((uint32_t)stack0_1__ == 14u) goto IL_05a6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_1__ = 164.0f;
    stack2_0__ = 120.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 2.0f;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_3__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Wipe;
    frame__.stack0_4__->vptr0__->Cancel(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_0__ = 1;
    stack2_1__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_1__);
    goto IL_00f1;
IL_0098:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_17__ = frame__.stack1_13__->level;
    frame__.stack1_18__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack1_17__);
    frame__.stack1_19__ = Monocle_EntityList_FindFirst_NPC08_Granny_(frame__.stack1_18__);
    frame__.stack0_2__->granny = frame__.stack1_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_17__ = frame__.stack1_13__->level;
    frame__.stack1_18__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack1_17__);
    frame__.stack1_20__ = Monocle_EntityList_FindFirst_NPC08_Theo_(frame__.stack1_18__);
    frame__.stack0_2__->theo = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_17__ = frame__.stack1_13__->level;
    frame__.stack1_21__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_17__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_21__);
    frame__.stack0_2__->player = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ea:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00f1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    if (frame__.stack0_6__ == NULL) goto IL_0098;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_7__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0124:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->player;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack2_4__ = (int32_t)stack2_0__;
    stack3_0__ = 16;
    stack2_4__ = stack2_4__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_5__, stack2_4__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string1658__;
    stack2_4__ = 4;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS08_Ending_BadelineEmerges;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS08_Ending_OshiroEnters;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS08_Ending_OshiroSettles;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS08_Ending_MaddyTurns;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_6__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 0;
    stack2_1__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_1__);
    frame__.fadeWipe = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.fadeWipe;
    stack1_1__ = 1.5f;
    frame__.stack0_5__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.fadeWipe;
    frame__.stack1_6__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0212:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string1659__;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_6__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0242:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0262:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignettebg;
    stack1_0__ = 1;
    frame__.stack0_8__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_0__ = 1;
    frame__.stack0_8__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignettebg;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_8__->Color = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.0f;
    stack1_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_0__);
    frame__.stack0_8__->Color = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_4__->vignette;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__2 = stack1_1__;
    goto IL_0360;
IL_02c7:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_6__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_p6_5__2;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_3__);
    stack1_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_0__);
    frame__.stack0_8__->Color = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_3__ = 0.25f;
    stack4_0__ = 1.0f;
    frame__.stack5_3__ = this__;
    stack5_4__ = frame__.stack5_3__->_p6_5__2;
    stack4_0__ = stack4_0__ - stack5_4__;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_3__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_8__->Scale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_1__ = 0.05f;
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_p6_5__2;
    stack2_0__ = stack2_0__ - stack3_3__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_8__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0347:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p6_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__2 = stack1_1__;
IL_0360:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_p6_5__2;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_02c7;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_8__->Color = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignettebg;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_8__->Color = stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_p6_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p4_5__3 = stack1_1__;
    goto IL_0477;
IL_03cc:
    frame__.stack0_10__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p4_5__3;
    stack0_9__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_10__, stack1_1__);
    num = stack0_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    stack2_7__ = Celeste_Celeste_get_TargetCenter();
    stack3_3__ = 0.0f;
    stack4_0__ = 140.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_0__);
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_7__, stack3_4__);
    stack3_3__ = num;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_7__, stack3_3__);
    frame__.stack0_8__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 0.65f;
    stack3_3__ = 0.35f;
    stack4_0__ = 1.0f;
    stack5_4__ = num;
    stack4_0__ = stack4_0__ - stack5_4__;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_3__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_8__->Scale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_1__ = -0.025f;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_8__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0457:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p4_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_p6_5__2;
    stack2_0__ = stack2_0__ / stack3_3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p4_5__3 = stack1_1__;
IL_0477:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_p4_5__3;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_03cc;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_4__->endingDialog;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_6__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04a7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack0_0__->_p6_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_4__->vignette;
    stack1_2__ = frame__.stack1_12__->Position;
    frame__.stack0_0__->_posFrom_5__4 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_4__->vignette;
    stack1_1__ = frame__.stack1_12__->Rotation;
    frame__.stack0_0__->_p4_5__3 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_4__->vignette;
    stack1_16__ = &frame__.stack1_12__->Scale;
    stack1_1__ = stack1_16__->X;
    frame__.stack0_0__->_scaleFrom_5__5 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
    goto IL_05c6;
IL_0522:
    frame__.stack0_10__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p_5__6;
    stack0_9__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_10__, stack1_1__);
    num2 = stack0_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    frame__.stack1_13__ = this__;
    stack1_2__ = frame__.stack1_13__->_posFrom_5__4;
    stack2_7__ = Celeste_Celeste_get_TargetCenter();
    stack3_3__ = num2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_7__, stack3_3__);
    frame__.stack0_8__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_8__ = this__;
    stack2_0__ = frame__.stack2_8__->_scaleFrom_5__5;
    stack3_3__ = 1.0f;
    stack4_0__ = num2;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_0__, stack3_3__, stack4_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_8__->Scale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->vignette;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p4_5__3;
    stack2_0__ = 0.0f;
    stack3_3__ = num2;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_3__);
    frame__.stack0_8__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    stack1_1__ = frame__.stack1_13__->_p_5__6;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_p6_5__2;
    stack2_0__ = stack2_0__ / stack3_3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
IL_05c6:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_p_5__6;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_0522;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_17__ = frame__.stack1_13__->level;
    stack2_4__ = 0;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_17__, (bool)stack2_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<Cutscene>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__Cutscene_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<Cutscene>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__Cutscene_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<Cutscene>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__Cutscene_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__Cutscene_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__Cutscene_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__Cutscene_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__Cutscene_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__Cutscene_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__Cutscene_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__Cutscene_d__16, "Celeste.CS08_Ending+<Cutscene>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__Cutscene_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__Cutscene_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__Cutscene_d__16, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__Cutscene_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending__Cutscene_d__16, Microsoft_Xna_Framework_Vector2, _posFrom_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__Cutscene_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__Cutscene_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__Cutscene_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<EndingRoutine>d__18

extern /* public sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32(Celeste_CS08_Ending__EndingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18_System_IDisposable_Dispose(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<EndingRoutine>d__18

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__EndingRoutine_d__18* stack0_0__;
} Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32(Celeste_CS08_Ending__EndingRoutine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__EndingRoutine_d__18_System_IDisposable_Dispose(Celeste_CS08_Ending__EndingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    System_String* text;
    Celeste_CS08_Ending__EndingRoutine_d__18* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_SaveData* stack0_4__;
    System_String* stack0_10__;
    Monocle_VirtualButton* stack0_12__;
    Celeste_ScreenWipe* stack0_14__;
    Celeste_StrawberriesCounter* stack0_16__;
    Celeste_DeathsCounter* stack0_17__;
    Celeste_CS08_Ending_TimeDisplay* stack0_18__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_4__;
    Celeste_StrawberriesCounter* stack1_5__;
    Celeste_DeathsCounter* stack1_6__;
    Celeste_CS08_Ending_TimeDisplay* stack1_7__;
    Celeste_CS08_Ending__EndingRoutine_d__18* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_String* stack2_0__;
    Celeste_SaveData* stack2_1__;
    Monocle_Ease_Easer* stack2_4__;
    Celeste_SaveData* stack3_1__;
    Celeste_CS08_Ending__EndingRoutine_d__18* stack3_3__;
} Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext(Celeste_CS08_Ending__EndingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_TimeSpan timeSpan;
    memset(&timeSpan, 0x00, sizeof timeSpan);
    int32_t local4__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int64_t stack0_5__;
    System_TimeSpan stack0_6__;
    System_TimeSpan* stack0_7__;
    double stack0_8__;
    int32_t* stack0_9__;
    float stack0_11__;
    bool stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    int32_t stack1_0__;
    float stack1_1__;
    System_TimeSpan* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    untyped_ptr stack1_12__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0066;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01f2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0241;
    if ((uint32_t)stack0_1__ == 4u) goto IL_025a;
    if ((uint32_t)stack0_1__ == 5u) goto IL_028d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack0_3__->InCutscene = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0066:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = frame__.stack0_4__->Time;
    stack0_6__ = System_TimeSpan_FromTicks__System_Int64(stack0_5__);
    timeSpan = stack0_6__;
    stack0_7__ = &timeSpan;
    stack0_8__ = System_TimeSpan_get_TotalHours(stack0_7__);
    stack0_1__ = (int32_t)stack0_8__;
    local4__ = stack0_1__;
    stack0_9__ = &local4__;
    frame__.stack0_10__ = System_Int32_ToString(stack0_9__);
    stack1_3__ = &timeSpan;
    frame__.stack2_0__ = Scan_string1660__;
    frame__.stack1_4__ = System_TimeSpan_ToString__System_String(stack1_3__, frame__.stack2_0__);
    frame__.stack0_10__ = System_String_Concat__System_String_System_String(frame__.stack0_10__, frame__.stack1_4__);
    frame__.text = frame__.stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_1__ = *Celeste_SaveData_Instance_REF__;
    stack2_2__ = frame__.stack2_1__->TotalStrawberries;
    stack3_0__ = 175;
    stack4_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_StrawberriesCounter);
    Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(frame__.stack1_5__, (bool)stack1_0__, stack2_2__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__->_strawbs_5__2 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_2__ = 1;
    frame__.stack3_1__ = *Celeste_SaveData_Instance_REF__;
    stack3_0__ = frame__.stack3_1__->TotalDeaths;
    stack4_0__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_DeathsCounter);
    Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32(frame__.stack1_6__, (Celeste_AreaMode)stack1_0__, (bool)stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->_deaths_5__3 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.text;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS08_Ending_TimeDisplay);
    Celeste_CS08_Ending_TimeDisplay__ctor__System_String(frame__.stack1_7__, frame__.stack1_4__);
    frame__.stack0_0__->_time_5__4 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.text;
    stack2_3__ = 1.0f;
    stack1_1__ = Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->_timeWidth_5__5 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_5__ = frame__.stack1_8__->_strawbs_5__2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_6__ = frame__.stack1_8__->_deaths_5__3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_7__ = frame__.stack1_8__->_time_5__4;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 960.0f;
    stack2_3__ = 1180.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_3__);
    frame__.stack0_0__->_from_5__6 = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 960.0f;
    stack2_3__ = 940.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_3__);
    frame__.stack0_0__->_to_5__7 = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__8 = stack1_1__;
    goto IL_0211;
IL_014f:
    frame__.stack0_0__ = this__;
    stack0_15__ = frame__.stack0_0__->_from_5__6;
    frame__.stack1_8__ = this__;
    stack1_9__ = frame__.stack1_8__->_to_5__7;
    frame__.stack2_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_p_5__8;
    stack2_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_2__);
    stack0_15__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_15__, stack1_9__, stack2_3__);
    val = stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->_strawbs_5__2;
    stack1_9__ = val;
    stack2_3__ = -170.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_2__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_5__);
    frame__.stack0_16__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->_deaths_5__3;
    stack1_9__ = val;
    stack2_3__ = 170.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_2__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_5__);
    frame__.stack0_17__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->_time_5__4;
    stack1_9__ = val;
    stack2_3__ = 0.0f;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_timeWidth_5__5;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack3_2__ = 100.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_2__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_5__);
    frame__.stack0_18__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_1__ = frame__.stack1_8__->_p_5__8;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.5f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_p_5__8 = stack1_1__;
IL_0211:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_p_5__8;
    stack1_1__ = 1.0f;
    if (stack0_11__ < stack1_1__) goto IL_014f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->showVersion = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0241:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0261;
IL_024a:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_025a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0261:
    frame__.stack0_12__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_13__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_12__);
    if (stack0_13__ == false) goto IL_024a;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->showVersion = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 0;
    stack2_2__ = 0;
    stack3_0__ = 0;
    frame__.stack0_14__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_2__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__EndingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__EndingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<EndingRoutine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__EndingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__EndingRoutine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__EndingRoutine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__EndingRoutine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__EndingRoutine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__EndingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__EndingRoutine_d__18, "Celeste.CS08_Ending+<EndingRoutine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__EndingRoutine_d__18), System_Object, 7, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__EndingRoutine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__EndingRoutine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__EndingRoutine_d__18, _strawbs_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__EndingRoutine_d__18, _deaths_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__EndingRoutine_d__18, _time_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending__EndingRoutine_d__18, Microsoft_Xna_Framework_Vector2, _from_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending__EndingRoutine_d__18, Microsoft_Xna_Framework_Vector2, _to_5__7)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__EndingRoutine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__EndingRoutine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__EndingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<MaddyTurns>d__19

extern /* public sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32(Celeste_CS08_Ending__MaddyTurns_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19_System_IDisposable_Dispose(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<MaddyTurns>d__19

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__MaddyTurns_d__19* stack0_0__;
} Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32(Celeste_CS08_Ending__MaddyTurns_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__MaddyTurns_d__19_System_IDisposable_Dispose(Celeste_CS08_Ending__MaddyTurns_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    Celeste_CS08_Ending__MaddyTurns_d__19* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS08_Ending* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext(Celeste_CS08_Ending__MaddyTurns_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_Facings stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Facing;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__MaddyTurns_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__MaddyTurns_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<MaddyTurns>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__MaddyTurns_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__MaddyTurns_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__MaddyTurns_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__MaddyTurns_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__MaddyTurns_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__MaddyTurns_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__MaddyTurns_d__19, "Celeste.CS08_Ending+<MaddyTurns>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__MaddyTurns_d__19), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__MaddyTurns_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__MaddyTurns_d__19, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__MaddyTurns_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__MaddyTurns_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__MaddyTurns_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<OshiroEnters>d__21

extern /* public sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32(Celeste_CS08_Ending__OshiroEnters_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<OshiroEnters>d__21

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroEnters_d__21* stack0_0__;
} Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32(Celeste_CS08_Ending__OshiroEnters_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroEnters_d__21_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroEnters_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_OshiroSprite* component;
    Monocle_Entity* local5__;
    Celeste_CS08_Ending__OshiroEnters_d__21* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_FadeWipe* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_BadelineDummy* stack0_7__;
    Celeste_PlayerSprite* stack0_8__;
    Celeste_NPC08_Granny* stack0_10__;
    Celeste_NPC08_Theo* stack0_11__;
    Celeste_OshiroSprite* stack0_12__;
    Monocle_Entity* stack0_13__;
    Celeste_FadeWipe* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS08_Ending* stack1_5__;
    Celeste_NPC08_Granny* stack1_6__;
    Celeste_Player* stack1_7__;
    Celeste_NPC08_Theo* stack1_8__;
    Monocle_Entity* stack1_9__;
    Celeste_OshiroSprite* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS08_Ending* stack2_2__;
    Celeste_NPC08_Granny* stack2_3__;
    Monocle_Entity* stack2_5__;
    Celeste_CS08_Ending* stack3_1__;
    Celeste_NPC08_Granny* stack3_2__;
    Monocle_Entity* stack3_3__;
} Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext(Celeste_CS08_Ending__OshiroEnters_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_12__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008a;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b8;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.fadeWipe = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.fadeWipe;
    stack1_1__ = 1.5f;
    frame__.stack0_4__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.fadeWipe;
    frame__.stack1_3__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    x = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->granny;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
    stack2_1__ = 8.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->badeline;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_5__->player;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_7__);
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_5__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->badeline;
    frame__.stack0_8__ = frame__.stack0_7__->Sprite;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_1__ = -1.0f;
    stack0_9__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->granny;
    stack1_1__ = x;
    stack2_1__ = 8.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_10__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->theo;
    frame__.stack1_8__ = frame__.stack0_11__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_8__);
    stack2_1__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_11__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->granny;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 24.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->granny;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_5__, stack2_4__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local5__ = frame__.stack3_3__;
    frame__.stack1_5__->oshiro = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local5__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, frame__.stack1_9__);
    stack0_1__ = 1;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
    Celeste_OshiroSprite__ctor__System_Int32(frame__.stack0_12__, stack0_1__);
    frame__.component = frame__.stack0_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->oshiro;
    frame__.stack1_10__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_13__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_0__);
    frame__.fadeWipe = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.fadeWipe;
    stack1_1__ = 1.0f;
    frame__.stack0_4__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01f5;
IL_01c1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->oshiro;
    frame__.stack1_9__ = frame__.stack0_13__;
    stack1_1__ = Monocle_Entity_get_Y(frame__.stack1_9__);
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 32.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    Monocle_Entity_set_Y__System_Single(frame__.stack0_13__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01f5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->oshiro;
    stack0_6__ = Monocle_Entity_get_Y(frame__.stack0_13__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->granny;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    stack2_1__ = 4.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_6__ > stack1_1__) goto IL_01c1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroEnters_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroEnters_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroEnters>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroEnters_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__OshiroEnters_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroEnters_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__OshiroEnters_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroEnters_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroEnters_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__OshiroEnters_d__21, "Celeste.CS08_Ending+<OshiroEnters>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__OshiroEnters_d__21), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__OshiroEnters_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__OshiroEnters_d__21, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroEnters_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroEnters_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroEnters_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<OshiroSettles>d__22

extern /* public sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32(Celeste_CS08_Ending__OshiroSettles_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_Ending.<OshiroSettles>d__22

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroSettles_d__22* stack0_0__;
} Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32(Celeste_CS08_Ending__OshiroSettles_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroSettles_d__22_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroSettles_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending* local1__;
    Celeste_CS08_Ending__OshiroSettles_d__22* stack0_0__;
    Celeste_CS08_Ending* stack0_2__;
    Celeste_NPC08_Granny* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_Entity* stack0_7__;
    Celeste_CS08_Ending* stack1_1__;
    Monocle_Entity* stack1_2__;
    Celeste_CS08_Ending__OshiroSettles_d__22* stack1_5__;
    Celeste_CS08_Ending__OshiroSettles_d__22* stack2_2__;
    Celeste_CS08_Ending__OshiroSettles_d__22* stack3_1__;
} Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext(Celeste_CS08_Ending__OshiroSettles_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_009e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 40.0f;
    stack3_0__ = 8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_0__->_to_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
    goto IL_00b7;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->oshiro;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_p_5__4;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_7__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
IL_00b7:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_4__ = 1.0f;
    if (stack0_3__ < stack1_4__) goto IL_006c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->granny;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_4__ = 1.0f;
    stack0_6__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroSettles_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroSettles_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_Ending.<OshiroSettles>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_Ending__OshiroSettles_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_Ending__OshiroSettles_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroSettles_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_Ending__OshiroSettles_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroSettles_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_Ending__OshiroSettles_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_Ending__OshiroSettles_d__22, "Celeste.CS08_Ending+<OshiroSettles>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_Ending__OshiroSettles_d__22), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__OshiroSettles_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_Ending__OshiroSettles_d__22, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending__OshiroSettles_d__22, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS08_Ending__OshiroSettles_d__22, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroSettles_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroSettles_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_Ending__OshiroSettles_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
