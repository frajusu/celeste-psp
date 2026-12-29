// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiChapterSelect

extern int32_t* Celeste_OuiChapterSelect_scarfSegmentSize_HANDLER__(void);
/* private const */ #define Celeste_OuiChapterSelect_scarfSegmentSize_REF__ (Celeste_OuiChapterSelect_scarfSegmentSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect

extern /* private */ int32_t Celeste_OuiChapterSelect_get_area(Celeste_OuiChapterSelect* this__);
extern /* private */ void Celeste_OuiChapterSelect_set_area__System_Int32(Celeste_OuiChapterSelect* this__, int32_t value);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_EaseOut__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_AutoAdvanceRoutine(Celeste_OuiChapterSelect* this__);
extern /* private */ void Celeste_OuiChapterSelect_EaseCamera(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh8Unlock(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_SetupCh9Unlock(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean(Celeste_OuiChapterSelect* this__, bool easeCamera);
extern /* private */ void Celeste_OuiChapterSelect__Update_b__22_0(Celeste_OuiChapterSelect* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiChapterSelect_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_OuiChapterSelect_scarfSegmentSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiChapterSelect__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiChapterSelect_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_OuiChapterSelect_scarfSegmentSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelect_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelect__TryIntialize__();
    }
    return &Celeste_OuiChapterSelect_scarfSegmentSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.get_area()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_get_area_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_OuiChapterSelect_get_area_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiChapterSelect_get_area(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_get_area_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->LastArea;
    stack0_2__ = stack0_1__->ID;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.set_area(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_set_area__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_OuiChapterSelect_set_area__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_set_area__System_Int32(Celeste_OuiChapterSelect* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_set_area__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->LastArea;
    stack1_0__ = value;
    stack0_1__->ID = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.IsStart(Celeste.Overworld,Celeste.Overworld.StartMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_1__;
    Celeste_OuiChapterSelect* stack1_1__;
} Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiChapterSelect* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Overworld_StartMode stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    stack1_0__ = 2;
    if (stack0_0__ == stack1_0__) goto IL_0008;
    stack0_0__ = start;
    stack1_0__ = 3;
    if (stack0_0__ != stack1_0__) goto IL_0014;
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_1__);
    frame__.stack0_1__->indexToSnap = stack1_0__;
IL_0014:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* back;
    Celeste_OuiChapterSelect* stack0_0__;
    System_Collections_Generic_List_AreaData_* stack0_1__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_6__;
    Celeste_OuiChapterSelectIcon* stack0_7__;
    Monocle_Scene* stack0_8__;
    il2c_arraytype(Monocle_MTexture)* stack0_9__;
    Monocle_Scene* stack1_0__;
    Celeste_OuiChapterSelect* stack1_2__;
    Monocle_MTexture* stack1_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    System_Collections_Generic_List_AreaData_* stack1_5__;
    Celeste_AreaData* stack1_6__;
    System_String* stack1_7__;
    Celeste_OuiChapterSelectIcon* stack1_9__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack1_10__;
    System_String* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Celeste_OuiChapterSelect* stack2_3__;
    Monocle_MTexture* stack3_0__;
    Celeste_OuiChapterSelect* stack5_1__;
    Monocle_MTexture* stack5_2__;
} Celeste_OuiChapterSelect_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_Added__Monocle_Scene(Celeste_OuiChapterSelect* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t count = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_5__;
    int32_t stack1_1__;
    uintptr_t stack1_8__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_AreaData_Areas_REF__;
    stack0_2__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack0_1__);
    count = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00b0;
IL_0019:
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_0__ = i;
    frame__.stack1_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    frame__.stack1_7__ = frame__.stack1_6__->Icon;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_7__);
    frame__.mTexture = frame__.stack0_4__;
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_0__ = i;
    frame__.stack1_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    frame__.stack1_7__ = frame__.stack1_6__->Icon;
    frame__.stack2_1__ = Scan_string3808__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    stack0_5__ = Monocle_Atlas_Has__System_String(frame__.stack0_3__, frame__.stack1_7__);
    if (stack0_5__ != false) goto IL_005d;
    frame__.stack0_4__ = frame__.mTexture;
    goto IL_0081;
IL_005d:
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_0__ = i;
    frame__.stack1_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    frame__.stack1_7__ = frame__.stack1_6__->Icon;
    frame__.stack2_1__ = Scan_string3808__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_7__);
IL_0081:
    frame__.back = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->icons;
    stack1_1__ = i;
    frame__.stack2_2__ = frame__.mTexture;
    frame__.stack3_0__ = frame__.back;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon);
    Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture(frame__.stack1_9__, stack1_1__, frame__.stack2_2__, frame__.stack3_0__);
    System_Collections_Generic_List_OuiChapterSelectIcon__Add__Celeste_OuiChapterSelectIcon(frame__.stack0_6__, frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_10__ = frame__.stack1_2__->icons;
    stack2_0__ = i;
    frame__.stack1_9__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack1_10__, stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_9__);
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00b0:
    stack0_2__ = i;
    stack1_1__ = count;
    if (stack0_2__ < stack1_1__) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->scarf;
    stack1_1__ = Monocle_MTexture_get_Height(frame__.stack1_3__);
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack1_4__ = il2c_new_array(Monocle_MTexture, stack1_1__);
    frame__.stack0_0__->scarfSegments = frame__.stack1_4__;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0100;
IL_00d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->scarfSegments;
    stack1_1__ = j;
    frame__.stack2_3__ = this__;
    frame__.stack2_2__ = frame__.stack2_3__->scarf;
    stack3_1__ = 0;
    stack4_0__ = j;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ * stack5_0__;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->scarf;
    stack5_0__ = Monocle_MTexture_get_Width(frame__.stack5_2__);
    stack6_0__ = 2;
    stack7_0__ = NULL;
    frame__.stack2_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    il2c_array_item(frame__.stack0_9__, Monocle_MTexture*, stack1_1__) = frame__.stack2_2__;
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_0100:
    stack0_2__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->scarfSegments;
    stack1_8__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    if (stack0_2__ < stack1_1__) goto IL_00d4;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->indexToSnap;
    stack1_1__ = 0;
    if (stack0_2__ < stack1_1__) goto IL_0137;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->indexToSnap;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->icons;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->indexToSnap;
    frame__.stack0_7__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_6__, stack1_1__);
    Celeste_OuiChapterSelectIcon_SnapToSelected(frame__.stack0_7__);
IL_0137:
    frame__.stack0_0__ = this__;
    stack1_1__ = -20;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_1__;
    Celeste_OuiChapterSelect__Enter_d__17* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiChapterSelect_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_Enter__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__Enter_d__17);
    Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = from;
    frame__.stack1_0__->from = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__Enter_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Leave_d__18* stack0_1__;
    Celeste_OuiChapterSelect__Leave_d__18* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiChapterSelect_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_Leave__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__Leave_d__18);
    Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__Leave_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.EaseOut(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_EaseOut__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_1__;
    Celeste_OuiChapterSelect__EaseOut_d__19* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiChapterSelect_EaseOut__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_EaseOut__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_EaseOut__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__EaseOut_d__19);
    Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__EaseOut_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.AdvanceToNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_AdvanceToNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_OuiChapterSelect* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_OuiChapterSelect_AdvanceToNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_AdvanceToNext(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_AdvanceToNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->autoAdvancing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_1__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->disableInput = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_OuiChapterSelect_AutoAdvanceRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.AutoAdvanceRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_AutoAdvanceRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack0_1__;
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
} Celeste_OuiChapterSelect_AutoAdvanceRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_AutoAdvanceRoutine(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_AutoAdvanceRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21);
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_0__;
    Celeste_AreaData* stack0_3__;
    Monocle_VirtualButton* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Overworld* stack0_8__;
    Celeste_OuiMainMenu* stack0_9__;
    Celeste_Maddy3D* stack0_10__;
    Celeste_OuiJournal* stack0_11__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_13__;
    Celeste_OuiChapterSelectIcon* stack0_14__;
    Celeste_SaveData* stack0_15__;
    Celeste_OuiChapterPanel* stack0_17__;
    Celeste_OuiChapterSelect* stack1_0__;
    System_Collections_Generic_List_AreaData_* stack1_3__;
    Celeste_SaveData* stack1_4__;
    System_Action* stack1_5__;
    Celeste_OuiChapterSelect* stack2_1__;
} Celeste_OuiChapterSelect_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_Update(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack0_12__;
    Celeste_AreaKey* stack0_16__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_6__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_0296;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disableInput;
    if (stack0_1__ != false) goto IL_0296;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->inputDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    stack1_2__ = 0;
    if (stack0_2__ < stack1_2__) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_3__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_3__);
    if (stack0_2__ >= stack1_2__) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack0_3__ = Celeste_AreaData_Get__System_Int32(stack0_2__);
    stack0_4__ = frame__.stack0_3__->TitleBaseColor;
    Celeste_Input_SetLightbarColor__Microsoft_Xna_Framework_Color(stack0_4__);
IL_0058:
    frame__.stack0_5__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_0091;
    frame__.stack0_6__ = Scan_string3310__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_9__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_10__ = frame__.stack0_8__->Maddy;
    stack1_2__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
    goto IL_0296;
IL_0091:
    frame__.stack0_5__ = *Celeste_Input_MenuJournal_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_00c1;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->journalEnabled;
    if (stack0_1__ == false) goto IL_00c1;
    frame__.stack0_6__ = Scan_string3809__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_11__ = Celeste_Overworld_Goto_OuiJournal_(frame__.stack0_8__);
    goto IL_0296;
IL_00c1:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->inputDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_12__ <= stack1_1__)) goto IL_0296;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_013f;
    frame__.stack0_5__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_013f;
    frame__.stack0_6__ = Scan_string3810__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    local0__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local0__;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->icons;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack0_14__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_13__, stack1_2__);
    stack1_2__ = -1;
    Celeste_OuiChapterSelectIcon_Hovered__System_Int32(frame__.stack0_14__, stack1_2__);
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_10__ = frame__.stack0_8__->Maddy;
    stack1_2__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
    goto IL_0296;
IL_013f:
    frame__.stack0_5__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_0206;
    frame__.stack0_15__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = frame__.stack0_15__->AssistMode;
    if (stack0_1__ == false) goto IL_0180;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_4__->UnlockedAreas;
    if (stack0_2__ != stack1_2__) goto IL_0180;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = Celeste_SaveData_get_MaxAssistArea(frame__.stack1_4__);
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_2__;
    goto IL_0181;
IL_0180:
    stack0_2__ = 0;
IL_0181:
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_4__->UnlockedAreas;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_2__;
    stack1_6__ = flag;
    stack0_2__ = stack0_2__ | stack1_6__;
    if (stack0_2__ == 0) goto IL_0296;
    frame__.stack0_6__ = Scan_string3812__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    local0__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local0__;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ + stack2_3__;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->icons;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack0_14__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_13__, stack1_2__);
    stack1_2__ = 1;
    Celeste_OuiChapterSelectIcon_Hovered__System_Int32(frame__.stack0_14__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_4__->UnlockedAreas;
    if (stack0_2__ > stack1_2__) goto IL_01f0;
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_0__);
IL_01f0:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_10__ = frame__.stack0_8__->Maddy;
    stack1_2__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
    goto IL_0296;
IL_0206:
    frame__.stack0_5__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_0296;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->icons;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack0_14__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_13__, stack1_2__);
    stack0_1__ = frame__.stack0_14__->AssistModeUnlockable;
    if (stack0_1__ == false) goto IL_026f;
    frame__.stack0_6__ = Scan_string3811__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    stack1_2__ = 0;
    frame__.stack0_8__->ShowInputUI = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->icons;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack0_14__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_13__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack2_4__ = (intptr_t)Celeste_OuiChapterSelect__Update_b__22_0;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_0__, stack2_4__);
    Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action(frame__.stack0_14__, frame__.stack1_5__);
    goto IL_0296;
IL_026f:
    frame__.stack0_6__ = Scan_string3813__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_15__ = *Celeste_SaveData_Instance_REF__;
    stack0_16__ = &frame__.stack0_15__->LastArea;
    stack1_2__ = 0;
    stack0_16__->Mode = (Celeste_AreaMode)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_17__ = Celeste_Overworld_Goto_OuiChapterPanel_(frame__.stack0_8__);
IL_0296:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->display;
    if (stack2_2__ != false) goto IL_02ac;
    stack2_0__ = 0.0f;
    goto IL_02b1;
IL_02ac:
    stack2_0__ = 1.0f;
IL_02b1:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->ease = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->journalEase;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->display;
    if (stack2_2__ == false) goto IL_02ed;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->disableInput;
    if (stack2_2__ != false) goto IL_02ed;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Focused;
    if (stack2_2__ == false) goto IL_02ed;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->journalEnabled;
    if (stack2_2__ != false) goto IL_02f4;
IL_02ed:
    stack2_0__ = 0.0f;
    goto IL_02f9;
IL_02f4:
    stack2_0__ = 1.0f;
IL_02f9:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->journalEase = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelect.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_2__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Monocle_VirtualButton* stack0_6__;
    Monocle_Ease_Easer* stack0_7__;
    il2c_arraytype(Monocle_MTexture)* stack0_8__;
    Celeste_OuiChapterSelect* stack1_1__;
    il2c_arraytype(Monocle_MTexture)* stack1_2__;
    System_String* stack1_5__;
    Monocle_Scene* stack1_7__;
    Celeste_OuiChapterSelect* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Ease_Easer* stack2_4__;
    System_String* stack2_6__;
    il2c_arraytype(Monocle_MTexture)* stack2_8__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_OuiChapterSelect* stack3_2__;
    Celeste_OuiChapterSelect* stack4_1__;
    Monocle_Ease_Easer* stack4_2__;
    Celeste_OuiChapterSelect* stack5_0__;
} Celeste_OuiChapterSelect_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_Render(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;
    float stack0_3__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    double stack1_8__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    uintptr_t stack2_9__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack4_3__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 960.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->scarf;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_1__);
    stack2_2__ = -stack2_2__;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->ease;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_0__);
    stack2_3__ = stack2_3__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_3__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00b5;
IL_003c:
    frame__.stack0_7__ = *Monocle_Ease_CubeIn_REF__;
    stack1_4__ = i;
    stack1_0__ = (float)stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_8__ = frame__.stack2_0__->scarfSegments;
    stack2_9__ = (uintptr_t)frame__.stack2_8__->Length;
    stack2_2__ = (int32_t)stack2_9__;
    stack2_3__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ / stack2_3__;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_7__, stack1_0__);
    num = stack0_3__;
    stack0_3__ = num;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    stack1_0__ = frame__.stack1_7__->RawTimeActive;
    stack2_3__ = 4.0f;
    stack1_0__ = stack1_0__ * stack2_3__;
    stack2_2__ = i;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.05f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_3__;
    stack1_8__ = (double)stack1_0__;
    stack1_8__ = System_Math_Sin__System_Double(stack1_8__);
    stack1_0__ = (float)stack1_8__;
    stack0_3__ = stack0_3__ * stack1_0__;
    stack1_0__ = 4.0f;
    stack0_3__ = stack0_3__ * stack1_0__;
    stack1_0__ = num;
    stack2_3__ = 16.0f;
    stack1_0__ = stack1_0__ * stack2_3__;
    stack0_3__ = stack0_3__ - stack1_0__;
    num2 = stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->scarfSegments;
    stack1_4__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_8__, Monocle_MTexture*, stack1_4__);
    stack1_6__ = val;
    stack2_3__ = num2;
    stack3_4__ = i;
    stack4_3__ = 2;
    stack3_4__ = stack3_4__ * stack4_3__;
    stack3_1__ = (float)stack3_4__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_3__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_7__);
    stack2_3__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_3__, stack3_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_6__, stack2_7__);
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_00b5:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->scarfSegments;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_4__) goto IL_003c;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->journalEase;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_0163;
    stack0_0__ = &position;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &position;
    stack1_0__ = 128.0f;
    frame__.stack2_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->journalEase;
    stack2_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_1__);
    stack1_0__ = stack1_0__ * stack2_3__;
    stack2_3__ = 952.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_3__);
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_5__ = Scan_string3814__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_5__);
    stack1_6__ = position;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->journalEase;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_0__);
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_6__, stack2_5__);
    frame__.stack0_6__ = *Celeste_Input_MenuJournal_REF__;
    stack1_4__ = 0;
    frame__.stack2_6__ = Scan_string1250__;
    frame__.stack0_5__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_6__, (Celeste_Input_PrefixMode)stack1_4__, frame__.stack2_6__);
    stack1_6__ = position;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->journalEase;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_2__, stack5_1__);
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_6__, stack2_7__, stack3_3__);
IL_0163:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.EaseCamera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_EaseCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* areaData;
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
    Celeste_OuiChapterSelect* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_MountainRenderer* stack0_4__;
    Celeste_MountainModel* stack0_6__;
    Celeste_OuiChapterSelect* stack1_0__;
    Celeste_AreaData* stack1_2__;
    Celeste_AreaData* stack2_0__;
    Celeste_OuiChapterSelect* stack5_0__;
} Celeste_OuiChapterSelect_EaseCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect_EaseCamera(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Single_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_5__;
    int32_t stack1_1__;
    Celeste_MountainCamera stack2_1__;
    System_Nullable_Single_* stack3_0__;
    System_Nullable_Single_ stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_EaseCamera_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.areaData = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.areaData;
    stack2_1__ = frame__.stack2_0__->MountainIdle;
    stack3_0__ = &local1__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Single_));
    stack3_1__ = local1__;
    stack4_0__ = 1;
    frame__.stack5_0__ = this__;
    stack5_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack5_0__);
    stack6_0__ = 10;
    stack5_1__ = (int32_t)stack5_1__ == (int32_t)stack6_0__;
    stack0_5__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    frame__.stack0_6__ = frame__.stack0_4__->Model;
    frame__.stack1_2__ = frame__.areaData;
    stack1_1__ = frame__.stack1_2__->MountainState;
    Celeste_MountainModel_EaseState__System_Int32(frame__.stack0_6__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.PerformCh8Unlock()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_PerformCh8Unlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack0_1__;
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
} Celeste_OuiChapterSelect_PerformCh8Unlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh8Unlock(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_PerformCh8Unlock_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25);
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.SetupCh9Unlock()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_SetupCh9Unlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack0_1__;
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
} Celeste_OuiChapterSelect_SetupCh9Unlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_SetupCh9Unlock(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_SetupCh9Unlock_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26);
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.PerformCh9Unlock(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack0_1__;
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack1_0__;
    Celeste_OuiChapterSelect* stack2_0__;
} Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean(Celeste_OuiChapterSelect* this__, bool easeCamera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27);
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = easeCamera;
    frame__.stack1_0__->easeCamera = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_0__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack1_0__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    System_String* stack2_0__;
} Celeste_OuiChapterSelect__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__ctor(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiChapterSelectIcon_);
    System_Collections_Generic_List_OuiChapterSelectIcon___ctor(frame__.stack1_0__);
    frame__.stack0_0__->icons = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->indexToSnap = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string3815__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->scarf = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Update>b__22_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Update_b__22_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_SaveData* stack0_3__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_4__;
    Celeste_OuiChapterSelectIcon* stack0_5__;
    Celeste_SaveData* stack1_1__;
    Celeste_OuiChapterSelect* stack1_2__;
    Celeste_OuiChapterSelectIcon* stack1_3__;
    Celeste_OuiChapterSelectIcon* stack2_1__;
} Celeste_OuiChapterSelect__Update_b__22_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Update_b__22_0(Celeste_OuiChapterSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Update_b__22_0_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    stack1_0__ = 1;
    frame__.stack0_1__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    stack1_0__ = 10;
    if (stack0_2__ != stack1_0__) goto IL_002e;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_3__->RevealedChapter9 = (bool)stack1_0__;
IL_002e:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_0__);
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = Celeste_SaveData_get_MaxAssistArea(frame__.stack1_1__);
    if (stack0_2__ >= stack1_0__) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->icons;
    frame__.stack1_2__ = this__;
    stack1_0__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_5__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack1_3__ = frame__.stack0_5__;
    stack2_0__ = 1;
    frame__.stack1_3__->AssistModeUnlockable = (bool)stack2_0__;
    frame__.stack1_3__ = frame__.stack0_5__;
    frame__.stack2_1__ = frame__.stack1_3__;
    stack2_2__ = Celeste_OuiChapterSelectIcon_get_HiddenPosition(frame__.stack2_1__);
    frame__.stack1_3__->Position = stack2_2__;
    Celeste_OuiChapterSelectIcon_Show(frame__.stack0_5__);
IL_006b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiChapterSelect_VTABLE_DECL__ Celeste_OuiChapterSelect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_OuiChapterSelect_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiChapterSelect_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiChapterSelect_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiChapterSelect_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiChapterSelect_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiChapterSelect_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiChapterSelect_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect, "Celeste.OuiChapterSelect", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect), Celeste_Oui, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect, icons)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect, scarf)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect, scarfSegments)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass25_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<>c__DisplayClass25_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<>c__DisplayClass25_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect___c__DisplayClass25_0* stack0_0__;
} Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass25_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<>c__DisplayClass25_0.<PerformCh8Unlock>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect___c__DisplayClass25_0* stack0_0__;
} Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0(Celeste_OuiChapterSelect___c__DisplayClass25_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ready = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect___c__DisplayClass25_0, "Celeste.OuiChapterSelect+<>c__DisplayClass25_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect___c__DisplayClass25_0), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<>c__DisplayClass27_0

extern /* public sealed */ void Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass27_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<>c__DisplayClass27_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<>c__DisplayClass27_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect___c__DisplayClass27_0* stack0_0__;
} Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass27_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<>c__DisplayClass27_0.<PerformCh9Unlock>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect___c__DisplayClass27_0* stack0_0__;
} Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0(Celeste_OuiChapterSelect___c__DisplayClass27_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ready = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect___c__DisplayClass27_0, "Celeste.OuiChapterSelect+<>c__DisplayClass27_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect___c__DisplayClass27_0), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21

extern /* public sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_IDisposable_Dispose(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack0_0__;
} Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_IDisposable_Dispose(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local1__;
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_3__;
    Celeste_OuiChapterSelectIcon* stack0_4__;
    Celeste_Overworld* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Maddy3D* stack0_9__;
    Celeste_SaveData* stack1_1__;
    Celeste_OuiChapterSelect* stack1_2__;
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0095;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bd;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00eb;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0109;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0164;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_2__);
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = Celeste_SaveData_get_MaxArea(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_016b;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_nextArea_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_nextArea_5__2;
    stack1_0__ = 9;
    if (stack0_1__ == stack1_0__) goto IL_006c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_nextArea_5__2;
    stack1_0__ = 10;
    if (stack0_1__ != stack1_0__) goto IL_009c;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icons;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_nextArea_5__2;
    frame__.stack0_4__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    stack1_0__ = 1;
    frame__.stack0_4__->HideIcon = (bool)stack1_0__;
    goto IL_009c;
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_009c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_2__);
    if (stack0_5__ == false) goto IL_0085;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_nextArea_5__2;
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = 9;
    if (stack0_1__ == stack1_0__) goto IL_00f4;
    stack0_1__ = local2__;
    stack1_0__ = 10;
    if (stack0_1__ != stack1_0__) goto IL_0112;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 1;
    frame__.stack1_6__ = Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean(frame__.stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00eb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_014b;
IL_00f4:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = Celeste_OuiChapterSelect_PerformCh8Unlock(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0109:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_014b;
IL_0112:
    frame__.stack0_7__ = Scan_string3816__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_7__ = Scan_string3812__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_nextArea_5__2;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_9__ = frame__.stack0_6__->Maddy;
    stack1_0__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_9__, (bool)stack1_0__);
IL_014b:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0164:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_016b:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoAdvancing = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->disableInput = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_6__->ShowInputUI = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, "Celeste.OuiChapterSelect+<AutoAdvanceRoutine>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<EaseOut>d__19

extern /* public sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32(Celeste_OuiChapterSelect__EaseOut_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<EaseOut>d__19

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
} Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32(Celeste_OuiChapterSelect__EaseOut_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
} Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local2__;
    Celeste_OuiChapterSelectIcon* ouiChapterSelectIcon;
    Celeste_OuiChapterSelectIcon* icon;
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    Celeste_Oui* stack0_3__;
    Celeste_OuiChapterPanel* stack0_4__;
    Celeste_OuiChapterSelectIcon* stack0_5__;
    Celeste_OuiChapterSelect* stack1_2__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack1_3__;
    Celeste_OuiChapterSelectIcon* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_OuiChapterSelect* stack2_0__;
    Celeste_OuiChapterSelectIcon* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack1_5___value_ptr__;
} Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    float stack1_6__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if (stack0_1__ == 0) goto IL_001f;
        stack0_1__ = local1__;
        stack1_0__ = 1;
        if (stack0_1__ == stack1_0__) goto IL_00ad;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_001f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_1__ = NULL;
        frame__.stack0_0__->_selected_5__2 = (Celeste_OuiChapterSelectIcon*)stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_3__ = frame__.stack0_0__->next;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_OuiChapterPanel);
        if (frame__.stack0_4__ == NULL) goto IL_0059;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->icons;
        frame__.stack2_0__ = frame__.local2__;
        stack2_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack2_0__);
        frame__.stack1_4__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack1_3__, stack2_1__);
        frame__.stack2_2__ = frame__.stack1_4__;
        frame__.ouiChapterSelectIcon = frame__.stack2_2__;
        frame__.stack0_0__->_selected_5__2 = frame__.stack1_4__;
        frame__.stack0_5__ = frame__.ouiChapterSelectIcon;
        Celeste_OuiChapterSelectIcon_Select(frame__.stack0_5__);
    IL_0059:
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->icons;
        stack1_5__ = System_Collections_Generic_List_OuiChapterSelectIcon__GetEnumerator(frame__.stack1_3__);
        frame__.stack0_0__->__7__wrap2 = stack1_5__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_00b5;
    IL_0074:
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        frame__.stack0_5__ = System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_get_Current(stack0_6__);
        frame__.icon = frame__.stack0_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->_selected_5__2;
        frame__.stack1_4__ = frame__.icon;
        if (frame__.stack0_5__ == frame__.stack1_4__) goto IL_0092;
        frame__.stack0_5__ = frame__.icon;
        Celeste_OuiChapterSelectIcon_Hide(frame__.stack0_5__);
    IL_0092:
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.01f;
        frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00ad:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_00b5:
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        stack0_7__ = System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0074;
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        memset(stack0_6__, 0x00, sizeof(System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator));
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->Visible = (bool)stack1_0__;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e6);
    }
    il2c_end_try(nest0);
IL_00e6:
    stack0_7__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
} Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    /* Port (PSP v1.3): do NOT reset __1__state here.  IL2C runs this finally
     * when a yield inside the foreach leaves its try block; resetting the state to
     * -1 made the iterator finish after the first yield (only the first chapter
     * icon was shown in OuiChapterSelect.Enter; EaseOut also stopped early). */
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap2;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<EaseOut>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__EaseOut_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__EaseOut_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__EaseOut_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__EaseOut_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__EaseOut_d__19, "Celeste.OuiChapterSelect+<EaseOut>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__EaseOut_d__19), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__EaseOut_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__EaseOut_d__19, next)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__EaseOut_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__EaseOut_d__19, _selected_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelect__EaseOut_d__19, System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator, __7__wrap2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__EaseOut_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__EaseOut_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__EaseOut_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<Enter>d__17

extern /* public sealed */ void Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32(Celeste_OuiChapterSelect__Enter_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17___m__Finally1(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<Enter>d__17

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
} Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32(Celeste_OuiChapterSelect__Enter_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<Enter>d__17.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
} Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__Enter_d__17___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterSelect__Enter_d__17_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local2__;
    Celeste_OuiChapterSelectIcon* ouiChapterSelectIcon;
    Celeste_OuiChapterSelectIcon* icon;
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    Celeste_SaveData* stack0_5__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiChapterPanel* stack0_7__;
    Celeste_OuiChapterSelectIcon* stack0_8__;
    System_Collections_Generic_List_AreaStats_* stack0_9__;
    Celeste_AreaStats* stack0_10__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_11__;
    Celeste_AreaModeStats* stack0_12__;
    Celeste_AreaData* stack0_14__;
    Celeste_SaveData* stack1_2__;
    Celeste_OuiChapterSelect* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_OuiChapterSelect__Enter_d__17* stack1_8__;
    Celeste_OuiChapterSelectIcon* stack1_9__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_OuiChapterSelect__Enter_d__17* stack2_1__;
    Celeste_OuiChapterSelect* stack2_2__;
    Celeste_OuiChapterSelectIcon* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_13___type__;
    const System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack1_13___value_ptr__;
} Celeste_OuiChapterSelect__Enter_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__Enter_d__17_MoveNext(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack0_3__;
    bool stack0_4__;
    int64_t stack0_13__;
    int32_t stack1_0__;
    Celeste_Celeste_PlayModes stack1_1__;
    bool stack1_3__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    untyped_ptr stack1_11__;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator stack1_13__;
    memset(&stack1_13__, 0, sizeof stack1_13__);
    int64_t stack1_15__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator), NULL };
    frame__.stack1_13___value_ptr__ = &stack1_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_OuiChapterSelect__Enter_d__17_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_002f;
        if ((uint32_t)stack0_1__ == 1u) goto IL_01c1;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0230;
        if ((uint32_t)stack0_1__ == 3u) goto IL_025b;
        if ((uint32_t)stack0_1__ == 4u) goto IL_028a;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_002f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->Visible = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_2__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->display = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_1__ = *Celeste_Celeste_PlayMode_REF__;
        stack2_0__ = 1;
        if (stack1_1__ == stack2_0__) goto IL_005f;
        frame__.stack1_2__ = *Celeste_SaveData_Instance_REF__;
        stack1_3__ = frame__.stack1_2__->CheatMode;
        { stack1_0__ = (int)stack1_3__; goto IL_0060; };
    IL_005f:
        stack1_0__ = 1;
    IL_0060:
        frame__.stack0_2__->journalEnabled = (bool)stack1_0__;
        stack0_1__ = 0;
        i = stack0_1__;
        goto IL_00a9;
    IL_0069:
        frame__.stack0_2__ = frame__.local2__;
        stack0_4__ = frame__.stack0_2__->journalEnabled;
        if (stack0_4__ != false) goto IL_00b6;
        frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
        frame__.stack0_9__ = frame__.stack0_5__->Areas;
        stack1_0__ = i;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
        frame__.stack0_11__ = frame__.stack0_10__->Modes;
        stack1_0__ = 0;
        frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Celeste_AreaModeStats*, stack1_0__);
        stack0_13__ = frame__.stack0_12__->TimePlayed;
        stack1_0__ = 0;
        stack1_15__ = (int64_t)stack1_0__;
        if (stack0_13__ <= stack1_15__) goto IL_00a5;
        stack0_1__ = i;
        frame__.stack0_14__ = Celeste_AreaData_Get__System_Int32(stack0_1__);
        stack0_4__ = frame__.stack0_14__->Interlude;
        if (stack0_4__ != false) goto IL_00a5;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->journalEnabled = (bool)stack1_0__;
    IL_00a5:
        stack0_1__ = i;
        stack1_0__ = 1;
        stack0_1__ = stack0_1__ + stack1_0__;
        i = stack0_1__;
    IL_00a9:
        stack0_1__ = i;
        frame__.stack1_2__ = *Celeste_SaveData_Instance_REF__;
        stack1_0__ = frame__.stack1_2__->UnlockedAreas;
        if (stack0_1__ <= stack1_0__) goto IL_0069;
    IL_00b6:
        frame__.stack0_0__ = this__;
        stack1_11__ = NULL;
        frame__.stack0_0__->_unselected_5__2 = (Celeste_OuiChapterSelectIcon*)stack1_11__;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->from;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterPanel);
        if (frame__.stack0_7__ == NULL) goto IL_00eb;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        frame__.stack1_12__ = frame__.stack1_4__->icons;
        frame__.stack2_2__ = frame__.local2__;
        stack2_0__ = Celeste_OuiChapterSelect_get_area(frame__.stack2_2__);
        frame__.stack1_9__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack1_12__, stack2_0__);
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.ouiChapterSelectIcon = frame__.stack2_3__;
        frame__.stack0_0__->_unselected_5__2 = frame__.stack1_9__;
        frame__.stack0_8__ = frame__.ouiChapterSelectIcon;
        Celeste_OuiChapterSelectIcon_Unselect(frame__.stack0_8__);
    IL_00eb:
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        frame__.stack1_12__ = frame__.stack1_4__->icons;
        stack1_13__ = System_Collections_Generic_List_OuiChapterSelectIcon__GetEnumerator(frame__.stack1_12__);
        frame__.stack0_0__->__7__wrap2 = stack1_13__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_01c9;
    IL_0109:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap2;
        frame__.stack0_8__ = System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_get_Current(stack0_3__);
        frame__.icon = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.icon;
        stack0_1__ = frame__.stack0_8__->Area;
        frame__.stack1_2__ = *Celeste_SaveData_Instance_REF__;
        stack1_0__ = frame__.stack1_2__->UnlockedAreas;
        if (stack0_1__ > stack1_0__) goto IL_0152;
        frame__.stack0_8__ = frame__.icon;
        frame__.stack1_8__ = this__;
        frame__.stack1_9__ = frame__.stack1_8__->_unselected_5__2;
        if (frame__.stack0_8__ == frame__.stack1_9__) goto IL_0152;
        frame__.stack0_8__ = frame__.icon;
        frame__.stack1_9__ = frame__.icon;
        stack1_10__ = Celeste_OuiChapterSelectIcon_get_HiddenPosition(frame__.stack1_9__);
        frame__.stack0_8__->Position = stack1_10__;
        frame__.stack0_8__ = frame__.icon;
        Celeste_OuiChapterSelectIcon_Show(frame__.stack0_8__);
        frame__.stack0_8__ = frame__.icon;
        stack1_0__ = 0;
        frame__.stack0_8__->AssistModeUnlockable = (bool)stack1_0__;
        goto IL_01a3;
    IL_0152:
        frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
        stack0_4__ = frame__.stack0_5__->AssistMode;
        if (stack0_4__ == false) goto IL_01a3;
        frame__.stack0_8__ = frame__.icon;
        stack0_1__ = frame__.stack0_8__->Area;
        frame__.stack1_2__ = *Celeste_SaveData_Instance_REF__;
        stack1_0__ = frame__.stack1_2__->UnlockedAreas;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        if (stack0_1__ != stack1_0__) goto IL_01a3;
        frame__.stack0_8__ = frame__.icon;
        stack0_1__ = frame__.stack0_8__->Area;
        frame__.stack1_2__ = *Celeste_SaveData_Instance_REF__;
        stack1_0__ = Celeste_SaveData_get_MaxAssistArea(frame__.stack1_2__);
        if (stack0_1__ > stack1_0__) goto IL_01a3;
        frame__.stack0_8__ = frame__.icon;
        frame__.stack1_9__ = frame__.icon;
        stack1_10__ = Celeste_OuiChapterSelectIcon_get_HiddenPosition(frame__.stack1_9__);
        frame__.stack0_8__->Position = stack1_10__;
        frame__.stack0_8__ = frame__.icon;
        Celeste_OuiChapterSelectIcon_Show(frame__.stack0_8__);
        frame__.stack0_8__ = frame__.icon;
        stack1_0__ = 1;
        frame__.stack0_8__->AssistModeUnlockable = (bool)stack1_0__;
    IL_01a3:
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.01f;
        frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_01c1:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_01c9:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap2;
        stack0_4__ = System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0109;
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__Enter_d__17___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap2;
        memset(stack0_3__, 0x00, sizeof(System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator));
        frame__.stack0_2__ = frame__.local2__;
        stack0_4__ = frame__.stack0_2__->autoAdvancing;
        if (stack0_4__ != false) goto IL_0262;
        frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
        stack0_1__ = frame__.stack0_5__->UnlockedAreas;
        stack1_0__ = 10;
        if (stack0_1__ != stack1_0__) goto IL_0262;
        frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
        stack0_4__ = frame__.stack0_5__->RevealedChapter9;
        if (stack0_4__ != false) goto IL_0262;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        stack1_0__ = Celeste_OuiChapterSelect_get_area(frame__.stack1_4__);
        frame__.stack0_0__->_ch_5__4 = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        frame__.stack1_5__ = Celeste_OuiChapterSelect_SetupCh9Unlock(frame__.stack1_4__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0230:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        frame__.stack2_1__ = this__;
        stack2_0__ = frame__.stack2_1__->_ch_5__4;
        stack3_0__ = 10;
        stack2_0__ = (int32_t)stack2_0__ == (int32_t)stack3_0__;
        stack3_0__ = 0;
        stack2_0__ = (int32_t)stack2_0__ == (int32_t)stack3_0__;
        frame__.stack1_5__ = Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean(frame__.stack1_4__, (bool)stack2_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_025b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0262:
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->from;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterPanel);
        if (frame__.stack0_7__ == NULL) goto IL_0291;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.25f;
        frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_028a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0291:
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_029c);
    }
    il2c_end_try(nest0);
IL_029c:
    stack0_4__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
} Celeste_OuiChapterSelect__Enter_d__17___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Enter_d__17___m__Finally1(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    /* Port (PSP v1.3): do NOT reset __1__state here.  IL2C runs this finally
     * when a yield inside the foreach leaves its try block; resetting the state to
     * -1 made the iterator finish after the first yield (only the first chapter
     * icon was shown in OuiChapterSelect.Enter; EaseOut also stopped early). */
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap2;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Enter>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Enter_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Enter_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Enter_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__Enter_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Enter_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__Enter_d__17, "Celeste.OuiChapterSelect+<Enter>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__Enter_d__17), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Enter_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Enter_d__17, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Enter_d__17, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Enter_d__17, _unselected_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelect__Enter_d__17, System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator, __7__wrap2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Enter_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Enter_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Enter_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<Leave>d__18

extern /* public sealed */ void Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32(Celeste_OuiChapterSelect__Leave_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__Leave_d__18_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<Leave>d__18

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Leave>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Leave_d__18* stack0_0__;
} Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32(Celeste_OuiChapterSelect__Leave_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<Leave>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Leave_d__18_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Leave_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Leave>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Leave_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local1__;
    Celeste_OuiChapterSelect__Leave_d__18* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    Celeste_Oui* stack0_3__;
    Celeste_OuiMainMenu* stack0_4__;
    Celeste_OuiChapterSelect* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_SaveData* stack1_3__;
    Celeste_OuiChapterSelect__Leave_d__18* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiChapterSelect__Leave_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__Leave_d__18_MoveNext(Celeste_OuiChapterSelect__Leave_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Leave_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0087;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00cb;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->next;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_OuiMainMenu);
    if (frame__.stack0_4__ == NULL) goto IL_00b0;
    goto IL_0053;
IL_0043:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_2__);
    local2__ = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local2__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0053:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_2__);
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = frame__.stack1_3__->UnlockedAreas;
    if (stack0_1__ > stack1_0__) goto IL_0043;
    stack0_1__ = 1;
    stack1_0__ = 0;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->next;
    frame__.stack1_2__ = Celeste_OuiChapterSelect_EaseOut__Celeste_Oui(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00a7;
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a7:
    stack0_5__ = Celeste_UserIO_get_Saving();
    if (stack0_5__ != false) goto IL_0090;
    goto IL_00d2;
IL_00b0:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->next;
    frame__.stack1_2__ = Celeste_OuiChapterSelect_EaseOut__Celeste_Oui(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d2:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Leave>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Leave_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Leave>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Leave_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<Leave>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__Leave_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__Leave_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Leave_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__Leave_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Leave_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__Leave_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__Leave_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__Leave_d__18, "Celeste.OuiChapterSelect+<Leave>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__Leave_d__18), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Leave_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Leave_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__Leave_d__18, next)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Leave_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Leave_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__Leave_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25

extern /* public sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack0_0__;
} Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local1__;
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Overworld* stack0_5__;
    Celeste_Maddy3D* stack0_6__;
    Celeste_OuiChapterSelect___c__DisplayClass25_0* stack0_7__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_8__;
    Celeste_OuiChapterSelectIcon* stack0_9__;
    Celeste_OuiChapterSelect___c__DisplayClass25_0* stack1_1__;
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack1_2__;
    System_Action* stack1_3__;
} Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_10__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == stack1_0__) goto IL_00a2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect___c__DisplayClass25_0);
    Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_3__ = Scan_string3816__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Scan_string3812__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 9;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Maddy;
    stack1_0__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_6__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_7__->ready = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icons;
    stack1_0__ = 9;
    frame__.stack0_9__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_0__ = (intptr_t)Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_0__);
    Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action(frame__.stack0_9__, frame__.stack1_3__);
    goto IL_00a9;
IL_0092:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->__8__1;
    stack0_10__ = frame__.stack0_7__->ready;
    if (stack0_10__ == false) goto IL_0092;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, "Celeste.OuiChapterSelect+<PerformCh8Unlock>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27

extern /* public sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack0_0__;
} Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local1__;
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_OuiChapterSelect___c__DisplayClass27_0* stack0_5__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_6__;
    Celeste_OuiChapterSelectIcon* stack0_7__;
    Celeste_Overworld* stack0_9__;
    Celeste_Maddy3D* stack0_10__;
    Celeste_SaveData* stack0_11__;
    Celeste_OuiChapterSelect___c__DisplayClass27_0* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack1_4__;
    System_Action* stack1_5__;
} Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_6__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_006b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect___c__DisplayClass27_0);
    Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_3__ = Scan_string3816__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Scan_string3812__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 10;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_5__->ready = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->icons;
    stack1_0__ = 10;
    frame__.stack0_7__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->__8__1;
    stack2_0__ = (intptr_t)Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_0__);
    Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action(frame__.stack0_7__, frame__.stack1_5__);
    goto IL_00ba;
IL_00a3:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    stack0_8__ = frame__.stack0_5__->ready;
    if (stack0_8__ == false) goto IL_00a3;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->easeCamera;
    if (stack0_8__ == false) goto IL_00d5;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OuiChapterSelect_EaseCamera(frame__.stack0_2__);
IL_00d5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_10__ = frame__.stack0_9__->Maddy;
    stack1_0__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_10__, (bool)stack1_0__);
    frame__.stack0_11__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_11__->RevealedChapter9 = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, "Celeste.OuiChapterSelect+<PerformCh9Unlock>d__27", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26

extern /* public sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_IDisposable_Dispose(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack0_0__;
} Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_IDisposable_Dispose(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local1__;
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack0_0__;
    Celeste_OuiChapterSelect* stack0_2__;
    System_Collections_Generic_List_OuiChapterSelectIcon_* stack0_3__;
    Celeste_OuiChapterSelectIcon* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0087;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icons;
    stack1_0__ = 10;
    frame__.stack0_4__ = System_Collections_Generic_List_OuiChapterSelectIcon__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    stack1_0__ = 1;
    frame__.stack0_4__->HideIcon = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_008e;
IL_005e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_2__);
    local2__ = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    Celeste_OuiChapterSelect_set_area__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_OuiChapterSelect_get_area(frame__.stack0_2__);
    stack1_0__ = 9;
    if (stack0_1__ < stack1_0__) goto IL_005e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, "Celeste.OuiChapterSelect+<SetupCh9Unlock>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
