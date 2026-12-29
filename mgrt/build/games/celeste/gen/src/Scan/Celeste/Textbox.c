// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Textbox

extern int32_t* Celeste_Textbox_textboxInnerWidth_HANDLER__(void);
/* private const */ #define Celeste_Textbox_textboxInnerWidth_REF__ (Celeste_Textbox_textboxInnerWidth_HANDLER__())

extern int32_t* Celeste_Textbox_textboxInnerHeight_HANDLER__(void);
/* private const */ #define Celeste_Textbox_textboxInnerHeight_REF__ (Celeste_Textbox_textboxInnerHeight_HANDLER__())

extern float* Celeste_Textbox_portraitPadding_HANDLER__(void);
/* private const */ #define Celeste_Textbox_portraitPadding_REF__ (Celeste_Textbox_portraitPadding_HANDLER__())

extern float* Celeste_Textbox_tweenDuration_HANDLER__(void);
/* private const */ #define Celeste_Textbox_tweenDuration_REF__ (Celeste_Textbox_tweenDuration_HANDLER__())

extern float* Celeste_Textbox_switchToIdleAnimationDelay_HANDLER__(void);
/* private const */ #define Celeste_Textbox_switchToIdleAnimationDelay_REF__ (Celeste_Textbox_switchToIdleAnimationDelay_HANDLER__())

extern int32_t* Celeste_Textbox_stopVoiceCharactersEarly_HANDLER__(void);
/* private const */ #define Celeste_Textbox_stopVoiceCharactersEarly_REF__ (Celeste_Textbox_stopVoiceCharactersEarly_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox

extern /* private */ void Celeste_Textbox_set_Opened__System_Boolean(Celeste_Textbox* this__, bool value);
extern /* private */ void Celeste_Textbox_set_Page__System_Int32(Celeste_Textbox* this__, int32_t value);
extern /* private */ void Celeste_Textbox_set_Start__System_Int32(Celeste_Textbox* this__, int32_t value);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_RunRoutine(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_PlayIdleAnimation(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_StopTalker(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_PlayTalkAnimation(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_StartTalker(Celeste_Textbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_EaseOpen(Celeste_Textbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_EaseClose__System_Boolean(Celeste_Textbox* this__, bool final);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_SkipDialog(Celeste_Textbox* this__);
extern /* private */ bool Celeste_Textbox_ContinuePressed(Celeste_Textbox* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Textbox_textboxInnerWidth = 0;
static int32_t Celeste_Textbox_textboxInnerHeight = 0;
static float Celeste_Textbox_portraitPadding = 0.0f;
static float Celeste_Textbox_tweenDuration = 0.0f;
static float Celeste_Textbox_switchToIdleAnimationDelay = 0.0f;
static int32_t Celeste_Textbox_stopVoiceCharactersEarly = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Textbox__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Textbox_textboxInnerWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_textboxInnerWidth;
}

int32_t* Celeste_Textbox_textboxInnerHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_textboxInnerHeight;
}

float* Celeste_Textbox_portraitPadding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_portraitPadding;
}

float* Celeste_Textbox_tweenDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_tweenDuration;
}

float* Celeste_Textbox_switchToIdleAnimationDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_switchToIdleAnimationDelay;
}

int32_t* Celeste_Textbox_stopVoiceCharactersEarly_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Textbox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Textbox__TryIntialize__();
    }
    return &Celeste_Textbox_stopVoiceCharactersEarly;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox

///////////////////////////////////////
// [3] Celeste.Textbox.get_Opened()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_Opened_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_get_Opened_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox_get_Opened(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_Opened_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Opened_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.set_Opened(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_set_Opened__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_set_Opened__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_set_Opened__System_Boolean(Celeste_Textbox* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_set_Opened__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Opened_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.get_Page()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_Page_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_get_Page_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Textbox_get_Page(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_Page_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Page_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.set_Page(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_set_Page__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_set_Page__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_set_Page__System_Int32(Celeste_Textbox* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_set_Page__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Page_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.get_Nodes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_Nodes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_2__;
} Celeste_Textbox_get_Nodes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_FancyText_Node_* Celeste_Textbox_get_Nodes(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_Nodes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.set_UseRawDeltaTime(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_set_UseRawDeltaTime__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Textbox_set_UseRawDeltaTime__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_set_UseRawDeltaTime__System_Boolean(Celeste_Textbox* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_set_UseRawDeltaTime__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5546__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.get_Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_get_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Textbox_get_Start(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Start_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.set_Start(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_set_Start__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
} Celeste_Textbox_set_Start__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_set_Start__System_Int32(Celeste_Textbox* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_set_Start__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Start_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.get_PortraitName()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_PortraitName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Celeste_FancyText_Portrait* stack0_1__;
    System_String* stack0_2__;
} Celeste_Textbox_get_PortraitName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Textbox_get_PortraitName(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_PortraitName_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    if (frame__.stack0_2__ != NULL) goto IL_001b;
IL_0015:
    frame__.stack0_2__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_001b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.get_PortraitAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_get_PortraitAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Celeste_FancyText_Portrait* stack0_1__;
    System_String* stack0_2__;
} Celeste_Textbox_get_PortraitAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Textbox_get_PortraitAnimation(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_get_PortraitAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    if (frame__.stack0_2__ != NULL) goto IL_001b;
IL_0015:
    frame__.stack0_2__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_001b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portrait;
    frame__.stack0_2__ = frame__.stack0_1__->Animation;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Textbox..ctor(System.String,System.Array<System.Func(IEnumerator)>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_0__;
} Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator_(Celeste_Textbox* this__, System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = dialog;
    stack2_0__ = NULL;
    frame__.stack3_0__ = events;
    Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator_(frame__.stack0_0__, frame__.stack1_0__, (Celeste_Language*)stack2_0__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox..ctor(System.String,Celeste.Language,System.Array<System.Func(IEnumerator)>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_SoundSource* local2__;
    Celeste_Textbox* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Coroutine* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    System_String* stack0_5__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Sprite* stack1_4__;
    System_Collections_Generic_Dictionary_String_SoundSource_* stack1_6__;
    Monocle_BitTag* stack1_7__;
    Celeste_Language* stack1_8__;
    Monocle_PixelFont* stack1_9__;
    Monocle_PixelFontSize* stack1_10__;
    Celeste_Textbox* stack1_11__;
    Monocle_Wiggler* stack1_12__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_13__;
    System_String* stack1_14__;
    Celeste_FancyText_Text* stack1_15__;
    System_Collections_IEnumerator* stack1_16__;
    Monocle_Coroutine* stack1_17__;
    Celeste_SoundSource* stack1_18__;
    System_String* stack2_0__;
    Monocle_BitTag* stack2_2__;
    Monocle_Wiggler* stack2_5__;
    Celeste_Textbox* stack2_6__;
    Celeste_Language* stack2_7__;
    Celeste_SoundSource* stack2_8__;
    Monocle_Wiggler* stack3_1__;
    Celeste_Textbox* stack3_2__;
    Celeste_SoundSource* stack3_4__;
    Celeste_Language* stack6_1__;
} Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator_(Celeste_Textbox* this__, System_String* dialog, Celeste_Language* language, il2c_arraytype(System_Func_IEnumerator_)* events)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Color_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_5__;
    untyped_ptr stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    System_Nullable_Color_* stack5_1__;
    System_Nullable_Color_ stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string5547__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->textbox = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->canSkip = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    stack2_1__ = NULL;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_4__, (Monocle_Atlas*)stack1_3__, (System_String*)stack2_1__);
    frame__.stack0_0__->portraitSprite = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.5f;
    frame__.stack0_0__->portraitScale = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_SoundSource_);
    System_Collections_Generic_Dictionary_String_SoundSource___ctor(frame__.stack1_6__);
    frame__.stack0_0__->talkers = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_PauseUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    frame__.stack2_2__ = *Celeste_Tags_HUD_REF__;
    stack2_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_2__);
    stack1_2__ = stack1_2__ | stack2_3__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Celeste_Textbox_set_Opened__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_9__ = Celeste_Language_get_Font(frame__.stack1_8__);
    frame__.stack0_0__->font = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_10__ = Celeste_Language_get_FontSize(frame__.stack1_8__);
    stack1_2__ = frame__.stack1_10__->LineHeight;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    stack1_5__ = (float)stack1_2__;
    frame__.stack0_0__->lineHeight = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->portraitSprite;
    stack1_2__ = 1;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack2_4__ = 0.4f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_5__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_4__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_11__->portraitWiggle = frame__.stack2_5__;
    frame__.stack1_12__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = events;
    frame__.stack0_0__->events = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 240.0f;
    frame__.stack2_6__ = this__;
    stack2_4__ = frame__.stack2_6__->lineHeight;
    stack1_5__ = stack1_5__ / stack2_4__;
    stack1_2__ = (int32_t)stack1_5__;
    frame__.stack0_0__->linesPerPage = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 272.0f;
    frame__.stack2_6__ = this__;
    stack2_4__ = frame__.stack2_6__->lineHeight;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->linesPerPage;
    stack3_0__ = (float)stack3_3__;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack2_4__ = 2.0f;
    stack1_5__ = stack1_5__ / stack2_4__;
    frame__.stack0_0__->innerTextPadding = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1688.0f;
    frame__.stack2_6__ = this__;
    stack2_4__ = frame__.stack2_6__->innerTextPadding;
    stack3_0__ = 2.0f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_4__;
    frame__.stack0_0__->maxLineWidthNoPortrait = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack1_5__ = frame__.stack1_11__->maxLineWidthNoPortrait;
    stack2_4__ = 240.0f;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack2_4__ = 32.0f;
    stack1_5__ = stack1_5__ - stack2_4__;
    frame__.stack0_0__->maxLineWidth = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = dialog;
    frame__.stack2_7__ = language;
    frame__.stack1_14__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_14__, frame__.stack2_7__);
    frame__.stack2_6__ = this__;
    stack2_4__ = frame__.stack2_6__->maxLineWidth;
    stack2_3__ = (int32_t)stack2_4__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->linesPerPage;
    stack4_1__ = 0.0f;
    stack5_1__ = &local1__;
    memset(stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    stack5_2__ = local1__;
    frame__.stack6_1__ = language;
    frame__.stack1_15__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_14__, stack2_3__, stack3_3__, stack4_1__, stack5_2__, frame__.stack6_1__);
    frame__.stack0_0__->text = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->index = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Celeste_Textbox_set_Start__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack1_16__ = Celeste_Textbox_SkipDialog(frame__.stack1_11__);
    stack2_3__ = 1;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_17__, frame__.stack1_16__, (bool)stack2_3__);
    frame__.stack0_0__->skipRoutine = frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack1_16__ = Celeste_Textbox_RunRoutine(frame__.stack1_11__);
    stack2_3__ = 1;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_17__, frame__.stack1_16__, (bool)stack2_3__);
    frame__.stack0_0__->runRoutine = frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->runRoutine;
    stack1_2__ = 1;
    frame__.stack0_2__->UseRawDeltaTime = (bool)stack1_2__;
    frame__.stack0_3__ = *Celeste_Level_DialogSnapshot_REF__;
    stack1_3__ = NULL;
    stack0_4__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_4__ == false) goto IL_01af;
    frame__.stack0_5__ = Scan_string3570__;
    stack1_2__ = 0;
    frame__.stack0_3__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_5__, (bool)stack1_2__);
    *Celeste_Level_DialogSnapshot_REF__ = frame__.stack0_3__;
IL_01af:
    frame__.stack0_3__ = *Celeste_Level_DialogSnapshot_REF__;
    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_8__);
    frame__.stack3_4__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_11__->phonestatic = frame__.stack2_8__;
    frame__.stack1_18__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_18__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.SetStart(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_SetStart__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Textbox_SetStart__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_SetStart__System_Int32(Celeste_Textbox* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_SetStart__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5548__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.RunRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_RunRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__RunRoutine_d__67* stack0_1__;
    Celeste_Textbox__RunRoutine_d__67* stack1_0__;
    Celeste_Textbox* stack2_0__;
} Celeste_Textbox_RunRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_RunRoutine(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_RunRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Textbox__RunRoutine_d__67);
    Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Textbox__RunRoutine_d__67, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Textbox.PlayIdleAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_PlayIdleAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_FancyText_Portrait* stack0_3__;
    Celeste_Textbox* stack1_0__;
    Celeste_FancyText_Portrait* stack1_1__;
    System_String* stack1_2__;
} Celeste_Textbox_PlayIdleAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_PlayIdleAnimation(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_PlayIdleAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Textbox_StopTalker(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->portraitIdling;
    if (stack0_1__ != false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    if (frame__.stack0_2__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_3__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->portrait;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_IdleAnimation(frame__.stack1_1__);
    stack0_1__ = Monocle_Sprite_Has__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->portrait;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_IdleAnimation(frame__.stack1_1__);
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->portraitIdling = (bool)stack1_3__;
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.StopTalker()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_StopTalker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_0__;
} Celeste_Textbox_StopTalker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_StopTalker(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_StopTalker_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    if (frame__.stack0_1__ == NULL) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    frame__.stack1_0__ = Scan_string3571__;
    stack2_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    frame__.stack1_0__ = Scan_string3572__;
    stack2_0__ = 1.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.PlayTalkAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_PlayTalkAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_FancyText_Portrait* stack0_3__;
    Celeste_Textbox* stack1_0__;
    Celeste_FancyText_Portrait* stack1_1__;
    System_String* stack1_2__;
} Celeste_Textbox_PlayTalkAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_PlayTalkAnimation(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_PlayTalkAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Textbox_StartTalker(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->portraitIdling;
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    if (frame__.stack0_2__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_3__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->portrait;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_TalkAnimation(frame__.stack1_1__);
    stack0_1__ = Monocle_Sprite_Has__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->portrait;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_TalkAnimation(frame__.stack1_1__);
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->portraitIdling = (bool)stack1_3__;
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.StartTalker()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_StartTalker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_0__;
    Celeste_Textbox* stack2_0__;
    Celeste_FancyText_Portrait* stack2_1__;
} Celeste_Textbox_StartTalker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_StartTalker(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_StartTalker_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    if (frame__.stack0_1__ == NULL) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    frame__.stack1_0__ = Scan_string3571__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->portrait;
    if (frame__.stack2_1__ == NULL) goto IL_0028;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->portrait;
    stack2_2__ = frame__.stack2_1__->SfxExpression;
    goto IL_0029;
IL_0028:
    stack2_2__ = 1;
IL_0029:
    stack2_3__ = (float)stack2_2__;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTalker;
    frame__.stack1_0__ = Scan_string3572__;
    stack2_3__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_3__);
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.EaseOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_EaseOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseOpen_d__72* stack0_1__;
    Celeste_Textbox__EaseOpen_d__72* stack1_0__;
    Celeste_Textbox* stack2_0__;
} Celeste_Textbox_EaseOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_EaseOpen(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_EaseOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Textbox__EaseOpen_d__72);
    Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Textbox__EaseOpen_d__72, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Textbox.EaseClose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_EaseClose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseClose_d__73* stack0_1__;
    Celeste_Textbox__EaseClose_d__73* stack1_0__;
    Celeste_Textbox* stack2_0__;
} Celeste_Textbox_EaseClose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_EaseClose__System_Boolean(Celeste_Textbox* this__, bool final)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_EaseClose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Textbox__EaseClose_d__73);
    Celeste_Textbox__EaseClose_d__73__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = final;
    frame__.stack1_0__->final = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Textbox__EaseClose_d__73, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Textbox.SkipDialog()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_SkipDialog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SkipDialog_d__74* stack0_1__;
    Celeste_Textbox__SkipDialog_d__74* stack1_0__;
    Celeste_Textbox* stack2_0__;
} Celeste_Textbox_SkipDialog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_SkipDialog(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_SkipDialog_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Textbox__SkipDialog_d__74);
    Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Textbox__SkipDialog_d__74, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Textbox.SkipToPage(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_SkipToPage__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Monocle_Coroutine* stack0_2__;
} Celeste_Textbox_SkipToPage__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox_SkipToPage__System_Int32(Celeste_Textbox* this__, int32_t page)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_SkipToPage__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->autoPressContinue = (bool)stack1_0__;
    goto IL_000f;
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Update((Monocle_Entity*)frame__.stack0_0__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Textbox_get_Page(frame__.stack0_0__);
    stack1_0__ = page;
    if (stack0_1__ == stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->runRoutine;
    stack0_3__ = Monocle_Coroutine_get_Finished(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0009;
IL_0025:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->autoPressContinue = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Update((Monocle_Entity*)frame__.stack0_0__);
    goto IL_003a;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Update((Monocle_Entity*)frame__.stack0_0__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Textbox_get_Opened(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_004f;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->ease;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_0034;
IL_004f:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Textbox_get_Page(frame__.stack0_0__);
    stack1_0__ = page;
    if (stack0_1__ != stack1_0__) goto IL_005f;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Textbox_get_Opened(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_005f:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Textbox* stack1_1__;
} Celeste_Textbox_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_Close(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_Textbox_set_Opened__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_1__);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.ContinuePressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_ContinuePressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
} Celeste_Textbox_ContinuePressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox_ContinuePressed(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_ContinuePressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->autoPressContinue;
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_0020;
    frame__.stack0_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_002a;
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disableInput;
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_002a:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_002c:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Textbox.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FancyText_Char* char__;
    Celeste_Textbox* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_Coroutine* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Monocle_Wiggler* stack0_8__;
    System_Collections_Generic_List_FancyText_Node_* stack0_10__;
    Celeste_FancyText_Node* stack0_11__;
    Celeste_FancyText_Char* stack0_12__;
    System_Random* stack1_1__;
    Celeste_Textbox* stack1_3__;
    System_Collections_Generic_List_FancyText_Node_* stack1_4__;
    Celeste_FancyText_Char* stack1_5__;
} Celeste_Textbox_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_Update(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_7__;
    int32_t stack0_9__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    if (frame__.stack0_2__ == NULL) goto IL_0020;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_001f;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_4__ == NULL) goto IL_0020;
IL_001f:
    il2c_return_unlink(&frame__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->autoPressContinue;
    if (stack0_3__ != false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->skipRoutine;
    frame__.stack0_5__->vptr0__->Update((Monocle_Component*)frame__.stack0_5__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->runRoutine;
    frame__.stack0_5__->vptr0__->Update((Monocle_Component*)frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_3__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next(frame__.stack1_1__);
    frame__.stack0_0__->shakeSeed = stack1_2__;
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->portraitSprite;
    if (frame__.stack0_6__ == NULL) goto IL_0088;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->ease;
    stack1_0__ = 1.0f;
    if (!(stack0_7__ >= stack1_0__)) goto IL_0088;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->portraitSprite;
    frame__.stack0_6__->vptr0__->Update((Monocle_Component*)frame__.stack0_6__);
IL_0088:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->portraitGlitchy;
    if (frame__.stack0_6__ == NULL) goto IL_00a8;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->ease;
    stack1_0__ = 1.0f;
    if (!(stack0_7__ >= stack1_0__)) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->portraitGlitchy;
    frame__.stack0_6__->vptr0__->Update((Monocle_Component*)frame__.stack0_6__);
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->portraitWiggle;
    frame__.stack0_8__->vptr0__->Update((Monocle_Component*)frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->index;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = Celeste_Textbox_get_Nodes(frame__.stack1_3__);
    stack1_2__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_4__);
    stack0_9__ = System_Math_Min__System_Int32_System_Int32(stack0_9__, stack1_2__);
    num = stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_9__ = Celeste_Textbox_get_Start(frame__.stack0_0__);
    i = stack0_9__;
    goto IL_0142;
IL_00e5:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Celeste_Textbox_get_Nodes(frame__.stack0_0__);
    stack1_2__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_10__, stack1_2__);
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_FancyText_Char);
    if (frame__.stack0_12__ == NULL) goto IL_013e;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Celeste_Textbox_get_Nodes(frame__.stack0_0__);
    stack1_2__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_10__, stack1_2__);
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_FancyText_Char);
    frame__.char__ = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.char__;
    stack0_7__ = frame__.stack0_12__->Fade;
    stack1_0__ = 1.0f;
    if (!(stack0_7__ < stack1_0__)) goto IL_013e;
    frame__.stack0_12__ = frame__.char__;
    frame__.stack1_5__ = frame__.char__;
    stack1_0__ = frame__.stack1_5__->Fade;
    stack2_0__ = 8.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_12__->Fade = stack1_0__;
IL_013e:
    stack0_9__ = i;
    stack1_2__ = 1;
    stack0_9__ = stack0_9__ + stack1_2__;
    i = stack0_9__;
IL_0142:
    stack0_9__ = i;
    stack1_2__ = num;
    if (stack0_9__ < stack1_2__) goto IL_00e5;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Textbox.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Textbox* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_Ease_Easer* stack0_5__;
    Monocle_MTexture* stack0_10__;
    Celeste_FancyText_Portrait* stack0_11__;
    Monocle_Sprite* stack0_14__;
    Monocle_Atlas* stack0_15__;
    Celeste_FancyText_Text* stack0_16__;
    System_Collections_Generic_List_FancyText_Node_* stack0_17__;
    Celeste_FancyText_Node* stack0_18__;
    Celeste_FancyText_NewLine* stack0_19__;
    Celeste_FancyText_NewPage* stack0_20__;
    Celeste_Textbox* stack1_0__;
    Celeste_FancyText_Portrait* stack1_4__;
    System_String* stack1_6__;
    Celeste_FancyText_Text* stack1_7__;
    System_Collections_Generic_List_FancyText_Node_* stack1_8__;
    Monocle_Sprite* stack1_9__;
    Celeste_Textbox* stack2_4__;
    Celeste_FancyText_Portrait* stack2_5__;
    Celeste_Textbox* stack3_2__;
    Celeste_FancyText_Portrait* stack3_5__;
    Monocle_Wiggler* stack3_6__;
    Celeste_Textbox* stack5_0__;
} Celeste_Textbox_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_Render(Celeste_Textbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num5 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num6 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num4 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Celeste_FancyText_Anchors stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack0_12__;
    float* stack0_13__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float* stack1_5__;
    Microsoft_Xna_Framework_Color stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    int32_t stack2_3__;
    bool stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    double stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    if (frame__.stack0_2__ == NULL) goto IL_0028;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0027;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_4__ != NULL) goto IL_0027;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->SkippingCutscene;
    if (stack0_3__ == false) goto IL_0028;
IL_0027:
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    stack0_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_1__);
    num = stack0_6__;
    stack0_6__ = num;
    stack1_1__ = 0.05f;
    if (!(stack0_6__ < stack1_1__)) goto IL_0042;
    il2c_return_unlink(&frame__);
IL_0042:
    stack0_6__ = 116.0f;
    num2 = stack0_6__;
    stack0_6__ = num2;
    stack1_1__ = num2;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->RenderOffset;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->RenderOffset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    if (stack0_3__ == false) goto IL_00c9;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->anchor;
    stack1_3__ = 2;
    if (stack0_8__ != stack1_3__) goto IL_0099;
    stack0_9__ = &val;
    stack1_1__ = num2;
    stack2_0__ = 1080.0f;
    stack3_0__ = num2;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 272.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_1__, stack2_0__);
    goto IL_00af;
IL_0099:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->anchor;
    stack1_3__ = 1;
    if (stack0_8__ != stack1_3__) goto IL_00af;
    stack0_9__ = &val;
    stack1_1__ = num2;
    stack2_0__ = 404.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_1__, stack2_0__);
IL_00af:
    stack0_9__ = &val;
    stack0_13__ = &stack0_9__->Y;
    stack1_5__ = stack0_13__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = 136.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_3__ = (int32_t)stack2_0__;
    stack2_0__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_13__ = stack1_1__;
IL_00c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->textbox;
    stack1_2__ = val;
    stack2_0__ = 1688.0f;
    stack3_0__ = 272.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->waitingForInput;
    if (stack0_3__ == false) goto IL_0191;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_11__ == NULL) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->portrait;
    stack0_12__ = Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(frame__.stack0_0__, frame__.stack1_4__);
    stack1_3__ = 0;
    if (stack0_12__ < stack1_3__) goto IL_012e;
    stack0_6__ = 1432.0f;
    goto IL_0133;
IL_012e:
    stack0_6__ = 1688.0f;
IL_0133:
    num3 = stack0_6__;
    stack0_7__ = val;
    stack0_6__ = stack0_7__.X;
    stack1_1__ = num3;
    stack0_6__ = stack0_6__ + stack1_1__;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.Y;
    stack2_0__ = 272.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_1__);
    stack1_1__ = -48.0f;
    stack2_3__ = -40;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->timer;
    stack4_0__ = 1.0f;
    stack3_3__ = il2c_fmod(stack3_0__, stack4_0__);
    stack4_0__ = 0.25f;
    if (stack3_3__ < stack4_0__) goto IL_016c;
    stack3_4__ = 0;
    goto IL_016d;
IL_016c:
    stack3_4__ = 6;
IL_016d:
    stack2_3__ = stack2_3__ + stack3_4__;
    stack2_0__ = (float)stack2_3__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    position = stack0_7__;
    frame__.stack0_15__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_6__ = Scan_string1319__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_15__, frame__.stack1_6__);
    stack1_2__ = position;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__);
IL_0191:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->portraitExists;
    if (stack0_3__ == false) goto IL_03a9;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->portrait;
    stack0_12__ = Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(frame__.stack0_0__, frame__.stack1_4__);
    stack1_3__ = 0;
    if (stack0_12__ <= stack1_3__) goto IL_01f7;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack2_0__ = 1688.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 240.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_14__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack0_9__ = &frame__.stack0_14__->Scale;
    stack1_1__ = 0.0f;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->portraitScale;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_9__->X = stack1_1__;
    goto IL_022f;
IL_01f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_14__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack0_9__ = &frame__.stack0_14__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->portraitScale;
    stack0_9__->X = stack1_1__;
IL_022f:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack0_9__ = &frame__.stack0_14__->Scale;
    stack0_13__ = &stack0_9__->X;
    stack1_5__ = stack0_13__;
    stack1_1__ = *stack1_5__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->portrait;
    stack2_6__ = frame__.stack2_5__->Flipped;
    if (stack2_6__ == false) goto IL_0251;
    stack2_3__ = -1;
    goto IL_0252;
IL_0251:
    stack2_3__ = 1;
IL_0252:
    stack2_0__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_13__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack0_9__ = &frame__.stack0_14__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->portraitScale;
    stack2_0__ = 272.0f;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 240.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->portrait;
    stack2_6__ = frame__.stack2_5__->UpsideDown;
    if (stack2_6__ == false) goto IL_028a;
    stack2_3__ = -1;
    goto IL_028b;
IL_028a:
    stack2_3__ = 1;
IL_028b:
    stack2_0__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_9__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_9__ = frame__.stack0_14__;
    stack1_2__ = frame__.stack1_9__->Scale;
    stack2_0__ = 0.9f;
    frame__.stack3_2__ = this__;
    frame__.stack3_6__ = frame__.stack3_2__->portraitWiggle;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_6__);
    stack4_0__ = 0.1f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_14__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    frame__.stack1_9__ = frame__.stack0_14__;
    stack1_2__ = frame__.stack1_9__->Position;
    stack2_0__ = 120.0f;
    stack3_0__ = 272.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_14__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = num;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_0__);
    frame__.stack0_14__->Color = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    stack0_9__ = &frame__.stack0_14__->Scale;
    stack0_6__ = stack0_9__->Y;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.05f;
    if (!(stack0_6__ > stack1_1__)) goto IL_03a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitSprite;
    frame__.stack0_14__->vptr0__->Render((Monocle_Component*)frame__.stack0_14__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->isPortraitGlitchy;
    if (stack0_3__ == false) goto IL_03a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    if (frame__.stack0_14__ == NULL) goto IL_03a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->portraitSprite;
    stack1_2__ = frame__.stack1_9__->Position;
    frame__.stack0_14__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->portraitSprite;
    stack1_2__ = frame__.stack1_9__->Origin;
    frame__.stack0_14__->Origin = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->portraitSprite;
    stack1_2__ = frame__.stack1_9__->Scale;
    frame__.stack0_14__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.2f;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_0__);
    stack2_0__ = num;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_0__);
    frame__.stack0_14__->Color = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->portraitGlitchy;
    frame__.stack0_14__->vptr0__->Render((Monocle_Component*)frame__.stack0_14__);
IL_03a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->textboxOverlay;
    if (frame__.stack0_10__ == NULL) goto IL_0408;
    stack0_12__ = 1;
    num4 = stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_11__ == NULL) goto IL_03ce;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->portrait;
    stack0_12__ = Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(frame__.stack0_0__, frame__.stack1_4__);
    stack1_3__ = 0;
    if (stack0_12__ <= stack1_3__) goto IL_03ce;
    stack0_12__ = -1;
    num4 = stack0_12__;
IL_03ce:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->textboxOverlay;
    stack1_2__ = val;
    stack2_0__ = 1688.0f;
    stack3_0__ = 272.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_4__ = num4;
    stack3_0__ = (float)stack3_4__;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__, stack2_2__, stack3_1__);
IL_0408:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->shakeSeed;
    Monocle_Calc_PushRandom__System_Int32(stack0_12__);
    stack0_12__ = 1;
    num5 = stack0_12__;
    frame__.stack0_0__ = this__;
    stack0_12__ = Celeste_Textbox_get_Start(frame__.stack0_0__);
    i = stack0_12__;
    goto IL_0460;
IL_0420:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->text;
    frame__.stack0_17__ = frame__.stack0_16__->Nodes;
    stack1_3__ = i;
    frame__.stack0_18__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_17__, stack1_3__);
    frame__.stack0_19__ = il2c_isinst(frame__.stack0_18__, Celeste_FancyText_NewLine);
    if (frame__.stack0_19__ == NULL) goto IL_0441;
    stack0_12__ = num5;
    stack1_3__ = 1;
    stack0_12__ = stack0_12__ + stack1_3__;
    num5 = stack0_12__;
    goto IL_045a;
IL_0441:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->text;
    frame__.stack0_17__ = frame__.stack0_16__->Nodes;
    stack1_3__ = i;
    frame__.stack0_18__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_17__, stack1_3__);
    frame__.stack0_20__ = il2c_isinst(frame__.stack0_18__, Celeste_FancyText_NewPage);
    if (frame__.stack0_20__ != NULL) goto IL_0474;
IL_045a:
    stack0_12__ = i;
    stack1_3__ = 1;
    stack0_12__ = stack0_12__ + stack1_3__;
    i = stack0_12__;
IL_0460:
    stack0_12__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->text;
    frame__.stack1_8__ = frame__.stack1_7__->Nodes;
    stack1_3__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_8__);
    if (stack0_12__ < stack1_3__) goto IL_0420;
IL_0474:
    stack0_9__ = &val2;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_9__ = &val2;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->innerTextPadding;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->portrait;
    if (frame__.stack2_5__ == NULL) goto IL_049b;
    frame__.stack2_4__ = this__;
    frame__.stack3_2__ = this__;
    frame__.stack3_5__ = frame__.stack3_2__->portrait;
    stack2_3__ = Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(frame__.stack2_4__, frame__.stack3_5__);
    stack3_4__ = 0;
    if (stack2_3__ < stack3_4__) goto IL_04a2;
IL_049b:
    stack2_0__ = 0.0f;
    goto IL_04a7;
IL_04a2:
    stack2_0__ = 256.0f;
IL_04a7:
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->innerTextPadding;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->portrait;
    if (frame__.stack0_11__ == NULL) goto IL_04c3;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->maxLineWidth;
    goto IL_04c9;
IL_04c3:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->maxLineWidthNoPortrait;
IL_04c9:
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->linesPerPage;
    stack1_1__ = (float)stack1_3__;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->lineHeight;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_1__);
    stack1_1__ = 2.0f;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_7__, stack1_1__);
    val3 = stack0_7__;
    stack0_12__ = num5;
    stack1_3__ = 4;
    if (stack0_12__ >= stack1_3__) goto IL_04f6;
    stack0_6__ = 1.0f;
    goto IL_04fb;
IL_04f6:
    stack0_6__ = 0.75f;
IL_04fb:
    num6 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->text;
    stack1_2__ = val;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_1__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 1.0f;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = num6;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = num;
    frame__.stack5_0__ = this__;
    stack5_1__ = Celeste_Textbox_get_Start(frame__.stack5_0__);
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_16__, stack1_2__, stack2_1__, stack3_1__, stack4_0__, stack5_1__, stack6_0__);
    Monocle_Calc_PopRandom();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.PortraitSide(Celeste.FancyText.Portrait)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_FancyText_Portrait* stack0_3__;
} Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(Celeste_Textbox* this__, Celeste_FancyText_Portrait* portrait)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0020;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->MirrorMode;
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_3__ = portrait;
    stack0_4__ = frame__.stack0_3__->Side;
    stack0_4__ = -stack0_4__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0020:
    frame__.stack0_3__ = portrait;
    stack0_4__ = frame__.stack0_3__->Side;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Textbox.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    Celeste_Textbox* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Textbox_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_Removed__Monocle_Scene(Celeste_Textbox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Celeste.Textbox.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    Celeste_Textbox* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Textbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox_SceneEnd__Monocle_Scene(Celeste_Textbox* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.Say(System.String,System.Array<System.Func(IEnumerator)>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__Say_d__83* stack0_1__;
    Celeste_Textbox__Say_d__83* stack1_0__;
    System_String* stack2_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_1__;
} Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Textbox__Say_d__83);
    Celeste_Textbox__Say_d__83__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = dialog;
    frame__.stack1_0__->dialog = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = events;
    frame__.stack1_0__->events = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Textbox__Say_d__83, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Textbox.SayWhileFrozen(System.String,System.Array<System.Func(IEnumerator)>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox_SayWhileFrozen__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Textbox_SayWhileFrozen__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Textbox_SayWhileFrozen__System_String_System_Array__System_Func_IEnumerator_(System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox_SayWhileFrozen__System_String_System_Array__System_Func_IEnumerator__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5549__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Textbox_VTABLE_DECL__ Celeste_Textbox_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_Textbox_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Textbox_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Textbox_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Textbox_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Textbox_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Textbox_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox, "Celeste.Textbox", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox), Monocle_Entity, 16, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, textbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, textboxOverlay)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, events)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, runRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, skipRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Textbox, Celeste_FancyText_Anchors, anchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, portrait)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Textbox, Microsoft_Xna_Framework_Vector2, RenderOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, portraitSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, portraitWiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, portraitGlitchy)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, talkers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, activeTalker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox, phonestatic)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<EaseClose>d__73

extern /* public sealed */ void Celeste_Textbox__EaseClose_d__73__ctor__System_Int32(Celeste_Textbox__EaseClose_d__73* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__EaseClose_d__73_System_IDisposable_Dispose(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ void Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseClose_d__73* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<EaseClose>d__73

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseClose>d__73..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseClose_d__73__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseClose_d__73* stack0_0__;
} Celeste_Textbox__EaseClose_d__73__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseClose_d__73__ctor__System_Int32(Celeste_Textbox__EaseClose_d__73* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseClose_d__73__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.<EaseClose>d__73.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseClose_d__73_System_IDisposable_Dispose(Celeste_Textbox__EaseClose_d__73* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseClose>d__73.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseClose_d__73_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* local1__;
    Celeste_Textbox__EaseClose_d__73* stack0_0__;
    Celeste_Textbox* stack0_2__;
    Celeste_FancyText_Portrait* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_1__;
    Celeste_Textbox* stack1_2__;
    Celeste_Textbox* stack2_1__;
    Monocle_Coroutine* stack2_2__;
} Celeste_Textbox__EaseClose_d__73_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__EaseClose_d__73_MoveNext(Celeste_Textbox__EaseClose_d__73* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    bool stack2_3__;
    float stack2_4__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseClose_d__73_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0084;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->easingClose = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_3__ == NULL) goto IL_0053;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->portrait;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string5365__;
    stack2_0__ = 3;
    stack0_1__ = System_String_IndexOf__System_String_System_StringComparison(frame__.stack0_4__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0053;
    frame__.stack0_4__ = Scan_string5298__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_008b;
IL_0053:
    frame__.stack0_4__ = Scan_string5302__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_008b;
IL_0060:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->final;
    if (stack0_7__ == false) goto IL_0074;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->ease;
    frame__.stack0_2__->gradientFade = stack1_3__;
IL_0074:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->ease;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->runRoutine;
    stack2_3__ = frame__.stack2_2__->UseRawDeltaTime;
    if (stack2_3__ != false) goto IL_00a6;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    goto IL_00ab;
IL_00a6:
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
IL_00ab:
    stack3_0__ = 0.4f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_3__ = stack1_3__ - stack2_4__;
    stack2_4__ = stack1_3__;
    local2__ = stack2_4__;
    frame__.stack0_2__->ease = stack1_3__;
    stack0_6__ = local2__;
    stack1_3__ = 0.0f;
    if (stack0_6__ > stack1_3__) goto IL_0060;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->ease = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->easingClose = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseClose>d__73.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseClose_d__73* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseClose_d__73* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseClose>d__73.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseClose_d__73* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseClose>d__73.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseClose_d__73* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseClose_d__73* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__EaseClose_d__73_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseClose_d__73, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__EaseClose_d__73_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseClose_d__73, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__EaseClose_d__73_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseClose_d__73, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__EaseClose_d__73, "Celeste.Textbox+<EaseClose>d__73", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__EaseClose_d__73), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__EaseClose_d__73, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__EaseClose_d__73, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseClose_d__73, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseClose_d__73, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseClose_d__73, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<EaseOpen>d__72

extern /* public sealed */ void Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32(Celeste_Textbox__EaseOpen_d__72* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__EaseOpen_d__72_System_IDisposable_Dispose(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ void Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseOpen_d__72* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<EaseOpen>d__72

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseOpen>d__72..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseOpen_d__72* stack0_0__;
} Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32(Celeste_Textbox__EaseOpen_d__72* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.<EaseOpen>d__72.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseOpen_d__72_System_IDisposable_Dispose(Celeste_Textbox__EaseOpen_d__72* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseOpen>d__72.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseOpen_d__72_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* local1__;
    Celeste_Textbox__EaseOpen_d__72* stack0_0__;
    Celeste_Textbox* stack0_2__;
    Celeste_FancyText_Portrait* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    System_String* stack1_2__;
    Celeste_Textbox* stack1_3__;
    Celeste_Textbox* stack2_1__;
    Monocle_Coroutine* stack2_2__;
} Celeste_Textbox__EaseOpen_d__72_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__EaseOpen_d__72_MoveNext(Celeste_Textbox__EaseOpen_d__72* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    bool stack2_3__;
    float stack2_4__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseOpen_d__72_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_009a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->ease;
    stack1_1__ = 1.0f;
    if (!(stack0_3__ < stack1_1__)) goto IL_00f2;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->easingOpen = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_4__ == NULL) goto IL_0066;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->portrait;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_2__ = Scan_string5365__;
    stack2_0__ = 3;
    stack0_1__ = System_String_IndexOf__System_String_System_StringComparison(frame__.stack0_5__, frame__.stack1_2__, (System_StringComparison)stack2_0__);
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0066;
    frame__.stack0_5__ = Scan_string5296__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00a1;
IL_0066:
    frame__.stack0_5__ = Scan_string5300__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00a1;
IL_0073:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->gradientFade;
    frame__.stack2_1__ = frame__.local1__;
    stack2_4__ = frame__.stack2_1__->ease;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_4__);
    frame__.stack0_2__->gradientFade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->ease;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->runRoutine;
    stack2_3__ = frame__.stack2_2__->UseRawDeltaTime;
    if (stack2_3__ != false) goto IL_00bc;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    goto IL_00c1;
IL_00bc:
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
IL_00c1:
    stack3_0__ = 0.4f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_4__;
    stack2_4__ = stack1_1__;
    local2__ = stack2_4__;
    frame__.stack0_2__->ease = stack1_1__;
    stack0_3__ = local2__;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0073;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_4__ = 1.0f;
    stack3_0__ = stack2_4__;
    local2__ = stack3_0__;
    frame__.stack1_3__->gradientFade = stack2_4__;
    stack1_1__ = local2__;
    frame__.stack0_2__->ease = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->easingOpen = (bool)stack1_0__;
IL_00f2:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseOpen>d__72.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseOpen_d__72* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseOpen_d__72* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseOpen>d__72.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseOpen_d__72* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<EaseOpen>d__72.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__EaseOpen_d__72* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseOpen_d__72* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__EaseOpen_d__72_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseOpen_d__72, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__EaseOpen_d__72_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseOpen_d__72, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__EaseOpen_d__72_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__EaseOpen_d__72, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__EaseOpen_d__72, "Celeste.Textbox+<EaseOpen>d__72", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__EaseOpen_d__72), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__EaseOpen_d__72, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__EaseOpen_d__72, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseOpen_d__72, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseOpen_d__72, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__EaseOpen_d__72, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<RunRoutine>d__67

extern /* public sealed */ void Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32(Celeste_Textbox__RunRoutine_d__67* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__RunRoutine_d__67_System_IDisposable_Dispose(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ void Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current(Celeste_Textbox__RunRoutine_d__67* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<RunRoutine>d__67

///////////////////////////////////////
// [3] Celeste.Textbox.<RunRoutine>d__67..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__RunRoutine_d__67* stack0_0__;
} Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32(Celeste_Textbox__RunRoutine_d__67* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.<RunRoutine>d__67.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__RunRoutine_d__67_System_IDisposable_Dispose(Celeste_Textbox__RunRoutine_d__67* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<RunRoutine>d__67.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__RunRoutine_d__67_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* local1__;
    System_Xml_XmlElement* xmlElement;
    System_String* text;
    System_String* text2;
    Celeste_FancyText_Portrait* portrait;
    Celeste_SoundSource* soundSource;
    Celeste_Textbox__RunRoutine_d__67* stack0_0__;
    Celeste_Textbox* stack0_2__;
    Celeste_FancyText_Portrait* stack0_4__;
    System_String* stack0_5__;
    Monocle_SpriteBank* stack0_7__;
    Monocle_SpriteData* stack0_8__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_9__;
    Monocle_SpriteDataSource* stack0_10__;
    System_Xml_XmlElement* stack0_11__;
    Monocle_Sprite* stack0_12__;
    System_Collections_Generic_Dictionary_String_SoundSource_* stack0_13__;
    Celeste_SoundSource* stack0_14__;
    Monocle_Atlas* stack0_15__;
    Celeste_FancyText_Trigger* stack0_16__;
    il2c_arraytype(System_Func_IEnumerator_)* stack0_17__;
    Monocle_Wiggler* stack0_19__;
    Celeste_FancyText_Char* stack0_20__;
    Celeste_FancyText_Node* stack0_21__;
    Celeste_FancyText_NewPage* stack0_22__;
    Celeste_FancyText_Anchor* stack0_23__;
    System_Collections_Generic_List_FancyText_Node_* stack0_26__;
    Celeste_FancyText_Wait* stack0_27__;
    Celeste_Textbox__RunRoutine_d__67* stack1_3__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_FancyText_Portrait* stack1_7__;
    System_String* stack1_8__;
    System_Xml_XmlElement* stack1_9__;
    Monocle_Sprite* stack1_11__;
    Celeste_Textbox* stack1_12__;
    Celeste_SoundSource* stack1_13__;
    System_Collections_Generic_Dictionary_String_SoundSource_* stack1_14__;
    System_Collections_IEnumerator* stack1_15__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_16__;
    System_Func_IEnumerator_* stack1_18__;
    Celeste_FancyText_Char* stack1_19__;
    Celeste_FancyText_Node* stack1_20__;
    System_Collections_Generic_List_FancyText_Node_* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_23__;
    Celeste_FancyText_Anchor* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    Celeste_FancyText_Wait* stack1_27__;
    Celeste_FancyText_Trigger* stack1_28__;
    System_String* stack2_0__;
    Celeste_Textbox__RunRoutine_d__67* stack2_3__;
    Celeste_FancyText_Portrait* stack2_4__;
    System_Xml_XmlElement* stack2_5__;
    Celeste_SoundSource* stack2_7__;
    Celeste_Textbox* stack2_8__;
    System_Collections_Generic_List_FancyText_Node_* stack2_9__;
    System_String* stack3_2__;
} Celeste_Textbox__RunRoutine_d__67_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__RunRoutine_d__67_MoveNext(Celeste_Textbox__RunRoutine_d__67* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local7__ = 0;
    int32_t num = 0;
    bool flag = false;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_3__;
    bool stack0_6__;
    float stack0_18__;
    Microsoft_Xna_Framework_Vector2 stack0_24__;
    Celeste_FancyText_Anchors stack0_25__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Celeste_FancyText_Anchors stack1_4__;
    bool stack1_10__;
    uintptr_t stack1_17__;
    Microsoft_Xna_Framework_Vector2 stack1_24__;
    uint16_t stack1_29__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;
    float stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__RunRoutine_d__67_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 58 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00ff;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01a5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_050b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0524;
    if ((uint32_t)stack0_1__ == 5u) goto IL_05a1;
    if ((uint32_t)stack0_1__ == 6u) goto IL_05cd;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0623;
    if ((uint32_t)stack0_1__ == 8u) goto IL_063c;
    if ((uint32_t)stack0_1__ == 9u) goto IL_06f7;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0742;
    if ((uint32_t)stack0_1__ == 11u) goto IL_07b2;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0869;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0912;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0963;
    if ((uint32_t)stack0_1__ == 15u) goto IL_09a1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_last_5__2 = (Celeste_FancyText_Node*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_delayBuildup_5__3 = stack1_2__;
    goto IL_0920;
IL_0074:
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_21__ = Celeste_Textbox_get_Nodes(frame__.stack1_12__);
    frame__.stack2_8__ = frame__.local1__;
    stack2_2__ = frame__.stack2_8__->index;
    frame__.stack1_20__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_21__, stack2_2__);
    frame__.stack0_0__->_current_5__4 = frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_delay_5__5 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_23__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_Anchor);
    if (frame__.stack0_23__ == NULL) goto IL_0117;
    frame__.stack0_2__ = frame__.local1__;
    stack0_24__ = frame__.stack0_2__->RenderOffset;
    stack1_24__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_24__, stack1_24__);
    if (stack0_6__ == false) goto IL_089d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack1_25__ = il2c_isinst(frame__.stack1_20__, Celeste_FancyText_Anchor);
    stack1_4__ = frame__.stack1_25__->Position;
    frame__.stack0_0__->_next_5__6 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_18__ = frame__.stack0_2__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_18__ >= stack1_2__)) goto IL_0106;
    frame__.stack0_0__ = this__;
    stack0_25__ = frame__.stack0_0__->_next_5__6;
    frame__.stack1_12__ = frame__.local1__;
    stack1_4__ = frame__.stack1_12__->anchor;
    if (stack0_25__ == stack1_4__) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    stack2_2__ = 0;
    frame__.stack1_15__ = Celeste_Textbox_EaseClose__System_Boolean(frame__.stack1_12__, (bool)stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ff:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0106:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->_next_5__6;
    frame__.stack0_2__->anchor = stack1_4__;
    goto IL_089d;
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_Portrait);
    if (frame__.stack0_4__ == NULL) goto IL_05e0;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack1_7__ = il2c_isinst(frame__.stack1_20__, Celeste_FancyText_Portrait);
    frame__.stack0_0__->_next2_5__7 = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->phonestatic;
    stack1_0__ = 1;
    frame__.stack0_14__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_14__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_18__ = frame__.stack0_2__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_18__ >= stack1_2__)) goto IL_01ac;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_4__ == NULL) goto IL_018f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_next2_5__7;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_12__->portrait;
    frame__.stack1_8__ = frame__.stack1_7__->Sprite;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ != false) goto IL_018f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_next2_5__7;
    stack0_1__ = frame__.stack0_4__->Side;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_12__->portrait;
    stack1_0__ = frame__.stack1_7__->Side;
    if (stack0_1__ == stack1_0__) goto IL_01ac;
IL_018f:
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    stack2_2__ = 0;
    frame__.stack1_15__ = Celeste_Textbox_EaseClose__System_Boolean(frame__.stack1_12__, (bool)stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01ac:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string5547__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_2__->textbox = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->textboxOverlay = (Monocle_MTexture*)stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->portraitExists = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->activeTalker = (Celeste_SoundSource*)stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->isPortraitGlitchy = (bool)stack1_0__;
    stack0_3__ = NULL;
    frame__.xmlElement = (System_Xml_XmlElement*)stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_next2_5__7;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_6__ != false) goto IL_029d;
    frame__.stack0_7__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack1_7__);
    stack0_6__ = Monocle_SpriteBank_Has__System_String(frame__.stack0_7__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0231;
    frame__.stack0_7__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack1_7__);
    frame__.stack0_8__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_7__, frame__.stack1_8__);
    frame__.stack0_9__ = frame__.stack0_8__->Sources;
    stack1_0__ = 0;
    frame__.stack0_10__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_11__ = frame__.stack0_10__->XML;
    frame__.xmlElement = frame__.stack0_11__;
IL_0231:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.xmlElement;
    stack2_1__ = NULL;
    stack1_0__ = (uintptr_t)frame__.stack1_9__ > (uintptr_t)stack2_1__;
    frame__.stack0_2__->portraitExists = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    stack1_10__ = frame__.stack1_7__->Glitchy;
    frame__.stack0_2__->isPortraitGlitchy = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->isPortraitGlitchy;
    if (stack0_6__ == false) goto IL_029d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitGlitchy;
    if (frame__.stack0_12__ != NULL) goto IL_029d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string5550__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_11__, frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_2__->portraitGlitchy = frame__.stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitGlitchy;
    frame__.stack1_8__ = Scan_string5551__;
    frame__.stack2_0__ = Scan_string18__;
    stack3_0__ = 0.1f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_12__, frame__.stack1_8__, frame__.stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitGlitchy;
    frame__.stack1_8__ = Scan_string5551__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_12__, frame__.stack1_8__, (bool)stack2_2__, (bool)stack3_1__);
IL_029d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->portraitExists;
    if (stack0_6__ == false) goto IL_05b1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->portrait;
    if (frame__.stack0_4__ == NULL) goto IL_02d0;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_next2_5__7;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_12__->portrait;
    frame__.stack1_8__ = frame__.stack1_7__->Sprite;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_035e;
IL_02d0:
    frame__.stack0_7__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_12__->portraitSprite;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->_next2_5__7;
    frame__.stack2_0__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack2_4__);
    frame__.stack0_12__ = Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String(frame__.stack0_7__, frame__.stack1_11__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 240.0f;
    frame__.stack2_5__ = frame__.xmlElement;
    frame__.stack3_2__ = Scan_string531__;
    stack4_0__ = 160;
    stack2_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(frame__.stack2_5__, frame__.stack3_2__, stack4_0__);
    stack2_6__ = (float)stack2_2__;
    stack1_2__ = stack1_2__ / stack2_6__;
    frame__.stack0_2__->portraitScale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->talkers;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->SfxEvent;
    stack0_6__ = System_Collections_Generic_Dictionary_String_SoundSource__ContainsKey__System_String(frame__.stack0_13__, frame__.stack1_8__);
    if (stack0_6__ != false) goto IL_035e;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack0_14__);
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->SfxEvent;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_14__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_14__, frame__.stack1_8__, (System_String*)stack2_1__, stack3_0__);
    frame__.soundSource = frame__.stack0_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->talkers;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->SfxEvent;
    frame__.stack2_7__ = frame__.soundSource;
    System_Collections_Generic_Dictionary_String_SoundSource__Add__System_String_Celeste_SoundSource(frame__.stack0_13__, frame__.stack1_8__, frame__.stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = frame__.soundSource;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
IL_035e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->talkers;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->SfxEvent;
    stack0_6__ = System_Collections_Generic_Dictionary_String_SoundSource__ContainsKey__System_String(frame__.stack0_13__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0392;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_12__->talkers;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->_next2_5__7;
    frame__.stack2_0__ = frame__.stack2_4__->SfxEvent;
    frame__.stack1_13__ = System_Collections_Generic_Dictionary_String_SoundSource__get_Item__System_String(frame__.stack1_14__, frame__.stack2_0__);
    frame__.stack0_2__->activeTalker = frame__.stack1_13__;
IL_0392:
    frame__.stack0_5__ = Scan_string1576__;
    frame__.stack1_9__ = frame__.xmlElement;
    frame__.stack2_0__ = Scan_string3568__;
    frame__.stack3_2__ = Scan_string1065__;
    frame__.stack1_8__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack1_9__, frame__.stack2_0__, frame__.stack3_2__);
    frame__.stack0_5__ = System_String_Concat__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.text = frame__.stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = frame__.text;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_2__->textbox = frame__.stack1_6__;
    frame__.stack0_15__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_8__ = frame__.text;
    frame__.stack2_0__ = Scan_string5552__;
    frame__.stack1_8__ = System_String_Concat__System_String_System_String(frame__.stack1_8__, frame__.stack2_0__);
    stack0_6__ = Monocle_Atlas_Has__System_String(frame__.stack0_15__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_03f0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = frame__.text;
    frame__.stack3_2__ = Scan_string5552__;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_2__);
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_2__->textboxOverlay = frame__.stack1_6__;
IL_03f0:
    frame__.stack0_11__ = frame__.xmlElement;
    frame__.stack1_8__ = Scan_string5553__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_5__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_11__, frame__.stack1_8__, frame__.stack2_0__);
    frame__.text2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.text2;
    stack0_6__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_6__ != false) goto IL_0457;
    frame__.stack0_5__ = frame__.text2;
    frame__.stack1_8__ = Scan_string5554__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0432;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->phonestatic;
    frame__.stack1_8__ = Scan_string4482__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_14__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_14__, frame__.stack1_8__, (System_String*)stack2_1__, stack3_0__);
    goto IL_0457;
IL_0432:
    frame__.stack0_5__ = frame__.text2;
    frame__.stack1_8__ = Scan_string5555__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0457;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->phonestatic;
    frame__.stack1_8__ = Scan_string4484__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_14__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_14__, frame__.stack1_8__, (System_String*)stack2_1__, stack3_0__);
IL_0457:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->canSkip = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->portrait;
    frame__.portrait = frame__.stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack0_2__->portrait = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_next2_5__7;
    stack0_6__ = frame__.stack0_4__->Pop;
    if (stack0_6__ == false) goto IL_048a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_19__ = frame__.stack0_2__->portraitWiggle;
    Monocle_Wiggler_Start(frame__.stack0_19__);
IL_048a:
    frame__.stack0_4__ = frame__.portrait;
    if (frame__.stack0_4__ == NULL) goto IL_04c3;
    frame__.stack0_4__ = frame__.portrait;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->Sprite;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ != false) goto IL_04c3;
    frame__.stack0_4__ = frame__.portrait;
    frame__.stack0_5__ = frame__.stack0_4__->Animation;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = frame__.stack1_7__->Animation;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_058c;
IL_04c3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_BeginAnimation(frame__.stack1_7__);
    stack0_6__ = Monocle_Sprite_Has__System_String(frame__.stack0_12__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0555;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_BeginAnimation(frame__.stack1_7__);
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_12__, frame__.stack1_8__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Textbox_EaseOpen(frame__.stack1_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_050b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_052b;
IL_0514:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0524:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_052b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_12__);
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_BeginAnimation(frame__.stack1_7__);
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_0555;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    stack0_6__ = Monocle_Sprite_get_Animating(frame__.stack0_12__);
    if (stack0_6__ != false) goto IL_0514;
IL_0555:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_IdleAnimation(frame__.stack1_7__);
    stack0_6__ = Monocle_Sprite_Has__System_String(frame__.stack0_12__, frame__.stack1_8__);
    if (stack0_6__ == false) goto IL_058c;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->portraitIdling = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portraitSprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->_next2_5__7;
    frame__.stack1_8__ = Celeste_FancyText_Portrait_get_IdleAnimation(frame__.stack1_7__);
    stack2_2__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_12__, frame__.stack1_8__, (bool)stack2_2__, (bool)stack3_1__);
IL_058c:
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Textbox_EaseOpen(frame__.stack1_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->canSkip = (bool)stack1_0__;
    goto IL_05d4;
IL_05b1:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->portrait = (Celeste_FancyText_Portrait*)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Textbox_EaseOpen(frame__.stack1_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_05d4:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_next2_5__7 = (Celeste_FancyText_Portrait*)stack1_1__;
    goto IL_089d;
IL_05e0:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_22__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_NewPage);
    if (frame__.stack0_22__ == NULL) goto IL_0677;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_18__ = frame__.stack0_2__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_18__ >= stack1_2__)) goto IL_0652;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitingForInput = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_26__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0623:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0643;
IL_062c:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_063c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0643:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = Celeste_Textbox_ContinuePressed(frame__.stack0_2__);
    if (stack0_6__ == false) goto IL_062c;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitingForInput = (bool)stack1_0__;
IL_0652:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = frame__.stack1_12__->index;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    Celeste_Textbox_set_Start__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_Textbox_get_Page(frame__.stack0_2__);
    local7__ = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local7__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    Celeste_Textbox_set_Page__System_Int32(frame__.stack0_2__, stack1_0__);
    goto IL_089d;
IL_0677:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_27__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_Wait);
    if (frame__.stack0_27__ == NULL) goto IL_06a5;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack1_27__ = il2c_isinst(frame__.stack1_20__, Celeste_FancyText_Wait);
    stack1_2__ = frame__.stack1_27__->Duration;
    frame__.stack0_0__->_delay_5__5 = stack1_2__;
    goto IL_089d;
IL_06a5:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_Trigger);
    if (frame__.stack0_16__ == NULL) goto IL_075c;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->isInTrigger = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack1_28__ = il2c_isinst(frame__.stack1_20__, Celeste_FancyText_Trigger);
    frame__.stack0_0__->_trigger_5__8 = frame__.stack1_28__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->_trigger_5__8;
    stack0_6__ = frame__.stack0_16__->Silent;
    if (stack0_6__ != false) goto IL_06fe;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    stack2_2__ = 0;
    frame__.stack1_15__ = Celeste_Textbox_EaseClose__System_Boolean(frame__.stack1_12__, (bool)stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_06fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->_trigger_5__8;
    stack0_1__ = frame__.stack0_16__->Index;
    num = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->events;
    if (frame__.stack0_17__ == NULL) goto IL_0749;
    stack0_1__ = num;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0749;
    stack0_1__ = num;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_12__->events;
    stack1_17__ = (uintptr_t)frame__.stack1_16__->Length;
    stack1_0__ = (int32_t)stack1_17__;
    if (stack0_1__ >= stack1_0__) goto IL_0749;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_12__->events;
    stack2_2__ = num;
    frame__.stack1_18__ = il2c_array_item(frame__.stack1_16__, System_Func_IEnumerator_*, stack2_2__);
    frame__.stack1_15__ = System_Func_IEnumerator__Invoke(frame__.stack1_18__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0742:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0749:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->isInTrigger = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_trigger_5__8 = (Celeste_FancyText_Trigger*)stack1_1__;
    goto IL_089d;
IL_075c:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_current_5__4;
    frame__.stack0_20__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_Char);
    if (frame__.stack0_20__ == NULL) goto IL_089d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack1_19__ = il2c_isinst(frame__.stack1_20__, Celeste_FancyText_Char);
    frame__.stack0_0__->_ch_5__9 = frame__.stack1_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_19__ = frame__.stack1_3__->_ch_5__9;
    stack1_0__ = frame__.stack1_19__->Character;
    stack1_29__ = (uint16_t)stack1_0__;
    frame__.stack0_2__->lastChar = (wchar_t)stack1_29__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_18__ = frame__.stack0_2__->ease;
    stack1_2__ = 1.0f;
    if (!(stack0_18__ < stack1_2__)) goto IL_07b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Textbox_EaseOpen(frame__.stack1_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_07b9:
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    stack1_0__ = 5;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = Celeste_Textbox_get_Start(frame__.stack1_12__);
    if (stack0_1__ <= stack1_0__) goto IL_0815;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    i = stack0_1__;
    goto IL_07f9;
IL_07d6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_26__ = Celeste_Textbox_get_Nodes(frame__.stack0_2__);
    stack1_0__ = i;
    frame__.stack0_21__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_26__, stack1_0__);
    frame__.stack0_22__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_NewPage);
    if (frame__.stack0_22__ == NULL) goto IL_07f3;
    stack0_1__ = 1;
    flag = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
IL_07f3:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_07f9:
    stack0_1__ = i;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = frame__.stack1_12__->index;
    stack2_2__ = 4;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack2_8__ = frame__.local1__;
    frame__.stack2_9__ = Celeste_Textbox_get_Nodes(frame__.stack2_8__);
    stack2_2__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack2_9__);
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_2__);
    if (stack0_1__ < stack1_0__) goto IL_07d6;
IL_0815:
    stack0_6__ = flag;
    if (stack0_6__ != false) goto IL_082c;
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->_ch_5__9;
    stack0_6__ = frame__.stack0_20__->IsPunctuation;
    if (stack0_6__ != false) goto IL_082c;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayTalkAnimation(frame__.stack0_2__);
IL_082c:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_last_5__2;
    if (frame__.stack0_21__ == NULL) goto IL_087e;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_last_5__2;
    frame__.stack0_22__ = il2c_isinst(frame__.stack0_21__, Celeste_FancyText_NewPage);
    if (frame__.stack0_22__ == NULL) goto IL_087e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = frame__.stack1_12__->index;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_2__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_22__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0869:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = frame__.stack1_12__->index;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->index = stack1_0__;
IL_087e:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_19__ = frame__.stack1_3__->_ch_5__9;
    stack1_2__ = frame__.stack1_19__->Delay;
    frame__.stack2_3__ = this__;
    stack2_6__ = frame__.stack2_3__->_delayBuildup_5__3;
    stack1_2__ = stack1_2__ + stack2_6__;
    frame__.stack0_0__->_delay_5__5 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_ch_5__9 = (Celeste_FancyText_Char*)stack1_1__;
IL_089d:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_20__ = frame__.stack1_3__->_current_5__4;
    frame__.stack0_0__->_last_5__2 = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    stack1_0__ = frame__.stack1_12__->index;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_18__ = frame__.stack0_0__->_delay_5__5;
    stack1_2__ = 0.016f;
    if (!(stack0_18__ < stack1_2__)) goto IL_08d9;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_delayBuildup_5__3;
    frame__.stack2_3__ = this__;
    stack2_6__ = frame__.stack2_3__->_delay_5__5;
    stack1_2__ = stack1_2__ + stack2_6__;
    frame__.stack0_0__->_delayBuildup_5__3 = stack1_2__;
    goto IL_0920;
IL_08d9:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_delayBuildup_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_18__ = frame__.stack0_0__->_delay_5__5;
    stack1_2__ = 0.5f;
    if (!(stack0_18__ > stack1_2__)) goto IL_08f7;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
IL_08f7:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_delay_5__5;
    frame__.stack1_23__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0912:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_current_5__4 = (Celeste_FancyText_Node*)stack1_1__;
IL_0920:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_21__ = Celeste_Textbox_get_Nodes(frame__.stack1_12__);
    stack1_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_21__);
    if (stack0_1__ < stack1_0__) goto IL_0074;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_PlayIdleAnimation(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_18__ = frame__.stack0_2__->ease;
    stack1_2__ = 0.0f;
    if (!(stack0_18__ > stack1_2__)) goto IL_09a8;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitingForInput = (bool)stack1_0__;
    goto IL_096a;
IL_0952:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0963:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_096a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = Celeste_Textbox_ContinuePressed(frame__.stack0_2__);
    if (stack0_6__ == false) goto IL_0952;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitingForInput = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.local1__;
    frame__.stack1_21__ = Celeste_Textbox_get_Nodes(frame__.stack1_12__);
    stack1_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_21__);
    Celeste_Textbox_set_Start__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.local1__;
    stack2_2__ = 1;
    frame__.stack1_15__ = Celeste_Textbox_EaseClose__System_Boolean(frame__.stack1_12__, (bool)stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_09a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_09a8:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_Close(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<RunRoutine>d__67.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__RunRoutine_d__67* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__RunRoutine_d__67* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<RunRoutine>d__67.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset(Celeste_Textbox__RunRoutine_d__67* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<RunRoutine>d__67.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__RunRoutine_d__67* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current(Celeste_Textbox__RunRoutine_d__67* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__RunRoutine_d__67_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__RunRoutine_d__67, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__RunRoutine_d__67_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__RunRoutine_d__67, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__RunRoutine_d__67_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__RunRoutine_d__67, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__RunRoutine_d__67, "Celeste.Textbox+<RunRoutine>d__67", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__RunRoutine_d__67), System_Object, 8, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, _last_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, _current_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Textbox__RunRoutine_d__67, Celeste_FancyText_Anchors, _next_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, _next2_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, _trigger_5__8)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__RunRoutine_d__67, _ch_5__9)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__RunRoutine_d__67, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__RunRoutine_d__67, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__RunRoutine_d__67, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<Say>d__83

extern /* public sealed */ void Celeste_Textbox__Say_d__83__ctor__System_Int32(Celeste_Textbox__Say_d__83* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__Say_d__83_System_IDisposable_Dispose(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ void Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current(Celeste_Textbox__Say_d__83* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<Say>d__83

///////////////////////////////////////
// [3] Celeste.Textbox.<Say>d__83..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__Say_d__83__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__Say_d__83* stack0_0__;
} Celeste_Textbox__Say_d__83__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__Say_d__83__ctor__System_Int32(Celeste_Textbox__Say_d__83* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__Say_d__83__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.<Say>d__83.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__Say_d__83_System_IDisposable_Dispose(Celeste_Textbox__Say_d__83* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<Say>d__83.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__Say_d__83_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__Say_d__83* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Textbox* stack0_3__;
    Celeste_Textbox__Say_d__83* stack1_1__;
    System_String* stack1_2__;
    Celeste_Textbox* stack1_3__;
    Celeste_Textbox__Say_d__83* stack2_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_1__;
} Celeste_Textbox__Say_d__83_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__Say_d__83_MoveNext(Celeste_Textbox__Say_d__83* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__Say_d__83_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0050;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->dialog;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->events;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Textbox);
    Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->_textbox_5__2 = frame__.stack1_3__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->_textbox_5__2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_3__);
    goto IL_0057;
IL_0040:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_textbox_5__2;
    stack0_4__ = Celeste_Textbox_get_Opened(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0040;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<Say>d__83.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__Say_d__83* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__Say_d__83* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<Say>d__83.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset(Celeste_Textbox__Say_d__83* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<Say>d__83.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__Say_d__83* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current(Celeste_Textbox__Say_d__83* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__Say_d__83_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__Say_d__83, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__Say_d__83_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__Say_d__83, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__Say_d__83_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__Say_d__83, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__Say_d__83, "Celeste.Textbox+<Say>d__83", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__Say_d__83), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__Say_d__83, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__Say_d__83, dialog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__Say_d__83, events)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__Say_d__83, _textbox_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__Say_d__83, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__Say_d__83, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__Say_d__83, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<SayWhileFrozen>d__84

extern /* public sealed */ void Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32(Celeste_Textbox__SayWhileFrozen_d__84* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__SayWhileFrozen_d__84_System_IDisposable_Dispose(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ void Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<SayWhileFrozen>d__84

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32(Celeste_Textbox__SayWhileFrozen_d__84* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5556__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SayWhileFrozen_d__84_System_IDisposable_Dispose(Celeste_Textbox__SayWhileFrozen_d__84* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SayWhileFrozen_d__84_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SayWhileFrozen_d__84* stack0_0__;
    Celeste_Textbox* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Textbox__SayWhileFrozen_d__84* stack1_1__;
    System_String* stack1_2__;
    Celeste_Textbox* stack1_3__;
    Celeste_Textbox__SayWhileFrozen_d__84* stack2_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_1__;
    Monocle_BitTag* stack2_2__;
} Celeste_Textbox__SayWhileFrozen_d__84_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__SayWhileFrozen_d__84_MoveNext(Celeste_Textbox__SayWhileFrozen_d__84* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SayWhileFrozen_d__84_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_006c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->dialog;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->events;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Textbox);
    Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->_textbox_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_textbox_5__2;
    frame__.stack1_3__ = frame__.stack0_2__;
    stack1_0__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_2__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack2_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_2__);
    stack1_0__ = stack1_0__ | stack2_3__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->_textbox_5__2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_3__);
    goto IL_0073;
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_textbox_5__2;
    stack0_4__ = Celeste_Textbox_get_Opened(frame__.stack0_2__);
    if (stack0_4__ != false) goto IL_005c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SayWhileFrozen_d__84* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset(Celeste_Textbox__SayWhileFrozen_d__84* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SayWhileFrozen>d__84.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SayWhileFrozen_d__84* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__SayWhileFrozen_d__84_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SayWhileFrozen_d__84, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__SayWhileFrozen_d__84_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SayWhileFrozen_d__84, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__SayWhileFrozen_d__84_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SayWhileFrozen_d__84, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__SayWhileFrozen_d__84, "Celeste.Textbox+<SayWhileFrozen>d__84", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__SayWhileFrozen_d__84), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SayWhileFrozen_d__84, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SayWhileFrozen_d__84, dialog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SayWhileFrozen_d__84, events)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SayWhileFrozen_d__84, _textbox_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SayWhileFrozen_d__84, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SayWhileFrozen_d__84, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SayWhileFrozen_d__84, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Textbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<SkipDialog>d__74

extern /* public sealed */ void Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32(Celeste_Textbox__SkipDialog_d__74* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__SkipDialog_d__74_System_IDisposable_Dispose(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ void Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SkipDialog_d__74* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Textbox.<SkipDialog>d__74

///////////////////////////////////////
// [3] Celeste.Textbox.<SkipDialog>d__74..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SkipDialog_d__74* stack0_0__;
} Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32(Celeste_Textbox__SkipDialog_d__74* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Textbox.<SkipDialog>d__74.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SkipDialog_d__74_System_IDisposable_Dispose(Celeste_Textbox__SkipDialog_d__74* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SkipDialog>d__74.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SkipDialog_d__74_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox* local1__;
    Celeste_Textbox__SkipDialog_d__74* stack0_0__;
    Celeste_Textbox* stack0_2__;
    Monocle_Coroutine* stack0_4__;
} Celeste_Textbox__SkipDialog_d__74_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Textbox__SkipDialog_d__74_MoveNext(Celeste_Textbox__SkipDialog_d__74* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SkipDialog_d__74_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00ae;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0021:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->waitingForInput;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->canSkip;
    if (stack0_3__ == false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->easingOpen;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->easingClose;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_Textbox_ContinuePressed(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Textbox_StopTalker(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->disableInput = (bool)stack1_0__;
    goto IL_0069;
IL_005e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->runRoutine;
    frame__.stack0_4__->vptr0__->Update((Monocle_Component*)frame__.stack0_4__);
IL_0069:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->waitingForInput;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->canSkip;
    if (stack0_3__ == false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->easingOpen;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->easingClose;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->isInTrigger;
    if (stack0_3__ != false) goto IL_009e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->runRoutine;
    stack0_3__ = Monocle_Coroutine_get_Finished(frame__.stack0_4__);
    if (stack0_3__ == false) goto IL_005e;
IL_009e:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ae:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->disableInput = (bool)stack1_0__;
    goto IL_0021;
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SkipDialog>d__74.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SkipDialog_d__74* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SkipDialog_d__74* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SkipDialog>d__74.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset(Celeste_Textbox__SkipDialog_d__74* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Textbox.<SkipDialog>d__74.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Textbox__SkipDialog_d__74* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SkipDialog_d__74* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Textbox__SkipDialog_d__74_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SkipDialog_d__74, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Textbox__SkipDialog_d__74_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SkipDialog_d__74, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Textbox__SkipDialog_d__74_MoveNext,
    .Reset = (void (*)(void*))Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Textbox__SkipDialog_d__74, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Textbox__SkipDialog_d__74, "Celeste.Textbox+<SkipDialog>d__74", IL2C_TYPE_REFERENCE, sizeof(Celeste_Textbox__SkipDialog_d__74), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SkipDialog_d__74, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Textbox__SkipDialog_d__74, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SkipDialog_d__74, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SkipDialog_d__74, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Textbox__SkipDialog_d__74, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
