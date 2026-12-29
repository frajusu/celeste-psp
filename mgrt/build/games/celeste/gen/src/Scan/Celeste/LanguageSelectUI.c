// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LanguageSelectUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI

extern /* private */ void Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language(Celeste_LanguageSelectUI* this__, Celeste_Language* next);
extern /* private */ void Celeste_LanguageSelectUI___ctor_b__2_0(Celeste_LanguageSelectUI* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LanguageSelectUI

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI..ctor()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LanguageSelectUI__ctor_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI___c__DisplayClass2_0* CS___8__locals0;
    System_Action* local2__;
    Celeste_LanguageSelectUI* stack0_0__;
    System_Collections_Generic_List_Language_* stack0_1__;
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack0_5__;
    Celeste_TextMenu* stack0_6__;
    Monocle_BitTag* stack1_1__;
    Celeste_LanguageSelectUI* stack1_3__;
    Celeste_Language* stack1_5__;
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack1_6__;
    Celeste_LanguageSelectUI_LanguageOption* stack1_7__;
    Celeste_TextMenu_Item* stack1_8__;
    System_Action* stack1_9__;
    Monocle_BitTag* stack2_0__;
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack2_2__;
    System_Action* stack2_3__;
    Celeste_LanguageSelectUI* stack2_4__;
    Celeste_LanguageSelectUI* stack3_1__;
    System_Action* stack3_2__;
    System_Action* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Language__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Language__Enumerator* stack0_2___value_ptr__;
} Celeste_LanguageSelectUI__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI__ctor(Celeste_LanguageSelectUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Language__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Language__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Language__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    System_Collections_Generic_List_Language__Enumerator* stack1_4__;
    int32_t stack2_1__;
    intptr_t stack3_0__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Language__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->open = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu__ctor((Celeste_TextMenu*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->Alpha = stack1_2__;
    frame__.stack0_1__ = *Celeste_Dialog_OrderedLanguages_REF__;
    stack0_2__ = System_Collections_Generic_List_Language__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_LanguageSelectUI__ctor_ExceptionFilter0__)
    {
        goto IL_007d;
    IL_0040:
        frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_LanguageSelectUI___c__DisplayClass2_0);
        Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor(frame__.stack0_5__);
        frame__.CS___8__locals0 = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.CS___8__locals0;
        frame__.stack1_3__ = this__;
        frame__.stack0_5__->__4__this = frame__.stack1_3__;
        frame__.stack0_5__ = frame__.CS___8__locals0;
        stack1_4__ = &local0__;
        frame__.stack1_5__ = System_Collections_Generic_List_Language__Enumerator_get_Current(stack1_4__);
        frame__.stack0_5__->language = frame__.stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = frame__.CS___8__locals0;
        frame__.stack1_5__ = frame__.stack1_6__->language;
        frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_LanguageSelectUI_LanguageOption);
        Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language(frame__.stack1_7__, frame__.stack1_5__);
        frame__.stack2_2__ = frame__.CS___8__locals0;
        stack3_0__ = (intptr_t)Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1;
        frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_0__);
        frame__.stack1_8__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_7__, frame__.stack2_3__);
        frame__.stack0_6__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, frame__.stack1_8__);
    IL_007d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Language__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0040;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Language__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0096);
    }
    il2c_end_try(nest0);
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack3_1__ = this__;
    stack4_0__ = (intptr_t)Celeste_LanguageSelectUI___ctor_b__2_0;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack4_1__ = frame__.stack3_2__;
    frame__.local2__ = frame__.stack4_1__;
    frame__.stack2_4__->OnCancel = frame__.stack3_2__;
    frame__.stack2_3__ = frame__.local2__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_3__->OnPause = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local2__;
    frame__.stack0_0__->OnESC = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.SetNextLanguage(Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* language;
    Celeste_Language* language2;
    Celeste_Settings* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_3__;
    Celeste_Language* stack0_4__;
    Monocle_PixelFont* stack0_5__;
    Celeste_Language* stack1_0__;
    System_String* stack1_1__;
    Celeste_Settings* stack1_2__;
} Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language(Celeste_LanguageSelectUI* this__, Celeste_Language* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_1__ = frame__.stack0_0__->Language;
    frame__.stack1_0__ = next;
    frame__.stack1_1__ = frame__.stack1_0__->Id;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0080;
    frame__.stack0_3__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_2__->Language;
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.language = frame__.stack0_4__;
    frame__.stack0_3__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_1__ = Scan_string2262__;
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.language2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.language;
    frame__.stack0_1__ = frame__.stack0_4__->FontFace;
    frame__.stack1_0__ = frame__.language2;
    frame__.stack1_1__ = frame__.stack1_0__->FontFace;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_005a;
    frame__.stack0_4__ = frame__.language;
    frame__.stack0_1__ = frame__.stack0_4__->FontFace;
    Celeste_Fonts_Unload__System_String(frame__.stack0_1__);
IL_005a:
    frame__.stack0_4__ = next;
    frame__.stack0_1__ = frame__.stack0_4__->FontFace;
    frame__.stack0_5__ = Celeste_Fonts_Load__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_0__ = next;
    frame__.stack1_1__ = frame__.stack1_0__->Id;
    frame__.stack0_0__->Language = frame__.stack1_1__;
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyLanguage(frame__.stack0_0__);
IL_0080:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI* stack0_0__;
    Celeste_LanguageSelectUI* stack1_1__;
    Celeste_LanguageSelectUI* stack2_0__;
} Celeste_LanguageSelectUI_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_Update(Celeste_LanguageSelectUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0013;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Update((Celeste_TextMenu*)frame__.stack0_0__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->open;
    if (stack0_2__ != false) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_002e;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Close((Celeste_TextMenu*)frame__.stack0_0__);
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->open;
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_1__);
    frame__.stack0_0__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI* stack0_0__;
    Monocle_Ease_Easer* stack5_0__;
    Celeste_LanguageSelectUI* stack6_0__;
} Celeste_LanguageSelectUI_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_Render(Celeste_LanguageSelectUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0046;
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Alpha;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Render((Celeste_TextMenu*)frame__.stack0_0__);
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.<.ctor>b__2_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI___ctor_b__2_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI* stack0_0__;
} Celeste_LanguageSelectUI___ctor_b__2_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI___ctor_b__2_0(Celeste_LanguageSelectUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI___ctor_b__2_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->open = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LanguageSelectUI_VTABLE_DECL__ Celeste_LanguageSelectUI_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TextMenu_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_LanguageSelectUI_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LanguageSelectUI_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LanguageSelectUI_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LanguageSelectUI, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LanguageSelectUI_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LanguageSelectUI, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LanguageSelectUI, "Celeste.LanguageSelectUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_LanguageSelectUI), Celeste_TextMenu, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LanguageSelectUI, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LanguageSelectUI, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LanguageSelectUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI.LanguageOption

extern /* public */ bool Celeste_LanguageSelectUI_LanguageOption_get_Selected(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public */ void Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language(Celeste_LanguageSelectUI_LanguageOption* this__, Celeste_Language* language);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Added(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ float Celeste_LanguageSelectUI_LanguageOption_LeftWidth(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ float Celeste_LanguageSelectUI_LanguageOption_Height(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Update(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_LanguageSelectUI_LanguageOption* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LanguageSelectUI.LanguageOption

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.LanguageOption.get_Selected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_get_Selected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Celeste_TextMenu_Item* stack0_2__;
    Celeste_LanguageSelectUI_LanguageOption* stack1_0__;
} Celeste_LanguageSelectUI_LanguageOption_get_Selected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LanguageSelectUI_LanguageOption_get_Selected(Celeste_LanguageSelectUI_LanguageOption* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_get_Selected_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    frame__.stack0_2__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)frame__.stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.LanguageOption..ctor(Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_Language* stack1_1__;
} Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language(Celeste_LanguageSelectUI_LanguageOption* this__, Celeste_Language* language)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Selectable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = language;
    frame__.stack0_0__->Language = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.LanguageOption.Added()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_Added_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Celeste_Language* stack0_2__;
    Celeste_LanguageSelectUI_LanguageOption* stack1_1__;
    Celeste_Language* stack1_2__;
} Celeste_LanguageSelectUI_LanguageOption_Added_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_LanguageOption_Added(Celeste_LanguageSelectUI_LanguageOption* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_Added_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack1_0__ = 0;
    frame__.stack0_1__->InnerContent = (Celeste_TextMenu_InnerContentMode)stack1_0__;
    frame__.stack0_2__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Language;
    if (frame__.stack0_2__ != frame__.stack1_2__) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    frame__.stack1_1__ = this__;
    Celeste_TextMenu_set_Current__Celeste_TextMenu_Item(frame__.stack0_1__, (Celeste_TextMenu_Item*)frame__.stack1_1__);
IL_0025:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.LanguageOption.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_Language* stack0_1__;
    Monocle_MTexture* stack0_2__;
} Celeste_LanguageSelectUI_LanguageOption_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_LanguageSelectUI_LanguageOption_LeftWidth(Celeste_LanguageSelectUI_LanguageOption* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Language;
    frame__.stack0_2__ = Celeste_Language_get_Icon(frame__.stack0_1__);
    stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.LanguageOption.Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_Language* stack0_1__;
    Monocle_MTexture* stack0_2__;
} Celeste_LanguageSelectUI_LanguageOption_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_LanguageSelectUI_LanguageOption_Height(Celeste_LanguageSelectUI_LanguageOption* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Language;
    frame__.stack0_2__ = Celeste_Language_get_Icon(frame__.stack0_1__);
    stack0_3__ = Monocle_MTexture_get_Height(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.LanguageOption.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_0__;
    Celeste_LanguageSelectUI_LanguageOption* stack1_0__;
    Celeste_LanguageSelectUI_LanguageOption* stack2_0__;
} Celeste_LanguageSelectUI_LanguageOption_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_LanguageOption_Update(Celeste_LanguageSelectUI_LanguageOption* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->selectedEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LanguageSelectUI_LanguageOption_get_Selected(frame__.stack2_0__);
    if (stack2_1__ != false) goto IL_0016;
    stack2_2__ = 0.0f;
    goto IL_001b;
IL_0016:
    stack2_2__ = 1.0f;
IL_001b:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 5.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->selectedEase = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LanguageSelectUI.LanguageOption.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI_LanguageOption* stack0_1__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_Language* stack0_6__;
    Celeste_TextMenu* stack0_7__;
    System_String* stack1_2__;
    Celeste_LanguageSelectUI_LanguageOption* stack1_3__;
    Celeste_TextMenu* stack1_4__;
    Monocle_Ease_Easer* stack2_0__;
    Celeste_LanguageSelectUI_LanguageOption* stack3_0__;
    Celeste_TextMenu* stack3_1__;
    Celeste_LanguageSelectUI_LanguageOption* stack4_0__;
    Celeste_TextMenu* stack4_1__;
} Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_LanguageSelectUI_LanguageOption* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Disabled;
    if (stack0_2__ != false) goto IL_0031;
    stack0_2__ = highlighted;
    if (stack0_2__ != false) goto IL_0014;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_001f;
IL_0014:
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->Container;
    stack0_3__ = frame__.stack0_7__->HighlightColor;
IL_001f:
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Container;
    stack1_0__ = frame__.stack1_4__->Alpha;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    goto IL_0036;
IL_0031:
    stack0_3__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
IL_0036:
    color = stack0_3__;
    stack0_0__ = local1__;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Container;
    stack3_2__ = frame__.stack3_1__->Alpha;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_0__, stack3_2__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack2_1__ = 32.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = Celeste_LanguageSelectUI_LanguageOption_get_Selected(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_008b;
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string3036__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_2__);
    stack1_1__ = local1__;
    stack2_3__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_1__, stack2_3__);
IL_008b:
    stack0_0__ = local1__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack2_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->selectedEase;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_0__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack2_1__ = 32.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->Language;
    frame__.stack0_5__ = Celeste_Language_get_Icon(frame__.stack0_6__);
    stack1_1__ = local1__;
    stack2_1__ = 0.0f;
    stack3_2__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_2__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Container;
    stack4_2__ = frame__.stack4_1__->Alpha;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_2__);
    stack4_2__ = 1.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_1__, stack2_2__, stack3_3__, stack4_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LanguageSelectUI_LanguageOption_VTABLE_DECL__ Celeste_LanguageSelectUI_LanguageOption_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_LanguageSelectUI_LanguageOption_Added,
    (void (*)(void*))Celeste_TextMenu_Item_ConfirmPressed,
    (float (*)(void*))Celeste_LanguageSelectUI_LanguageOption_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_LanguageSelectUI_LanguageOption_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_LanguageSelectUI_LanguageOption_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LanguageSelectUI_LanguageOption, "Celeste.LanguageSelectUI+LanguageOption", IL2C_TYPE_REFERENCE, sizeof(Celeste_LanguageSelectUI_LanguageOption), Celeste_TextMenu_Item, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LanguageSelectUI_LanguageOption, Language)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LanguageSelectUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI.<>c__DisplayClass2_0

extern /* public sealed */ void Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor(Celeste_LanguageSelectUI___c__DisplayClass2_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LanguageSelectUI.<>c__DisplayClass2_0

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.<>c__DisplayClass2_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack0_0__;
} Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor(Celeste_LanguageSelectUI___c__DisplayClass2_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LanguageSelectUI.<>c__DisplayClass2_0.<.ctor>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack0_0__;
    Celeste_LanguageSelectUI* stack0_1__;
    Celeste_LanguageSelectUI___c__DisplayClass2_0* stack1_1__;
    Celeste_Language* stack1_2__;
} Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1(Celeste_LanguageSelectUI___c__DisplayClass2_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->open = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->language;
    Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language(frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LanguageSelectUI___c__DisplayClass2_0, "Celeste.LanguageSelectUI+<>c__DisplayClass2_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_LanguageSelectUI___c__DisplayClass2_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LanguageSelectUI___c__DisplayClass2_0, language)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LanguageSelectUI___c__DisplayClass2_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
