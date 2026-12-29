// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Settings

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Settings_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Settings_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* Instance;
    System_String* LastVersion;
    System_String* EnglishLanguage;
    System_String* Filename;
} Celeste_Settings_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_Settings_Existed = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Settings__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__, &Celeste_Settings_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Settings** Celeste_Settings_Instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Settings__TryIntialize__();
    }
    return &Celeste_Settings_STATIC_FIELDS__.Instance;
}

bool* Celeste_Settings_Existed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Settings__TryIntialize__();
    }
    return &Celeste_Settings_Existed;
}

System_String** Celeste_Settings_LastVersion_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Settings__TryIntialize__();
    }
    return &Celeste_Settings_STATIC_FIELDS__.LastVersion;
}

System_String** Celeste_Settings_EnglishLanguage_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Settings__TryIntialize__();
    }
    return &Celeste_Settings_STATIC_FIELDS__.EnglishLanguage;
}

System_String** Celeste_Settings_Filename_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Settings_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Settings__TryIntialize__();
    }
    return &Celeste_Settings_STATIC_FIELDS__.Filename;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Settings

///////////////////////////////////////
// [3] Celeste.Settings.get_DebugModeComment()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_get_DebugModeComment_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlComment* stack0_1__;
    System_String* stack1_0__;
} Celeste_Settings_get_DebugModeComment_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlComment* Celeste_Settings_get_DebugModeComment(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_get_DebugModeComment_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Xml_XmlDocument);
    System_Xml_XmlDocument__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string5382__;
    frame__.stack0_1__ = System_Xml_XmlDocument_CreateComment__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Settings.set_DebugModeComment(System.Xml.XmlComment)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_set_DebugModeComment__System_Xml_XmlComment_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Settings_set_DebugModeComment__System_Xml_XmlComment_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_set_DebugModeComment__System_Xml_XmlComment(Celeste_Settings* this__, System_Xml_XmlComment* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_set_DebugModeComment__System_Xml_XmlComment_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5383__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Settings.get_MaxScale()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_get_MaxScale_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack0_2__;
    Monocle_Engine* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack1_3__;
} Celeste_Settings_get_MaxScale_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Settings_get_MaxScale(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode stack0_3__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_DisplayMode stack1_4__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_get_MaxScale_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Instance();
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(frame__.stack0_1__);
    stack0_3__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack0_2__);
    local0__ = stack0_3__;
    stack0_4__ = &local0__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack0_4__);
    stack1_0__ = 320;
    stack0_5__ = stack0_5__ / stack1_0__;
    frame__.stack1_1__ = Monocle_Engine_get_Instance();
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_1__);
    frame__.stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(frame__.stack1_2__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack1_3__);
    local0__ = stack1_4__;
    stack1_5__ = &local0__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack1_5__);
    stack2_0__ = 180;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_5__ = System_Math_Min__System_Int32_System_Int32(stack0_5__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Settings..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    System_String* stack1_0__;
    Monocle_Binding* stack1_2__;
} Celeste_Settings__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings__ctor(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Celeste_PlayModes stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->DefaultFileName = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 6;
    frame__.stack0_0__->WindowScale = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->VSync = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->ScreenShake = (Celeste_ScreenshakeAmount)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack0_0__->Rumble = (Celeste_RumbleAmount)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack0_0__->MusicVolume = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack0_0__->SFXVolume = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2262__;
    frame__.stack0_0__->Language = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Left = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Right = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Down = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Up = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->MenuLeft = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->MenuRight = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->MenuDown = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->MenuUp = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Grab = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Jump = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Dash = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Talk = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Pause = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Confirm = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Cancel = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Journal = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->QuickRestart = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->DemoDash = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->RightMoveOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->LeftMoveOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->UpMoveOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->DownMoveOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->RightDashOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->LeftDashOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->UpDashOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack1_2__);
    frame__.stack0_0__->DownDashOnly = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_1__ = 1;
    if (stack0_1__ == stack1_1__) goto IL_0175;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Fullscreen = (bool)stack1_1__;
IL_0175:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.AfterLoad()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_AfterLoad_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Binding)* stack0_1__;
    Celeste_Settings* stack0_2__;
    Celeste_Celeste* stack0_4__;
    System_Version* stack0_5__;
    System_String* stack0_6__;
    il2c_arraytype(Monocle_Binding)* stack1_0__;
    Celeste_Settings* stack1_1__;
    Celeste_Celeste* stack1_3__;
    System_Version* stack1_4__;
    System_String* stack1_5__;
    Celeste_Settings* stack2_1__;
    Celeste_Settings* stack3_0__;
    Monocle_Binding* stack3_1__;
} Celeste_Settings_AfterLoad_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_AfterLoad(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_AfterLoad_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 8;
    frame__.stack0_1__ = il2c_new_array(Monocle_Binding, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MenuLeft;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MenuRight;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MenuUp;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MenuDown;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Confirm;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Cancel;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Journal;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Pause;
    il2c_array_item(frame__.stack1_0__, Monocle_Binding*, stack2_0__) = frame__.stack3_1__;
    Monocle_Binding_SetExclusive__System_Array__Monocle_Binding(frame__.stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->MusicVolume;
    stack2_0__ = 0;
    stack3_2__ = 10;
    stack1_2__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_2__, stack2_0__, stack3_2__);
    frame__.stack0_2__->MusicVolume = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->SFXVolume;
    stack2_0__ = 0;
    stack3_2__ = 10;
    stack1_2__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_2__, stack2_0__, stack3_2__);
    frame__.stack0_2__->SFXVolume = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->WindowScale;
    frame__.stack2_1__ = this__;
    stack2_0__ = Celeste_Settings_get_MaxScale(frame__.stack2_1__);
    stack1_2__ = System_Math_Min__System_Int32_System_Int32(stack1_2__, stack2_0__);
    frame__.stack0_2__->WindowScale = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->WindowScale;
    stack2_0__ = 3;
    stack3_2__ = 10;
    stack1_2__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_2__, stack2_0__, stack3_2__);
    frame__.stack0_2__->WindowScale = stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    Celeste_Settings_SetDefaultKeyboardControls__System_Boolean(frame__.stack0_2__, (bool)stack1_2__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    Celeste_Settings_SetDefaultButtonControls__System_Boolean(frame__.stack0_2__, (bool)stack1_2__);
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->LaunchInDebugMode;
    if (stack0_3__ == false) goto IL_00c2;
    stack0_0__ = 1;
    *Celeste_Celeste_PlayMode_REF__ = (Celeste_Celeste_PlayModes)stack0_0__;
IL_00c2:
    stack0_3__ = *Celeste_Settings_Existed_REF__;
    if (stack0_3__ != false) goto IL_00da;
    frame__.stack0_4__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack0_5__ = frame__.stack0_4__->Version;
    frame__.stack0_6__ = frame__.stack0_5__->vptr0__->ToString((System_Object*)frame__.stack0_5__);
    goto IL_00e4;
IL_00da:
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_6__ = frame__.stack0_2__->Version;
IL_00e4:
    *Celeste_Settings_LastVersion_REF__ = frame__.stack0_6__;
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_3__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_3__->Version;
    frame__.stack1_5__ = frame__.stack1_4__->vptr0__->ToString((System_Object*)frame__.stack1_4__);
    frame__.stack0_2__->Version = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.SetDefaultKeyboardControls(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_SetDefaultKeyboardControls__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    Monocle_Binding* stack0_2__;
    System_Collections_Generic_List_Keys_* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack2_0__;
} Celeste_Settings_SetDefaultKeyboardControls__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_SetDefaultKeyboardControls__System_Boolean(Celeste_Settings* this__, bool reset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_SetDefaultKeyboardControls__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0016;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0042;
IL_0016:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 37;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0042:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0058;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0084;
IL_0058:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 39;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0084:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_009a;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_00c6;
IL_009a:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 40;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_00c6:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_00dc;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0108;
IL_00dc:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 38;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0108:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_011e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_014a;
IL_011e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 37;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_014a:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0160;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_018c;
IL_0160:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 39;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_018c:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_01a2;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_01ce;
IL_01a2:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 40;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_01ce:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_01e4;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0210;
IL_01e4:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 38;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0210:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0226;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0272;
IL_0226:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack1_0__ = 160;
    System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack1_0__ = 161;
    System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack1_0__ = 90;
    System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
IL_0272:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0288;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_02b4;
IL_0288:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 67;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_02b4:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_02ca;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_02f6;
IL_02ca:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 88;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_02f6:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_030c;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0338;
IL_030c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 88;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0338:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_034e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_037a;
IL_034e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 13;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_037a:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0390;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_03bc;
IL_0390:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 67;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_03bc:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_03d2;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0402;
IL_03d2:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 88;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 8;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0402:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0418;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0444;
IL_0418:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 9;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0444:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_045a;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->QuickRestart;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0486;
IL_045a:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->QuickRestart;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->QuickRestart;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 82;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, frame__.stack1_1__);
IL_0486:
    stack0_0__ = reset;
    if (stack0_0__ == false) goto IL_051c;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DemoDash;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->LeftMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->RightMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UpMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DownMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->LeftDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->RightDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UpDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DownDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
IL_051c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.SetDefaultButtonControls(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_SetDefaultButtonControls__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    Monocle_Binding* stack0_2__;
    System_Collections_Generic_List_Buttons_* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack2_0__;
} Celeste_Settings_SetDefaultButtonControls__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_SetDefaultButtonControls__System_Boolean(Celeste_Settings* this__, bool reset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_SetDefaultButtonControls__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0016;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0049;
IL_0016:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Left;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 2097152;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 4;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0049:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_005f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0092;
IL_005f:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Right;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 1073741824;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 8;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0092:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_00a8;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_00db;
IL_00a8:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Down;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 536870912;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 2;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_00db:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_00f1;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0124;
IL_00f1:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Up;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 268435456;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 1;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0124:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_013a;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_016d;
IL_013a:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuLeft;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 2097152;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 4;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_016d:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0183;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_01b6;
IL_0183:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuRight;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 1073741824;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 8;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_01b6:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_01cc;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_01ff;
IL_01cc:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuDown;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 536870912;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 2;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_01ff:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0215;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0248;
IL_0215:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->MenuUp;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 268435456;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 1;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0248:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_025e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_02c2;
IL_025e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack1_0__ = 256;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack1_0__ = 512;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack1_0__ = 8388608;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Grab;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack1_0__ = 4194304;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
IL_02c2:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_02d8;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_030f;
IL_02d8:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jump;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 4096;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 32768;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_030f:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0325;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_035c;
IL_0325:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Dash;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 16384;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 8192;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_035c:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_0372;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_03a1;
IL_0372:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Talk;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 8192;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_03a1:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_03b7;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_03e3;
IL_03b7:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Pause;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 16;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_03e3:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_03f9;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0428;
IL_03f9:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Confirm;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 4096;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0428:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_043e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0475;
IL_043e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Cancel;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 8192;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 16384;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_0475:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_048b;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_04ba;
IL_048b:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Journal;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 8388608;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Buttons, stack3_0__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_1__;
    stack0_0__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_2__, frame__.stack1_1__);
IL_04ba:
    stack0_0__ = reset;
    if (stack0_0__ != false) goto IL_04d0;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->QuickRestart;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_04e0;
IL_04d0:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->QuickRestart;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
IL_04e0:
    stack0_0__ = reset;
    if (stack0_0__ == false) goto IL_0576;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DemoDash;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->LeftMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->RightMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UpMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DownMoveOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->LeftDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->RightDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UpDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->DownDashOnly;
    frame__.stack0_3__ = frame__.stack0_2__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
IL_0576:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.ApplyVolumes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_ApplyVolumes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_Settings_ApplyVolumes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_ApplyVolumes(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_ApplyVolumes_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Settings_ApplySFXVolume(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Settings_ApplyMusicVolume(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.ApplySFXVolume()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_ApplySFXVolume_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_Settings_ApplySFXVolume_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_ApplySFXVolume(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_ApplySFXVolume_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SFXVolume;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = 10.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    Celeste_Audio_set_SfxVolume__System_Single(stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.ApplyMusicVolume()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_ApplyMusicVolume_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_Settings_ApplyMusicVolume_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_ApplyMusicVolume(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_ApplyMusicVolume_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->MusicVolume;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = 10.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    Celeste_Audio_set_MusicVolume__System_Single(stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.ApplyScreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_ApplyScreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_Settings* stack1_0__;
    Celeste_Settings* stack2_0__;
} Celeste_Settings_ApplyScreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_ApplyScreen(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_ApplyScreen_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Fullscreen;
    if (stack0_1__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ViewportPadding;
    Monocle_Engine_set_ViewPadding__System_Int32(stack0_2__);
    Monocle_Engine_SetFullscreen();
    il2c_return_unlink(&frame__);
IL_0019:
    stack0_2__ = 0;
    Monocle_Engine_set_ViewPadding__System_Int32(stack0_2__);
    stack0_2__ = 320;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->WindowScale;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = 180;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->WindowScale;
    stack1_1__ = stack1_1__ * stack2_1__;
    Monocle_Engine_SetWindowed__System_Int32_System_Int32(stack0_2__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.ApplyLanguage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_ApplyLanguage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_Language_* stack0_0__;
    Celeste_Settings* stack0_2__;
    Celeste_Language* stack0_3__;
    System_String* stack0_4__;
    Monocle_PixelFont* stack0_5__;
    Celeste_Settings* stack1_0__;
    System_String* stack1_1__;
} Celeste_Settings_ApplyLanguage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_ApplyLanguage(Celeste_Settings* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_ApplyLanguage_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    stack0_1__ = System_Collections_Generic_Dictionary_String_Language__ContainsKey__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_001d;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = Scan_string2262__;
    frame__.stack0_2__->Language = frame__.stack1_1__;
IL_001d:
    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    frame__.stack0_3__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_0__, frame__.stack1_1__);
    *Celeste_Dialog_Language_REF__ = frame__.stack0_3__;
    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    frame__.stack0_3__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_4__ = frame__.stack0_3__->FontFace;
    frame__.stack0_5__ = Celeste_Fonts_Load__System_String(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    Celeste_Settings* stack0_3__;
} Celeste_Settings_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_Initialize(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = Celeste_UserIO_Open__Celeste_UserIO_Mode((Celeste_UserIO_Mode)stack0_0__);
    if (stack0_1__ == false) goto IL_001d;
    frame__.stack0_2__ = Scan_string5384__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_UserIO_Load_Settings___System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Settings_Instance_REF__ = frame__.stack0_3__;
    Celeste_UserIO_Close();
IL_001d:
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack1_1__ = NULL;
    stack0_0__ = (uintptr_t)frame__.stack0_3__ > (uintptr_t)stack1_1__;
    *Celeste_Settings_Existed_REF__ = (bool)stack0_0__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    if (frame__.stack0_3__ != NULL) goto IL_003b;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Settings);
    Celeste_Settings__ctor(frame__.stack0_3__);
    *Celeste_Settings_Instance_REF__ = frame__.stack0_3__;
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Settings.Reload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Settings_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Settings_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Settings_Reload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Settings_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5385__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Settings, "Celeste.Settings", IL2C_TYPE_REFERENCE, sizeof(Celeste_Settings), System_Object, 34, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Version)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, DefaultFileName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Settings, Celeste_ScreenshakeAmount, ScreenShake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Settings, Celeste_RumbleAmount, Rumble)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Settings, Celeste_GrabModes, GrabMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Settings, Celeste_CrouchDashModes, CrouchDashMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Settings, Celeste_SpeedrunType, SpeedrunClock)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Language)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Left)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Right)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Down)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Up)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, MenuLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, MenuRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, MenuDown)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, MenuUp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Grab)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Jump)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Dash)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Talk)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Pause)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Confirm)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Cancel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, Journal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, QuickRestart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, DemoDash)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, RightMoveOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, LeftMoveOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, UpMoveOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, DownMoveOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, RightDashOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, LeftDashOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, UpDashOnly)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Settings, DownDashOnly)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
