// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MiniTextbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox

extern /* private */ System_Collections_IEnumerator* Celeste_MiniTextbox_Routine(Celeste_MiniTextbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_MiniTextbox_Close(Celeste_MiniTextbox* this__);
extern /* private */ void Celeste_MiniTextbox___ctor_b__17_0(Celeste_MiniTextbox* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_MiniTextbox_TextScale = 0.0f;
static float Celeste_MiniTextbox_BoxWidth = 0.0f;
static float Celeste_MiniTextbox_BoxHeight = 0.0f;
static float Celeste_MiniTextbox_HudElementHeight = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MiniTextbox__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_MiniTextbox_TextScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MiniTextbox__TryIntialize__();
    }
    return &Celeste_MiniTextbox_TextScale;
}

float* Celeste_MiniTextbox_BoxWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MiniTextbox__TryIntialize__();
    }
    return &Celeste_MiniTextbox_BoxWidth;
}

float* Celeste_MiniTextbox_BoxHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MiniTextbox__TryIntialize__();
    }
    return &Celeste_MiniTextbox_BoxHeight;
}

float* Celeste_MiniTextbox_HudElementHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MiniTextbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MiniTextbox__TryIntialize__();
    }
    return &Celeste_MiniTextbox_HudElementHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MiniTextbox

///////////////////////////////////////
// [3] Celeste.MiniTextbox.get_Displayed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_get_Displayed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MiniTextbox_get_Displayed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MiniTextbox_get_Displayed(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_get_Displayed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3566__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox..ctor(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MiniTextbox__ctor__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Node* node;
    Celeste_FancyText_Portrait* portrait;
    System_Xml_XmlElement* xML;
    System_String* id;
    Celeste_FancyText_Portrait* local6__;
    Monocle_Coroutine* local7__;
    Celeste_MiniTextbox* stack0_0__;
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_2__;
    Celeste_FancyText_Node* stack0_6__;
    Celeste_FancyText_Portrait* stack0_7__;
    Monocle_SpriteBank* stack0_8__;
    Monocle_SpriteData* stack0_9__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_10__;
    Monocle_SpriteDataSource* stack0_11__;
    System_Xml_XmlElement* stack0_12__;
    System_String* stack0_13__;
    Monocle_Atlas* stack0_14__;
    Monocle_Coroutine* stack0_15__;
    FMOD_Studio_EventInstance* stack0_16__;
    Monocle_BitTag* stack1_0__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    System_String* stack1_5__;
    Celeste_FancyText_Text* stack1_6__;
    Celeste_FancyText_Node* stack1_7__;
    Celeste_FancyText_Portrait* stack1_8__;
    Monocle_SpriteBank* stack1_9__;
    Monocle_Sprite* stack1_10__;
    Celeste_MiniTextbox* stack1_11__;
    System_Xml_XmlElement* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    Celeste_TransitionListener* stack1_14__;
    Monocle_BitTag* stack2_0__;
    System_String* stack2_2__;
    Celeste_FancyText_Portrait* stack2_5__;
    System_Xml_XmlElement* stack2_6__;
    Celeste_MiniTextbox* stack2_7__;
    System_Collections_IEnumerator* stack2_8__;
    Monocle_Coroutine* stack2_9__;
    Celeste_TransitionListener* stack2_10__;
    Celeste_MiniTextbox* stack3_0__;
    Celeste_FancyText_Portrait* stack3_3__;
    System_String* stack3_4__;
    Monocle_Coroutine* stack3_5__;
    System_Action* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_FancyText_Node__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_FancyText_Node__Enumerator* stack0_3___value_ptr__;
} Celeste_MiniTextbox__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__ctor__System_String(Celeste_MiniTextbox* this__, System_String* dialogId)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Nullable_Color_ local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_FancyText_Node__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_FancyText_Node__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_FancyText_Node__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_1__;
    float stack1_2__;
    untyped_ptr stack1_15__;
    int32_t stack2_1__;
    untyped_ptr stack2_3__;
    float stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    intptr_t stack4_1__;
    System_Nullable_Color_* stack5_0__;
    System_Nullable_Color_ stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 46, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_FancyText_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FancyText_Node__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 112.0f;
    frame__.stack0_0__->portraitSize = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_2__ = Scan_string3567__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_2__);
    frame__.stack0_0__->box = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = dialogId;
    frame__.stack1_5__ = System_String_Trim(frame__.stack1_5__);
    stack2_3__ = NULL;
    frame__.stack1_5__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_5__, (Celeste_Language*)stack2_3__);
    stack2_4__ = 1688.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->portraitSize;
    stack2_4__ = stack2_4__ - stack3_1__;
    stack3_1__ = 32.0f;
    stack2_4__ = stack2_4__ - stack3_1__;
    stack2_1__ = (int32_t)stack2_4__;
    stack3_2__ = 2;
    stack4_0__ = 1.0f;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Color_));
    stack5_1__ = local0__;
    stack6_0__ = NULL;
    frame__.stack1_6__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_5__, stack2_1__, stack3_2__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_0__->text = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack0_3__ = System_Collections_Generic_List_FancyText_Node__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_MiniTextbox__ctor__System_String_ExceptionFilter0__)
    {
        goto IL_016e;
    IL_0091:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__Enumerator_get_Current(stack0_4__);
        frame__.node = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.node;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Portrait);
        if (frame__.stack0_7__ == NULL) goto IL_016e;
        frame__.stack0_0__ = this__;
        frame__.stack1_7__ = frame__.node;
        frame__.stack1_8__ = il2c_isinst(frame__.stack1_7__, Celeste_FancyText_Portrait);
        frame__.stack2_5__ = frame__.stack1_8__;
        frame__.local6__ = frame__.stack2_5__;
        frame__.stack0_0__->portraitData = frame__.stack1_8__;
        frame__.stack0_7__ = frame__.local6__;
        frame__.portrait = frame__.stack0_7__;
        frame__.stack0_0__ = this__;
        frame__.stack1_9__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
        frame__.stack2_2__ = Scan_string2670__;
        frame__.stack3_3__ = frame__.portrait;
        frame__.stack3_4__ = frame__.stack3_3__->Sprite;
        frame__.stack2_2__ = System_String_Concat__System_String_System_String(frame__.stack2_2__, frame__.stack3_4__);
        frame__.stack1_10__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_9__, frame__.stack2_2__);
        frame__.stack0_0__->portrait = frame__.stack1_10__;
        frame__.stack0_8__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
        frame__.stack1_5__ = Scan_string2670__;
        frame__.stack2_5__ = frame__.portrait;
        frame__.stack2_2__ = frame__.stack2_5__->Sprite;
        frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_2__);
        frame__.stack0_9__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_8__, frame__.stack1_5__);
        frame__.stack0_10__ = frame__.stack0_9__->Sources;
        stack1_1__ = 0;
        frame__.stack0_11__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack0_10__, stack1_1__);
        frame__.stack0_12__ = frame__.stack0_11__->XML;
        frame__.xML = frame__.stack0_12__;
        frame__.stack0_0__ = this__;
        frame__.stack1_11__ = this__;
        stack1_2__ = frame__.stack1_11__->portraitSize;
        frame__.stack2_6__ = frame__.xML;
        frame__.stack3_4__ = Scan_string531__;
        stack4_0__ = 160.0f;
        stack2_4__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack2_6__, frame__.stack3_4__, stack4_0__);
        stack1_2__ = stack1_2__ / stack2_4__;
        frame__.stack0_0__->portraitScale = stack1_2__;
        frame__.stack0_13__ = Scan_string1576__;
        frame__.stack1_12__ = frame__.xML;
        frame__.stack2_2__ = Scan_string3568__;
        frame__.stack3_4__ = Scan_string1065__;
        frame__.stack1_5__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack1_12__, frame__.stack2_2__, frame__.stack3_4__);
        frame__.stack2_2__ = Scan_string3569__;
        frame__.stack0_13__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_13__, frame__.stack1_5__, frame__.stack2_2__);
        frame__.id = frame__.stack0_13__;
        frame__.stack0_14__ = *Celeste_GFX_Portraits_REF__;
        frame__.stack1_5__ = frame__.id;
        stack0_5__ = Monocle_Atlas_Has__System_String(frame__.stack0_14__, frame__.stack1_5__);
        if (stack0_5__ == false) goto IL_0162;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
        frame__.stack2_2__ = frame__.id;
        frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_2__);
        frame__.stack0_0__->box = frame__.stack1_4__;
    IL_0162:
        frame__.stack0_0__ = this__;
        frame__.stack1_11__ = this__;
        frame__.stack1_10__ = frame__.stack1_11__->portrait;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    IL_016e:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_FancyText_Node__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0091;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_FancyText_Node__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_018a);
    }
    il2c_end_try(nest0);
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack2_7__ = this__;
    frame__.stack2_8__ = Celeste_MiniTextbox_Routine(frame__.stack2_7__);
    stack3_2__ = 1;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_9__, frame__.stack2_8__, (bool)stack3_2__);
    frame__.stack3_5__ = frame__.stack2_9__;
    frame__.local7__ = frame__.stack3_5__;
    frame__.stack1_11__->routine = frame__.stack2_9__;
    frame__.stack1_13__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->routine;
    stack1_1__ = 1;
    frame__.stack0_15__->UseRawDeltaTime = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_14__);
    frame__.stack2_10__ = frame__.stack1_14__;
    frame__.stack3_0__ = this__;
    stack4_1__ = (intptr_t)Celeste_MiniTextbox___ctor_b__17_0;
    frame__.stack3_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_0__, stack4_1__);
    frame__.stack2_10__->OnOutBegin = frame__.stack3_6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_16__ = *Celeste_Level_DialogSnapshot_REF__;
    stack1_15__ = NULL;
    stack0_5__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_16__, (FMOD_Studio_HandleBase*)stack1_15__);
    if (stack0_5__ == false) goto IL_01ed;
    frame__.stack0_13__ = Scan_string3570__;
    stack1_1__ = 0;
    frame__.stack0_16__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_13__, (bool)stack1_1__);
    *Celeste_Level_DialogSnapshot_REF__ = frame__.stack0_16__;
IL_01ed:
    frame__.stack0_16__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(frame__.stack0_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Routine_d__18* stack0_1__;
    Celeste_MiniTextbox__Routine_d__18* stack1_0__;
    Celeste_MiniTextbox* stack2_0__;
} Celeste_MiniTextbox_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MiniTextbox_Routine(Celeste_MiniTextbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MiniTextbox__Routine_d__18);
    Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MiniTextbox__Routine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Close_d__19* stack0_1__;
    Celeste_MiniTextbox__Close_d__19* stack1_0__;
    Celeste_MiniTextbox* stack2_0__;
} Celeste_MiniTextbox_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MiniTextbox_Close(Celeste_MiniTextbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MiniTextbox__Close_d__19);
    Celeste_MiniTextbox__Close_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MiniTextbox__Close_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextbox.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_3__;
    Monocle_Coroutine* stack0_5__;
    Celeste_MiniTextbox* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
} Celeste_MiniTextbox_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox_Update(Celeste_MiniTextbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_3__ == NULL) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->closing;
    if (stack0_4__ != false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->routine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_MiniTextbox_Close(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_5__, frame__.stack1_1__);
IL_002b:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextbox.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_MiniTextbox* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_PlayerDeadBody* stack0_5__;
    Monocle_MTexture* stack0_8__;
    Monocle_Sprite* stack0_9__;
    Celeste_FancyText_Text* stack0_10__;
    Celeste_MiniTextbox* stack2_3__;
    Celeste_MiniTextbox* stack3_3__;
    Celeste_MiniTextbox* stack4_1__;
    Celeste_MiniTextbox* stack6_0__;
} Celeste_MiniTextbox_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox_Render(Celeste_MiniTextbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ease;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0166;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_3__->RetryPlayerCorpse;
    if (frame__.stack0_5__ != NULL) goto IL_0166;
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = frame__.stack0_3__->SkippingCutscene;
    if (stack0_4__ != false) goto IL_0166;
    stack0_6__ = &val;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val;
    stack1_1__ = Monocle_Engine_get_Width();
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack1_0__ = (float)stack1_1__;
    stack2_1__ = 72.0f;
    stack3_0__ = Monocle_Engine_get_Width();
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 1688.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_0__, stack2_1__);
    stack0_7__ = val;
    stack1_0__ = -828.0f;
    stack2_1__ = -56.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    val2 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->box;
    stack1_2__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ease;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__, stack2_2__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_9__ == NULL) goto IL_0108;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->portrait;
    stack1_0__ = 1.0f;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->ease;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_1__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->portraitScale;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    frame__.stack0_9__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->portrait;
    stack1_2__ = val2;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->portraitSize;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->portraitSize;
    stack4_0__ = 2.0f;
    stack3_1__ = stack3_1__ / stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_4__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_9__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->portrait;
    frame__.stack0_9__->vptr0__->Render((Monocle_Component*)frame__.stack0_9__);
IL_0108:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->text;
    stack1_2__ = val2;
    stack1_0__ = stack1_2__.X;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->portraitSize;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = 32.0f;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_4__ = val;
    stack2_1__ = stack2_4__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack3_1__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ease;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack4_0__ = 0.75f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->index;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_10__, stack1_2__, stack2_4__, stack3_2__, stack4_0__, stack5_0__, stack6_1__);
IL_0166:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextbox.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    Celeste_MiniTextbox* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_MiniTextbox_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox_Removed__Monocle_Scene(Celeste_MiniTextbox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextbox.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    Celeste_MiniTextbox* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_MiniTextbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox_SceneEnd__Monocle_Scene(Celeste_MiniTextbox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<.ctor>b__17_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox___ctor_b__17_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox* stack0_0__;
    Monocle_Coroutine* stack0_2__;
    Celeste_MiniTextbox* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
} Celeste_MiniTextbox___ctor_b__17_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox___ctor_b__17_0(Celeste_MiniTextbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox___ctor_b__17_0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->closing;
    if (stack0_1__ != false) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_MiniTextbox_Close(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_1__);
IL_0019:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MiniTextbox_VTABLE_DECL__ Celeste_MiniTextbox_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_MiniTextbox_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MiniTextbox_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MiniTextbox_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MiniTextbox_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MiniTextbox_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MiniTextbox_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MiniTextbox, "Celeste.MiniTextbox", IL2C_TYPE_REFERENCE, sizeof(Celeste_MiniTextbox), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, box)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, portrait)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, portraitData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox, talkerSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MiniTextbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox.<Close>d__19

extern /* public sealed */ void Celeste_MiniTextbox__Close_d__19__ctor__System_Int32(Celeste_MiniTextbox__Close_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MiniTextbox__Close_d__19_System_IDisposable_Dispose(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ void Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Close_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MiniTextbox.<Close>d__19

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Close>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Close_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Close_d__19* stack0_0__;
} Celeste_MiniTextbox__Close_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Close_d__19__ctor__System_Int32(Celeste_MiniTextbox__Close_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Close_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MiniTextbox.<Close>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Close_d__19_System_IDisposable_Dispose(Celeste_MiniTextbox__Close_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Close>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Close_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox* local1__;
    Celeste_MiniTextbox__Close_d__19* stack0_0__;
    Celeste_MiniTextbox* stack0_2__;
    Celeste_MiniTextbox* stack1_1__;
} Celeste_MiniTextbox__Close_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MiniTextbox__Close_d__19_MoveNext(Celeste_MiniTextbox__Close_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Close_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_003f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->closing;
    if (stack0_3__ != false) goto IL_0079;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->closing = (bool)stack1_0__;
    goto IL_0046;
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0046:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->ease;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = stack1_2__;
    local2__ = stack2_0__;
    frame__.stack0_2__->ease = stack1_2__;
    stack0_4__ = local2__;
    stack1_2__ = 0.0f;
    if (stack0_4__ > stack1_2__) goto IL_002f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->ease = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
IL_0079:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Close>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Close_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Close_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Close>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Close_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Close>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Close_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Close_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MiniTextbox__Close_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Close_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MiniTextbox__Close_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Close_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MiniTextbox__Close_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Close_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MiniTextbox__Close_d__19, "Celeste.MiniTextbox+<Close>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_MiniTextbox__Close_d__19), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox__Close_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox__Close_d__19, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Close_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Close_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Close_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MiniTextbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox.<Routine>d__18

extern /* public sealed */ void Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32(Celeste_MiniTextbox__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MiniTextbox__Routine_d__18_System_IDisposable_Dispose(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ void Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Routine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MiniTextbox.<Routine>d__18

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Routine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Routine_d__18* stack0_0__;
} Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32(Celeste_MiniTextbox__Routine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MiniTextbox.<Routine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Routine_d__18_System_IDisposable_Dispose(Celeste_MiniTextbox__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Routine>d__18.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MiniTextbox__Routine_d__18_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Routine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox* local1__;
    System_Collections_Generic_List_Entity_* entities;
    Celeste_MiniTextbox* item;
    Celeste_MiniTextbox__Routine_d__18* stack0_0__;
    Celeste_MiniTextbox* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    System_Collections_Generic_List_Entity_* stack0_6__;
    Monocle_Sprite* stack0_9__;
    System_String* stack0_11__;
    Celeste_SoundSource* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_FancyText_Text* stack0_14__;
    System_Collections_Generic_List_FancyText_Node_* stack0_15__;
    Celeste_FancyText_Node* stack0_16__;
    Celeste_FancyText_Char* stack0_17__;
    Monocle_Entity* stack0_18__;
    Celeste_MiniTextbox* stack1_1__;
    System_String* stack1_3__;
    Celeste_MiniTextbox__Routine_d__18* stack1_4__;
    Celeste_SoundSource* stack1_5__;
    Celeste_FancyText_Text* stack1_7__;
    System_Collections_Generic_List_FancyText_Node_* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Celeste_FancyText_Node* stack1_11__;
    Celeste_FancyText_Char* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Monocle_Coroutine* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_MiniTextbox* stack2_1__;
    Celeste_FancyText_Portrait* stack2_2__;
    System_String* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_7___value_ptr__;
} Celeste_MiniTextbox__Routine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MiniTextbox__Routine_d__18_MoveNext(Celeste_MiniTextbox__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile float local6__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    float stack0_8__;
    bool stack0_10__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Routine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cf;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0163;
    if ((uint32_t)stack0_1__ == 4u) goto IL_028b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0334;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0350;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntities_MiniTextbox_(frame__.stack0_5__);
    frame__.entities = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entities;
    stack0_7__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_6__);
    local4__ = stack0_7__;
    il2c_try(nest0, Celeste_MiniTextbox__Routine_d__18_MoveNext_ExceptionFilter0__)
    {
        goto IL_007b;
    IL_0054:
        stack0_3__ = &local4__;
        frame__.stack0_18__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_18__, Celeste_MiniTextbox);
        frame__.item = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_1__ = frame__.local1__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_007b;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_1__ = frame__.item;
        frame__.stack1_10__ = Celeste_MiniTextbox_Close(frame__.stack1_1__);
        stack2_4__ = 1;
        frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_10__, (bool)stack2_4__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    IL_007b:
        stack0_3__ = &local4__;
        stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_10__ != false) goto IL_0054;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0094);
    }
    il2c_end_try(nest0);
IL_0094:
    frame__.stack0_6__ = frame__.entities;
    stack0_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_6__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_00d6;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.3f;
    frame__.stack1_15__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00d6;
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->ease;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = stack1_2__;
    local6__ = stack2_0__;
    frame__.stack0_2__->ease = stack1_2__;
    stack0_8__ = local6__;
    stack1_2__ = 1.0f;
    if (stack0_8__ < stack1_2__) goto IL_00bf;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->ease = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_9__ == NULL) goto IL_0218;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2671__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portraitData;
    frame__.stack2_3__ = frame__.stack2_2__->Animation;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->_beginAnim_5__2 = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_beginAnim_5__2;
    stack0_10__ = Monocle_Sprite_Has__System_String(frame__.stack0_9__, frame__.stack1_3__);
    if (stack0_10__ == false) goto IL_018f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_beginAnim_5__2;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_1__);
    goto IL_016a;
IL_0153:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0163:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_016a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_9__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_beginAnim_5__2;
    stack0_10__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_3__);
    if (stack0_10__ == false) goto IL_018f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    stack0_10__ = Monocle_Sprite_get_Animating(frame__.stack0_9__);
    if (stack0_10__ != false) goto IL_0153;
IL_018f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    frame__.stack1_3__ = Scan_string2673__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portraitData;
    frame__.stack2_3__ = frame__.stack2_2__->Animation;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_5__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portraitData;
    frame__.stack2_3__ = frame__.stack2_2__->SfxEvent;
    stack3_2__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack1_5__, frame__.stack2_3__, (System_String*)stack3_2__, stack4_0__);
    frame__.stack0_2__->talkerSfx = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->talkerSfx;
    frame__.stack1_3__ = Scan_string3571__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portraitData;
    stack2_4__ = frame__.stack2_2__->SfxExpression;
    stack2_0__ = (float)stack2_4__;
    frame__.stack0_12__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_12__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->talkerSfx;
    frame__.stack1_3__ = Scan_string3572__;
    stack2_0__ = 0.0f;
    frame__.stack0_12__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_12__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->talkerSfx;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->_beginAnim_5__2 = (System_String*)stack1_6__;
IL_0218:
    stack0_8__ = 0.0f;
    num = stack0_8__;
    goto IL_0298;
IL_0220:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->text;
    frame__.stack0_15__ = frame__.stack0_14__->Nodes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack0_16__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_15__, stack1_0__);
    frame__.stack0_17__ = il2c_isinst(frame__.stack0_16__, Celeste_FancyText_Char);
    if (frame__.stack0_17__ == NULL) goto IL_0260;
    stack0_8__ = num;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->text;
    frame__.stack1_8__ = frame__.stack1_7__->Nodes;
    frame__.stack2_1__ = frame__.local1__;
    stack2_4__ = frame__.stack2_1__->index;
    frame__.stack1_11__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_8__, stack2_4__);
    frame__.stack1_12__ = il2c_isinst(frame__.stack1_11__, Celeste_FancyText_Char);
    stack1_2__ = frame__.stack1_12__->Delay;
    stack0_8__ = stack0_8__ + stack1_2__;
    num = stack0_8__;
IL_0260:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_4__ = 1;
    stack1_0__ = stack1_0__ + stack2_4__;
    frame__.stack0_2__->index = stack1_0__;
    stack0_8__ = num;
    stack1_2__ = 0.016f;
    if (!(stack0_8__ > stack1_2__)) goto IL_0298;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack1_13__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_8__ = 0.0f;
    num = stack0_8__;
IL_0298:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->text;
    frame__.stack1_8__ = frame__.stack1_7__->Nodes;
    stack1_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_8__);
    if (stack0_1__ < stack1_0__) goto IL_0220;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_9__ == NULL) goto IL_02dd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->portrait;
    frame__.stack1_3__ = Scan_string2672__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portraitData;
    frame__.stack2_3__ = frame__.stack2_2__->Animation;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_1__);
IL_02dd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->talkerSfx;
    if (frame__.stack0_12__ == NULL) goto IL_0311;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->talkerSfx;
    frame__.stack1_3__ = Scan_string3571__;
    stack2_0__ = 0.0f;
    frame__.stack0_12__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_12__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->talkerSfx;
    frame__.stack1_3__ = Scan_string3572__;
    stack2_0__ = 1.0f;
    frame__.stack0_12__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_12__, frame__.stack1_3__, stack2_0__);
IL_0311:
    frame__.stack0_13__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_13__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 3.0f;
    frame__.stack1_9__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0334:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_MiniTextbox_Close(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0350:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Routine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Routine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextbox.<Routine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextbox__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MiniTextbox__Routine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Routine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MiniTextbox__Routine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Routine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MiniTextbox__Routine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextbox__Routine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MiniTextbox__Routine_d__18, "Celeste.MiniTextbox+<Routine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_MiniTextbox__Routine_d__18), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox__Routine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox__Routine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextbox__Routine_d__18, _beginAnim_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Routine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Routine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextbox__Routine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
