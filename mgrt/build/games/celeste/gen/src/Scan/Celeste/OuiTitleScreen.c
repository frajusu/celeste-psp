// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiTitleScreen

extern float* Celeste_OuiTitleScreen_TextY_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_TextY_REF__ (Celeste_OuiTitleScreen_TextY_HANDLER__())

extern float* Celeste_OuiTitleScreen_TextOutY_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_TextOutY_REF__ (Celeste_OuiTitleScreen_TextOutY_HANDLER__())

extern int32_t* Celeste_OuiTitleScreen_ReflectionSliceSize_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_ReflectionSliceSize_REF__ (Celeste_OuiTitleScreen_ReflectionSliceSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen

extern /* private */ System_Collections_IEnumerator* Celeste_OuiTitleScreen_FadeBgTo__System_Single(Celeste_OuiTitleScreen* this__, float to);
static void Celeste_OuiTitleScreen__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Celeste_MountainCamera Celeste_OuiTitleScreen_MountainTarget = { };
static float Celeste_OuiTitleScreen_TextY = 0.0f;
static float Celeste_OuiTitleScreen_TextOutY = 0.0f;
static int32_t Celeste_OuiTitleScreen_ReflectionSliceSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiTitleScreen__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_OuiTitleScreen__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_MountainCamera* Celeste_OuiTitleScreen_MountainTarget_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiTitleScreen__TryIntialize__();
    }
    return &Celeste_OuiTitleScreen_MountainTarget;
}

float* Celeste_OuiTitleScreen_TextY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiTitleScreen__TryIntialize__();
    }
    return &Celeste_OuiTitleScreen_TextY;
}

float* Celeste_OuiTitleScreen_TextOutY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiTitleScreen__TryIntialize__();
    }
    return &Celeste_OuiTitleScreen_TextOutY;
}

int32_t* Celeste_OuiTitleScreen_ReflectionSliceSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiTitleScreen_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiTitleScreen__TryIntialize__();
    }
    return &Celeste_OuiTitleScreen_ReflectionSliceSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_MTexture* stack0_2__;
    System_String* stack0_5__;
    Celeste_Settings* stack0_6__;
    System_Collections_Generic_List_MTexture_* stack0_8__;
    System_String* stack1_0__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Monocle_Image* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Celeste_OuiTitleScreen* stack1_8__;
    Celeste_Celeste* stack2_0__;
    System_Version* stack2_1__;
    System_String* stack2_3__;
    System_Version* stack3_0__;
    il2c_boxedtype(Celeste_Celeste_PlayModes)* stack3_2__;
    System_String* stack3_3__;
    System_String* stack4_0__;
    Celeste_OuiTitleScreen* stack4_1__;
    Monocle_MTexture* stack4_2__;
} Celeste_OuiTitleScreen__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__ctor(Celeste_OuiTitleScreen* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Celeste_PlayModes stack0_4__;
    bool stack0_7__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_7__;
    untyped_ptr stack2_2__;
    float stack2_4__;
    int32_t stack2_5__;
    Celeste_Celeste_PlayModes* stack3_1__;
    int32_t stack3_4__;
    int32_t stack4_3__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string3944__;
    frame__.stack2_0__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Version;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0017;
    stack2_2__ = NULL;
    { frame__.stack2_3__ = (System_String*)stack2_2__; goto IL_001c; };
IL_0017:
    frame__.stack2_3__ = frame__.stack2_1__->vptr0__->ToString((System_Object*)frame__.stack2_1__);
IL_001c:
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->version = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_3__ = Scan_string3945__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack0_0__->logo = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->logo;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->logo;
    stack1_4__ = 1920.0f;
    stack2_4__ = 1080.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_4__);
    stack2_4__ = 2.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    frame__.stack0_1__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_3__ = Scan_string2135__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->title = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_6__);
    frame__.stack0_0__->reflections = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->title;
    stack0_3__ = Monocle_MTexture_get_Height(frame__.stack0_2__);
    stack1_7__ = 4;
    stack0_3__ = stack0_3__ - stack1_7__;
    num = stack0_3__;
    goto IL_00cf;
IL_00a6:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->reflections;
    frame__.stack1_8__ = this__;
    frame__.stack1_2__ = frame__.stack1_8__->title;
    stack2_5__ = 0;
    stack3_4__ = num;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->title;
    stack4_3__ = Monocle_MTexture_get_Width(frame__.stack4_2__);
    stack5_0__ = 4;
    stack6_0__ = NULL;
    frame__.stack1_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_2__, stack2_5__, stack3_4__, stack4_3__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_8__, frame__.stack1_2__);
    stack0_3__ = num;
    stack1_7__ = 4;
    stack0_3__ = stack0_3__ - stack1_7__;
    num = stack0_3__;
IL_00cf:
    stack0_3__ = num;
    stack1_7__ = 0;
    if (stack0_3__ > stack1_7__) goto IL_00a6;
    stack0_4__ = *Celeste_Celeste_PlayMode_REF__;
    if (stack0_4__ == 0) goto IL_0128;
    frame__.stack0_5__ = Scan_string18__;
    stack0_3__ = System_String_get_Length(frame__.stack0_5__);
    stack1_7__ = 0;
    if (stack0_3__ <= stack1_7__) goto IL_00fd;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_0__ = frame__.stack1_8__->version;
    frame__.stack2_3__ = Scan_string219__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->version = frame__.stack1_0__;
IL_00fd:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_0__ = frame__.stack1_8__->version;
    frame__.stack2_3__ = Scan_string219__;
    stack3_1__ = Celeste_Celeste_PlayMode_REF__;
    frame__.stack3_2__ = il2c_box(stack3_1__, Celeste_Celeste_PlayModes);
    frame__.stack3_3__ = System_Enum_ToString((System_Enum*)frame__.stack3_2__);
    frame__.stack4_0__ = Scan_string3946__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack1_0__, frame__.stack2_3__, frame__.stack3_3__, frame__.stack4_0__);
    frame__.stack0_0__->version = frame__.stack1_0__;
IL_0128:
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->LaunchWithFMODLiveUpdate;
    if (stack0_7__ == false) goto IL_014a;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_0__ = frame__.stack1_8__->version;
    frame__.stack2_3__ = Scan_string3947__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->version = frame__.stack1_0__;
IL_014a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiTitleScreen.IsStart(Celeste.Overworld,Celeste.Overworld.StartMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_1__;
    Celeste_MountainRenderer* stack0_2__;
    Celeste_OuiTitleScreen* stack0_3__;
} Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiTitleScreen* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Overworld_StartMode stack0_0__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_MountainCamera stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    if (stack0_0__ != 0) goto IL_003f;
    frame__.stack0_1__ = overworld;
    stack1_0__ = 0;
    frame__.stack0_1__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_1__ = overworld;
    frame__.stack0_2__ = frame__.stack0_1__->Mountain;
    stack1_0__ = -1;
    stack2_0__ = *Celeste_OuiTitleScreen_MountainTarget_REF__;
    stack3_0__ = 0;
    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_3__ = this__;
    stack1_1__ = 1000.0f;
    frame__.stack0_3__->textY = stack1_1__;
    frame__.stack0_3__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_3__->alpha = stack1_1__;
    frame__.stack0_3__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_3__->fade = stack1_1__;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_003f:
    frame__.stack0_3__ = this__;
    stack1_1__ = 1200.0f;
    frame__.stack0_3__->textY = stack1_1__;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiTitleScreen.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Enter_d__14* stack0_1__;
    Celeste_OuiTitleScreen__Enter_d__14* stack1_0__;
    Celeste_OuiTitleScreen* stack2_0__;
} Celeste_OuiTitleScreen_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiTitleScreen_Enter__Celeste_Oui(Celeste_OuiTitleScreen* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen__Enter_d__14);
    Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiTitleScreen__Enter_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiTitleScreen.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Leave_d__15* stack0_1__;
    Celeste_OuiTitleScreen__Leave_d__15* stack1_0__;
    Celeste_OuiTitleScreen* stack2_0__;
} Celeste_OuiTitleScreen_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiTitleScreen_Leave__Celeste_Oui(Celeste_OuiTitleScreen* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen__Leave_d__15);
    Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiTitleScreen__Leave_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.FadeBgTo(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_FadeBgTo__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack0_1__;
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack1_0__;
    Celeste_OuiTitleScreen* stack2_0__;
} Celeste_OuiTitleScreen_FadeBgTo__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiTitleScreen_FadeBgTo__System_Single(Celeste_OuiTitleScreen* this__, float to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_FadeBgTo__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen__FadeBgTo_d__16);
    Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiTitleScreen__FadeBgTo_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiTitleScreen.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* stack0_1__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Overworld* stack0_6__;
    Celeste_OuiMainMenu* stack0_7__;
} Celeste_OuiTitleScreen_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen_Update(Celeste_OuiTitleScreen* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t gamepadIndex = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t* stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    gamepadIndex = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0038;
    stack0_3__ = &gamepadIndex;
    stack0_2__ = Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF(stack0_3__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->hideConfirmButton;
    if (stack0_2__ != false) goto IL_0038;
    stack0_0__ = gamepadIndex;
    Celeste_Input_set_Gamepad__System_Int32(stack0_0__);
    frame__.stack0_4__ = Scan_string3948__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_1__);
    frame__.stack0_7__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_6__);
IL_0038:
    frame__.stack0_1__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiTitleScreen.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* stack0_1__;
    Monocle_VirtualButton* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_String* stack0_5__;
    Monocle_Image* stack0_6__;
    Monocle_Scene* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_11__;
    Celeste_OuiTitleScreen* stack1_4__;
    System_Collections_Generic_List_MTexture_* stack1_5__;
    Monocle_Image* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Monocle_VirtualTexture* stack1_8__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_9__;
    System_String* stack2_1__;
    Celeste_OuiTitleScreen* stack2_2__;
    Monocle_Ease_Easer* stack2_4__;
    Monocle_Image* stack2_5__;
    Celeste_OuiTitleScreen* stack3_3__;
    Celeste_OuiTitleScreen* stack4_1__;
    Celeste_OuiTitleScreen* stack5_0__;
} Celeste_OuiTitleScreen_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen_Render(Celeste_OuiTitleScreen* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Rectangle titleRect;
    memset(&titleRect, 0x00, sizeof titleRect);
    Microsoft_Xna_Framework_Vector2 logoBottom;
    memset(&logoBottom, 0x00, sizeof logoBottom);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Rectangle stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    System_Nullable_Rectangle_ stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    float stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Rectangle stack6_1__;
    int32_t stack6_2__;
    Microsoft_Xna_Framework_Vector2 stack6_3__;
    float stack7_0__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->hideConfirmButton;
    if (stack0_2__ != false) goto IL_007a;
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_1__ = 0;
    frame__.stack2_1__ = Scan_string1250__;
    frame__.stack0_4__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_3__, (Celeste_Input_PrefixMode)stack1_1__, frame__.stack2_1__);
    stack1_0__ = 1840.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->textY;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->alpha;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_2__);
    stack4_2__ = 1.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_4__, stack1_2__, stack2_3__, stack3_1__, stack4_2__);
IL_007a:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->version;
    stack1_0__ = 80.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->textY;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_2__, stack2_3__, stack3_2__, stack4_0__);
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ > stack1_0__)) goto IL_0204;
    stack0_0__ = 0.5f;
    stack1_0__ = 1.0f;
    frame__.stack2_4__ = *Monocle_Ease_SineOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->alpha;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_0__);
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->logo;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->alpha;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_6__->Color = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->logo;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = num;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_6__->Scale = stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->logo;
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack0_0__ = frame__.stack0_7__->TimeActive;
    stack0_0__ = 1.0f;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->reflections;
    stack1_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_5__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ / stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->title;
    stack0_8__ = Monocle_MTexture_get_Width(frame__.stack0_4__);
    stack0_0__ = (float)stack0_8__;
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->logo;
    stack1_0__ = frame__.stack1_6__->vptr0__->get_Width(frame__.stack1_6__);
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ * stack1_0__;
    num4 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->title;
    stack0_9__ = Monocle_MTexture_get_ClipRect(frame__.stack0_4__);
    titleRect = stack0_9__;
    stack0_0__ = 1920.0f;
    stack1_0__ = 1080.0f;
    memset(&stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_10__, stack0_0__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_10__, stack1_0__);
    stack1_0__ = 0.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->logo;
    stack2_0__ = frame__.stack2_5__->vptr0__->get_Height(frame__.stack2_5__);
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_0__ = num4;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_2__);
    logoBottom = stack0_10__;
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_4__ = this__;
    frame__.stack1_7__ = frame__.stack1_4__->title;
    frame__.stack1_8__ = frame__.stack1_7__->Texture;
    frame__.stack1_9__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_8__);
    stack2_3__ = logoBottom;
    stack3_4__ = titleRect;
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack6_0__ = 0.35f;
    stack5_1__ = stack5_1__ * stack6_0__;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.0f;
    stack6_1__ = titleRect;
    stack6_2__ = stack6_1__.Width;
    stack6_0__ = (float)stack6_2__;
    stack7_0__ = 0.5f;
    stack6_0__ = stack6_0__ * stack7_0__;
    stack7_0__ = 0.0f;
    memset(&stack6_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_3__, stack6_0__, stack7_0__);
    stack7_0__ = num4;
    stack8_0__ = 2;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_11__, frame__.stack1_9__, stack2_3__, stack3_5__, stack4_0__, stack5_1__, stack6_3__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_0204:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen..cctor()

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Celeste_MountainCamera stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 12.0f;
    stack2_0__ = 24.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    stack1_1__ = *Celeste_MountainRenderer_RotateLookAt_REF__;
    memset(&stack0_2__, 0x00, sizeof(Celeste_MountainCamera));
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack0_2__, stack0_1__, stack1_1__);
    Celeste_OuiTitleScreen_MountainTarget = stack0_2__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiTitleScreen_VTABLE_DECL__ Celeste_OuiTitleScreen_VTABLE__ = {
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
    (void (*)(void*))Celeste_OuiTitleScreen_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiTitleScreen_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiTitleScreen_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiTitleScreen_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiTitleScreen_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiTitleScreen_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen, "Celeste.OuiTitleScreen", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen), Celeste_Oui, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen, version)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen, logo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen, reflections)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass14_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen.<>c__DisplayClass14_0

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<>c__DisplayClass14_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen___c__DisplayClass14_0* stack0_0__;
} Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass14_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<>c__DisplayClass14_0.<Enter>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen___c__DisplayClass14_0* stack0_0__;
    Celeste_OuiTitleScreen* stack0_1__;
    Monocle_Tween* stack1_0__;
    Celeste_OuiTitleScreen___c__DisplayClass14_0* stack1_2__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween(Celeste_OuiTitleScreen___c__DisplayClass14_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Percent(frame__.stack1_0__);
    frame__.stack0_1__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->start;
    stack2_0__ = 1000.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_1__->textY = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen___c__DisplayClass14_0, "Celeste.OuiTitleScreen+<>c__DisplayClass14_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen___c__DisplayClass14_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen___c__DisplayClass14_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass15_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen.<>c__DisplayClass15_0

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<>c__DisplayClass15_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen___c__DisplayClass15_0* stack0_0__;
} Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<>c__DisplayClass15_0.<Leave>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen___c__DisplayClass15_0* stack0_0__;
    Celeste_OuiTitleScreen* stack0_1__;
    Celeste_OuiTitleScreen___c__DisplayClass15_0* stack1_1__;
    Monocle_Tween* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween(Celeste_OuiTitleScreen___c__DisplayClass15_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Percent(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_1__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->start;
    stack2_1__ = 1200.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_1__);
    frame__.stack0_1__->textY = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen___c__DisplayClass15_0, "Celeste.OuiTitleScreen+<>c__DisplayClass15_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen___c__DisplayClass15_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen___c__DisplayClass15_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<Enter>d__14

extern /* public sealed */ void Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32(Celeste_OuiTitleScreen__Enter_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__Enter_d__14_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen.<Enter>d__14

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Enter>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Enter_d__14* stack0_0__;
} Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32(Celeste_OuiTitleScreen__Enter_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiTitleScreen.<Enter>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Enter_d__14_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Enter_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Enter>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Enter_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* local1__;
    Monocle_Tween* tween;
    Celeste_OuiTitleScreen__Enter_d__14* stack0_0__;
    Celeste_OuiTitleScreen* stack0_2__;
    Celeste_OuiTitleScreen___c__DisplayClass14_0* stack0_3__;
    Celeste_Overworld* stack0_4__;
    Celeste_MountainRenderer* stack0_5__;
    Monocle_Tween* stack0_10__;
    Celeste_OuiTitleScreen___c__DisplayClass14_0* stack1_1__;
    Celeste_OuiTitleScreen__Enter_d__14* stack1_2__;
    Celeste_OuiTitleScreen* stack1_3__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Monocle_Ease_Easer* stack1_10__;
    System_Action_Tween_* stack1_11__;
    Monocle_Tween* stack1_12__;
} Celeste_OuiTitleScreen__Enter_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiTitleScreen__Enter_d__14_MoveNext(Celeste_OuiTitleScreen__Enter_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Celeste_MountainCamera camera;
    memset(&camera, 0x00, sizeof camera);
    Microsoft_Xna_Framework_Vector3 rotateLookAt;
    memset(&rotateLookAt, 0x00, sizeof rotateLookAt);
    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);
    Celeste_MountainCamera transform;
    memset(&transform, 0x00, sizeof transform);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MountainCamera stack0_6__;
    Microsoft_Xna_Framework_Vector3 stack0_7__;
    Celeste_MountainCamera* stack0_8__;
    float stack0_9__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    float stack1_6__;
    Celeste_MountainCamera stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    System_Nullable_Single_ stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Enter_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0149;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0199;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen___c__DisplayClass14_0);
    Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_4__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Mountain;
    stack0_6__ = Celeste_MountainRenderer_get_Camera(frame__.stack0_5__);
    camera = stack0_6__;
    stack0_7__ = *Celeste_MountainRenderer_RotateLookAt_REF__;
    rotateLookAt = stack0_7__;
    stack0_6__ = camera;
    stack0_7__ = stack0_6__.Position;
    stack1_5__ = rotateLookAt;
    stack1_6__ = stack1_5__.X;
    stack2_0__ = camera;
    stack2_1__ = stack2_0__.Position;
    stack2_2__ = stack2_1__.Y;
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = rotateLookAt;
    stack3_0__ = stack3_1__.Z;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_6__, stack2_2__, stack3_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_7__, stack1_5__);
    stack0_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector3(stack0_7__);
    val = stack0_7__;
    stack0_8__ = &transform;
    stack1_5__ = *Celeste_MountainRenderer_RotateLookAt_REF__;
    stack2_1__ = val;
    stack3_0__ = 20.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_5__, stack2_1__);
    stack2_0__ = camera;
    stack2_1__ = stack2_0__.Target;
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_8__, stack1_5__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_2__ = 1.0f;
    frame__.stack1_7__ = Celeste_OuiTitleScreen_FadeBgTo__System_Single(frame__.stack1_3__, stack2_2__);
    stack2_3__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->hideConfirmButton = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Mountain;
    stack1_0__ = -1;
    stack2_0__ = transform;
    stack3_0__ = 2.0f;
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_2__, stack3_0__);
    stack4_0__ = 0;
    stack5_0__ = 0;
    stack0_9__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_5__, stack1_0__, stack2_0__, stack3_2__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->textY;
    frame__.stack0_3__->start = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.4f;
    frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0149:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    frame__.stack1_10__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_2__ = 0.6f;
    stack3_3__ = 1;
    frame__.stack0_10__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_10__, stack2_2__, (bool)stack3_3__);
    frame__.tween = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_4__ = (intptr_t)Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_4__);
    frame__.stack0_10__->OnUpdate = frame__.stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.tween;
    frame__.stack1_7__ = Monocle_Tween_Wait(frame__.stack1_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0199:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Mountain;
    stack1_0__ = -1;
    stack2_0__ = *Celeste_OuiTitleScreen_MountainTarget_REF__;
    stack3_3__ = 0;
    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(frame__.stack0_5__, stack1_0__, stack2_0__, (bool)stack3_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Enter>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Enter_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Enter>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Enter_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Enter>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Enter_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiTitleScreen__Enter_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Enter_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiTitleScreen__Enter_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Enter_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiTitleScreen__Enter_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Enter_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen__Enter_d__14, "Celeste.OuiTitleScreen+<Enter>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen__Enter_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__Enter_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__Enter_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__Enter_d__14, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Enter_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Enter_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Enter_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<FadeBgTo>d__16

extern /* public sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_IDisposable_Dispose(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen.<FadeBgTo>d__16

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack0_0__;
} Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_IDisposable_Dispose(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* local1__;
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack0_0__;
    Celeste_OuiTitleScreen* stack0_2__;
    Celeste_OuiTitleScreen* stack1_1__;
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack1_3__;
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack2_0__;
} Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0059;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_2__->fade = stack1_2__;
IL_0059:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->fade;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->to;
    if (stack0_3__ != stack1_2__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<FadeBgTo>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__FadeBgTo_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiTitleScreen__FadeBgTo_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiTitleScreen__FadeBgTo_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen__FadeBgTo_d__16, "Celeste.OuiTitleScreen+<FadeBgTo>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen__FadeBgTo_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__FadeBgTo_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__FadeBgTo_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__FadeBgTo_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiTitleScreen

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<Leave>d__15

extern /* public sealed */ void Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32(Celeste_OuiTitleScreen__Leave_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__Leave_d__15_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiTitleScreen.<Leave>d__15

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Leave>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Leave_d__15* stack0_0__;
} Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32(Celeste_OuiTitleScreen__Leave_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiTitleScreen.<Leave>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Leave_d__15_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Leave_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Leave>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Leave_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* local1__;
    Celeste_OuiTitleScreen___c__DisplayClass15_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_OuiTitleScreen__Leave_d__15* stack0_0__;
    Celeste_OuiTitleScreen* stack0_2__;
    Celeste_OuiTitleScreen___c__DisplayClass15_0* stack0_3__;
    Celeste_Overworld* stack0_4__;
    Celeste_MountainRenderer* stack0_5__;
    Monocle_Tween* stack0_6__;
    Celeste_OuiTitleScreen__Leave_d__15* stack1_1__;
    Celeste_OuiTitleScreen* stack1_2__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_OuiTitleScreen___c__DisplayClass15_0* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
} Celeste_OuiTitleScreen__Leave_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiTitleScreen__Leave_d__15_MoveNext(Celeste_OuiTitleScreen__Leave_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Leave_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00a3;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen___c__DisplayClass15_0);
    Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_4__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Mountain;
    Celeste_MountainRenderer_GotoRotationMode(frame__.stack0_5__);
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->textY;
    frame__.stack0_3__->start = stack1_3__;
    stack0_1__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_0__ = 0.6f;
    stack3_0__ = 1;
    frame__.stack0_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_4__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack0_6__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.tween;
    frame__.stack1_8__ = Monocle_Tween_Wait(frame__.stack1_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 0.0f;
    frame__.stack1_8__ = Celeste_OuiTitleScreen_FadeBgTo__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Leave>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Leave_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Leave>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Leave_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiTitleScreen.<Leave>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen__Leave_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiTitleScreen__Leave_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Leave_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiTitleScreen__Leave_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Leave_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiTitleScreen__Leave_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiTitleScreen__Leave_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiTitleScreen__Leave_d__15, "Celeste.OuiTitleScreen+<Leave>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiTitleScreen__Leave_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__Leave_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiTitleScreen__Leave_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Leave_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Leave_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiTitleScreen__Leave_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
