// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockEverythingThingy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockEverythingThingy

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy* stack0_0__;
    System_String* stack1_1__;
    System_Func_Boolean_* stack2_0__;
    Celeste_UnlockEverythingThingy___c* stack2_1__;
    Celeste_UnlockEverythingThingy* stack2_2__;
    System_Action* stack2_3__;
    System_Func_Boolean_* stack3_0__;
} Celeste_UnlockEverythingThingy__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy__ctor(Celeste_UnlockEverythingThingy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_CheatListener__ctor((Monocle_CheatListener*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 117;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_0_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_0028;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_0;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_0_REF__ = frame__.stack3_0__;
IL_0028:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 100;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_1_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_004f;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_1;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_1_REF__ = frame__.stack3_0__;
IL_004f:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 114;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_2_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_0076;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_2;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_2_REF__ = frame__.stack3_0__;
IL_0076:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 108;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_3_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_009d;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_3;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_3_REF__ = frame__.stack3_0__;
IL_009d:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 65;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_4_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_00c4;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_4;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_4_REF__ = frame__.stack3_0__;
IL_00c4:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 76;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_5_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_00eb;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_5;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_5_REF__ = frame__.stack3_0__;
IL_00eb:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 82;
    frame__.stack2_0__ = *Celeste_UnlockEverythingThingy___c___9__0_6_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_0112;
    frame__.stack2_1__ = *Celeste_UnlockEverythingThingy___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c___ctor_b__0_6;
    frame__.stack2_0__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_UnlockEverythingThingy___c___9__0_6_REF__ = frame__.stack3_0__;
IL_0112:
    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_((Monocle_CheatListener*)frame__.stack0_0__, (wchar_t)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5572__;
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy_EnteredCheat;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    Monocle_CheatListener_AddCheat__System_String_System_Action((Monocle_CheatListener*)frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Logging = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.EnteredCheat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy_EnteredCheat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* CS___8__locals0;
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* stack0_0__;
    Celeste_Level* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_UnlockEverythingThingy* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_FadeWipe* stack0_6__;
    Celeste_UnlockEverythingThingy* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_Scene* stack1_4__;
    Monocle_Camera* stack1_5__;
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* stack2_3__;
    System_Action* stack2_4__;
} Celeste_UnlockEverythingThingy_EnteredCheat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy_EnteredCheat(Celeste_UnlockEverythingThingy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy_EnteredCheat_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_UnlockEverythingThingy___c__DisplayClass1_0);
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_2__ = 1;
    frame__.stack0_1__->PauseLock = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_2__ = 1;
    frame__.stack0_1__->Frozen = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_1__, stack1_3__, (bool)stack2_0__);
    frame__.stack0_2__ = Scan_string2750__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_4__, Celeste_Level);
    frame__.stack1_5__ = frame__.stack1_1__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack2_1__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_6__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = 0;
    frame__.stack2_3__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_3__, stack3_1__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_6__, frame__.stack0_5__, (bool)stack1_2__, frame__.stack2_4__);
    stack1_7__ = 2.0f;
    frame__.stack0_6__->Duration = stack1_7__;
    frame__.stack0_4__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.UnlockEverything(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_Settings* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_LevelExit* stack0_5__;
    Celeste_SaveData* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
} Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level(Celeste_UnlockEverythingThingy* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->RevealedChapter9 = (bool)stack1_0__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = Celeste_SaveData_get_MaxArea(frame__.stack1_1__);
    frame__.stack0_0__->UnlockedAreas = stack1_0__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->CheatMode = (bool)stack1_0__;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_1__->Pico8OnMainMenu = (bool)stack1_0__;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_1__->VariantsUnlocked = (bool)stack1_0__;
    frame__.stack0_2__ = level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack1_0__ = 0;
    frame__.stack0_3__->InArea = (bool)stack1_0__;
    stack0_4__ = 1;
    frame__.stack1_2__ = level;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack2_0__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_5__, (Celeste_LevelExit_Mode)stack0_4__, frame__.stack1_3__, (Celeste_HiresSnow*)stack2_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.CheatListener)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_UnlockEverythingThingy_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockEverythingThingy, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_UnlockEverythingThingy_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockEverythingThingy, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockEverythingThingy, "Celeste.UnlockEverythingThingy", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockEverythingThingy), Monocle_CheatListener, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockEverythingThingy, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockEverythingThingy, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockEverythingThingy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UnlockEverythingThingy.<>c

extern Celeste_UnlockEverythingThingy___c** Celeste_UnlockEverythingThingy___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_UnlockEverythingThingy___c___9_REF__ (Celeste_UnlockEverythingThingy___c___9_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_0_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_0_REF__ (Celeste_UnlockEverythingThingy___c___9__0_0_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_1_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_1_REF__ (Celeste_UnlockEverythingThingy___c___9__0_1_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_2_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_2_REF__ (Celeste_UnlockEverythingThingy___c___9__0_2_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_3_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_3_REF__ (Celeste_UnlockEverythingThingy___c___9__0_3_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_4_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_4_REF__ (Celeste_UnlockEverythingThingy___c___9__0_4_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_5_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_5_REF__ (Celeste_UnlockEverythingThingy___c___9__0_5_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_6_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_6_REF__ (Celeste_UnlockEverythingThingy___c___9__0_6_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockEverythingThingy.<>c

static void Celeste_UnlockEverythingThingy___c__cctor(void);
extern /* public sealed */ void Celeste_UnlockEverythingThingy___c__ctor(Celeste_UnlockEverythingThingy___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_UnlockEverythingThingy___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c* __9;
    System_Func_Boolean_* __9__0_0;
    System_Func_Boolean_* __9__0_1;
    System_Func_Boolean_* __9__0_2;
    System_Func_Boolean_* __9__0_3;
    System_Func_Boolean_* __9__0_4;
    System_Func_Boolean_* __9__0_5;
    System_Func_Boolean_* __9__0_6;
} Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__ = { NULL, 8, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_UnlockEverythingThingy___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__, Celeste_UnlockEverythingThingy___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_UnlockEverythingThingy___c** Celeste_UnlockEverythingThingy___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_0;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_1;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_2;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_3;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_4;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_5;
}

System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockEverythingThingy___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockEverythingThingy___c__TryIntialize__();
    }
    return &Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9__0_6;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockEverythingThingy.<>c

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c* stack0_0__;
} Celeste_UnlockEverythingThingy___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_UnlockEverythingThingy___c);
    Celeste_UnlockEverythingThingy___c__ctor(frame__.stack0_0__);
    Celeste_UnlockEverythingThingy___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c* stack0_0__;
} Celeste_UnlockEverythingThingy___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy___c__ctor(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_0(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_1(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_2(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_3(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_4()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_4_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_4_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_4(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_4_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_5()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_5_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_5_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_5(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_5_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuJournal_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c.<.ctor>b__0_6()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c___ctor_b__0_6_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
} Celeste_UnlockEverythingThingy___c___ctor_b__0_6_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockEverythingThingy___c___ctor_b__0_6(Celeste_UnlockEverythingThingy___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c___ctor_b__0_6_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_Grab_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Input_MenuJournal_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockEverythingThingy___c, "Celeste.UnlockEverythingThingy+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockEverythingThingy___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockEverythingThingy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0

extern /* public sealed */ void Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor(Celeste_UnlockEverythingThingy___c__DisplayClass1_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* stack0_0__;
} Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor(Celeste_UnlockEverythingThingy___c__DisplayClass1_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0.<EnteredCheat>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* stack0_0__;
    Celeste_UnlockEverythingThingy* stack0_1__;
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0(Celeste_UnlockEverythingThingy___c__DisplayClass1_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockEverythingThingy___c__DisplayClass1_0, "Celeste.UnlockEverythingThingy+<>c__DisplayClass1_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockEverythingThingy___c__DisplayClass1_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockEverythingThingy___c__DisplayClass1_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockEverythingThingy___c__DisplayClass1_0, level)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
