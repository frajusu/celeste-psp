// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.MInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.MInput

extern Monocle_MInput_KeyboardData** Monocle_MInput__Keyboard_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__Keyboard_k__BackingField_REF__ (Monocle_MInput__Keyboard_k__BackingField_HANDLER__())

extern Monocle_MInput_MouseData** Monocle_MInput__Mouse_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__Mouse_k__BackingField_REF__ (Monocle_MInput__Mouse_k__BackingField_HANDLER__())

extern il2c_arraytype(Monocle_MInput_GamePadData)** Monocle_MInput__GamePads_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__GamePads_k__BackingField_REF__ (Monocle_MInput__GamePads_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MInput

extern /* private static sealed */ void Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData(Monocle_MInput_KeyboardData* value);
extern /* private static sealed */ void Monocle_MInput_set_Mouse__Monocle_MInput_MouseData(Monocle_MInput_MouseData* value);
extern /* private static sealed */ void Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData(il2c_arraytype(Monocle_MInput_GamePadData)* value);
static void Monocle_MInput__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_MInput_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_MInput_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualInput_* VirtualInputs;
    Monocle_MInput_KeyboardData* _Keyboard_k__BackingField;
    Monocle_MInput_MouseData* _Mouse_k__BackingField;
    il2c_arraytype(Monocle_MInput_GamePadData)* _GamePads_k__BackingField;
} Monocle_MInput_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Monocle_MInput_Active = false;
static bool Monocle_MInput_Disabled = false;
static bool Monocle_MInput_ControllerHasFocus = false;
static bool Monocle_MInput_IsControllerFocused = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_MInput__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__, &Monocle_MInput_STATIC_FIELDS__, Monocle_MInput__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_VirtualInput_** Monocle_MInput_VirtualInputs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_STATIC_FIELDS__.VirtualInputs;
}

bool* Monocle_MInput_Active_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_Active;
}

bool* Monocle_MInput_Disabled_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_Disabled;
}

bool* Monocle_MInput_ControllerHasFocus_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_ControllerHasFocus;
}

bool* Monocle_MInput_IsControllerFocused_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_IsControllerFocused;
}

Monocle_MInput_KeyboardData** Monocle_MInput__Keyboard_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_STATIC_FIELDS__._Keyboard_k__BackingField;
}

Monocle_MInput_MouseData** Monocle_MInput__Mouse_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_STATIC_FIELDS__._Mouse_k__BackingField;
}

il2c_arraytype(Monocle_MInput_GamePadData)** Monocle_MInput__GamePads_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MInput_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MInput__TryIntialize__();
    }
    return &Monocle_MInput_STATIC_FIELDS__._GamePads_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.MInput

///////////////////////////////////////
// [3] Monocle.MInput.get_Keyboard()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_get_Keyboard_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_get_Keyboard_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MInput_KeyboardData* Monocle_MInput_get_Keyboard(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_get_Keyboard_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_MInput__Keyboard_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.MInput.set_Keyboard(Monocle.MInput.KeyboardData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData(Monocle_MInput_KeyboardData* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_MInput__Keyboard_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.get_Mouse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_get_Mouse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_get_Mouse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MInput_MouseData* Monocle_MInput_get_Mouse(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_get_Mouse_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_MInput__Mouse_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.MInput.set_Mouse(Monocle.MInput.MouseData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_set_Mouse__Monocle_MInput_MouseData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_set_Mouse__Monocle_MInput_MouseData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_set_Mouse__Monocle_MInput_MouseData(Monocle_MInput_MouseData* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_set_Mouse__Monocle_MInput_MouseData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_MInput__Mouse_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.get_GamePads()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_get_GamePads_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_0__;
} Monocle_MInput_get_GamePads_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Monocle_MInput_GamePadData)* Monocle_MInput_get_GamePads(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_get_GamePads_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_MInput__GamePads_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.MInput.set_GamePads(System.Array<Monocle.MInput.GamePadData>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_0__;
} Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData(il2c_arraytype(Monocle_MInput_GamePadData)* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_MInput__GamePads_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
    Monocle_MInput_MouseData* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    System_Collections_Generic_List_VirtualInput_* stack0_4__;
    Monocle_MInput_GamePadData* stack2_1__;
} Monocle_MInput_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_Initialize(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_MInput_KeyboardData);
    Monocle_MInput_KeyboardData__ctor(frame__.stack0_0__);
    Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData(frame__.stack0_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_MInput_MouseData);
    Monocle_MInput_MouseData__ctor(frame__.stack0_1__);
    Monocle_MInput_set_Mouse__Monocle_MInput_MouseData(frame__.stack0_1__);
    stack0_2__ = 4;
    frame__.stack0_3__ = il2c_new_array(Monocle_MInput_GamePadData, stack0_2__);
    Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData(frame__.stack0_3__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0034;
IL_0023:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = i;
    stack2_0__ = i;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_MInput_GamePadData);
    Monocle_MInput_GamePadData__ctor__System_Int32(frame__.stack2_1__, stack2_0__);
    il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__) = frame__.stack2_1__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0034:
    stack0_2__ = i;
    stack1_0__ = 4;
    if (stack0_2__ < stack1_0__) goto IL_0023;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualInput_);
    System_Collections_Generic_List_VirtualInput___ctor(frame__.stack0_4__);
    *Monocle_MInput_VirtualInputs_REF__ = frame__.stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Shutdown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Shutdown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MInput_GamePadData)* gamePads;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_0__;
    Monocle_MInput_GamePadData* stack0_2__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack1_0__;
} Monocle_MInput_Shutdown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_Shutdown(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Shutdown_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_MInput_get_GamePads();
    frame__.gamePads = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0016;
IL_000a:
    frame__.stack0_0__ = frame__.gamePads;
    stack1_2__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_0__, Monocle_MInput_GamePadData*, stack1_2__);
    Monocle_MInput_GamePadData_StopRumble(frame__.stack0_2__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0016:
    stack0_1__ = i;
    frame__.stack1_0__ = frame__.gamePads;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_1__ < stack1_2__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Sample()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Sample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Commands* stack0_2__;
    Monocle_MInput_KeyboardData* stack0_3__;
    Monocle_MInput_MouseData* stack0_4__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_6__;
    Monocle_MInput_GamePadData* stack0_7__;
    Monocle_MInput_KeyboardData* stack1_0__;
    Monocle_MInput_MouseData* stack1_2__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack1_5__;
    Monocle_MInput_GamePadData* stack1_6__;
} Monocle_MInput_Sample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_Sample(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;
    Microsoft_Xna_Framework_Input_MouseState stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Sample_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Instance();
    stack0_1__ = Microsoft_Xna_Framework_Game_get_IsActive((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_00ea;
    stack0_1__ = *Monocle_MInput_Active_REF__;
    if (stack0_1__ == false) goto IL_00ea;
    frame__.stack0_2__ = Monocle_Engine_get_Commands();
    stack0_1__ = frame__.stack0_2__->Open;
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    Monocle_MInput_KeyboardData_UpdateNull(frame__.stack0_3__);
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    Monocle_MInput_MouseData_UpdateNull(frame__.stack0_4__);
    goto IL_0077;
IL_003b:
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_0__ = Monocle_MInput_get_Keyboard();
    stack1_1__ = frame__.stack1_0__->CurrentState;
    frame__.stack0_3__->PreviousState = stack1_1__;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    Monocle_MInput_KeyboardData_Sample(frame__.stack0_3__);
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    frame__.stack1_2__ = Monocle_MInput_get_Mouse();
    stack1_3__ = frame__.stack1_2__->CurrentState;
    frame__.stack0_4__->PreviousState = stack1_3__;
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    Monocle_MInput_MouseData_Sample(frame__.stack0_4__);
IL_0077:
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
    stack0_5__ = 0;
    flag2 = (bool)stack0_5__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_00cd;
IL_007f:
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_4__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_4__);
    frame__.stack1_5__ = Monocle_MInput_get_GamePads();
    stack2_0__ = i;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_5__, Monocle_MInput_GamePadData*, stack2_0__);
    stack1_7__ = frame__.stack1_6__->CurrentState;
    frame__.stack0_7__->PreviousState = stack1_7__;
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_4__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_4__);
    Monocle_MInput_GamePadData_Sample(frame__.stack0_7__);
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_4__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_4__);
    stack0_1__ = Monocle_MInput_GamePadData_HasAnyInput(frame__.stack0_7__);
    if (stack0_1__ == false) goto IL_00b9;
    stack0_5__ = 1;
    *Monocle_MInput_ControllerHasFocus_REF__ = (bool)stack0_5__;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
IL_00b9:
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_4__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_4__);
    stack0_1__ = frame__.stack0_7__->Attached;
    if (stack0_1__ == false) goto IL_00c9;
    stack0_5__ = 1;
    flag2 = (bool)stack0_5__;
IL_00c9:
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_00cd:
    stack0_5__ = i;
    stack1_4__ = 4;
    if (stack0_5__ < stack1_4__) goto IL_007f;
    stack0_1__ = flag2;
    if (stack0_1__ == false) goto IL_00e3;
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_0116;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    stack0_1__ = Monocle_MInput_KeyboardData_HasAnyInput(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0116;
IL_00e3:
    stack0_5__ = 0;
    *Monocle_MInput_ControllerHasFocus_REF__ = (bool)stack0_5__;
    il2c_return_unlink(&frame__);
IL_00ea:
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    Monocle_MInput_KeyboardData_UpdateNull(frame__.stack0_3__);
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    Monocle_MInput_MouseData_UpdateNull(frame__.stack0_4__);
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0112;
IL_0102:
    frame__.stack0_6__ = Monocle_MInput_get_GamePads();
    stack1_4__ = j;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_MInput_GamePadData*, stack1_4__);
    Monocle_MInput_GamePadData_UpdateNull(frame__.stack0_7__);
    stack0_5__ = j;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    j = stack0_5__;
IL_0112:
    stack0_5__ = j;
    stack1_4__ = 4;
    if (stack0_5__ < stack1_4__) goto IL_0102;
IL_0116:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_Update(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string417__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.AdvancePrevious()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_AdvancePrevious_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
    Monocle_MInput_MouseData* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_4__;
    Monocle_MInput_KeyboardData* stack1_0__;
    Monocle_MInput_MouseData* stack1_2__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack1_5__;
    Monocle_MInput_GamePadData* stack1_6__;
} Monocle_MInput_AdvancePrevious_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_AdvancePrevious(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;
    Microsoft_Xna_Framework_Input_MouseState stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_AdvancePrevious_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_0__ = Monocle_MInput_get_Keyboard();
    stack1_1__ = frame__.stack1_0__->CurrentState;
    frame__.stack0_0__->PreviousState = stack1_1__;
    frame__.stack0_1__ = Monocle_MInput_get_Mouse();
    frame__.stack1_2__ = Monocle_MInput_get_Mouse();
    stack1_3__ = frame__.stack1_2__->CurrentState;
    frame__.stack0_1__->PreviousState = stack1_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0048;
IL_002c:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_4__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_4__);
    frame__.stack1_5__ = Monocle_MInput_get_GamePads();
    stack2_0__ = i;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_5__, Monocle_MInput_GamePadData*, stack2_0__);
    stack1_7__ = frame__.stack1_6__->CurrentState;
    frame__.stack0_4__->PreviousState = stack1_7__;
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_0048:
    stack0_2__ = i;
    stack1_4__ = 4;
    if (stack0_2__ < stack1_4__) goto IL_002c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.UpdateNull()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_UpdateNull_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_UpdateNull_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_UpdateNull(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_UpdateNull_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string418__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.UpdateVirtualInputs()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_UpdateVirtualInputs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualInput_* stack0_1__;
    Monocle_VirtualInput* stack0_2__;
    System_Collections_Generic_List_VirtualInput_* stack1_0__;
} Monocle_MInput_UpdateVirtualInputs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_UpdateVirtualInputs(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_UpdateVirtualInputs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0018;
IL_0004:
    frame__.stack0_1__ = *Monocle_MInput_VirtualInputs_REF__;
    stack1_1__ = i;
    frame__.stack0_2__ = System_Collections_Generic_List_VirtualInput__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_2__->vptr0__->Update(frame__.stack0_2__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0018:
    stack0_0__ = i;
    frame__.stack1_0__ = *Monocle_MInput_VirtualInputs_REF__;
    stack1_1__ = System_Collections_Generic_List_VirtualInput__get_Count(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.RumbleFirst(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_RumbleFirst__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_RumbleFirst__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_RumbleFirst__System_Single_System_Single(float strength, float time)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_RumbleFirst__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string419__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Axis(System.Boolean,System.Boolean,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32(bool negative, bool positive, int32_t bothValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string420__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Axis(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Axis__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_Axis__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_Axis__System_Single_System_Single(float axisValue, float deadzone)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Axis__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string421__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.Axis(System.Boolean,System.Boolean,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_System_Single_System_Single(bool negative, bool positive, int32_t bothValue, float axisValue, float deadzone)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string422__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput..cctor()

//-------------------
// [3-2] Function body:

void Monocle_MInput__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    Monocle_MInput_Active = (bool)stack0_0__;
    stack0_0__ = 0;
    Monocle_MInput_Disabled = (bool)stack0_0__;
    stack0_0__ = 0;
    Monocle_MInput_ControllerHasFocus = (bool)stack0_0__;
    stack0_0__ = 0;
    Monocle_MInput_IsControllerFocused = (bool)stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_MInput, "Monocle.MInput", IL2C_TYPE_REFERENCE, sizeof(Monocle_MInput), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.MInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.MInput.KeyboardData

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_KeyboardData__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_KeyboardData__ctor(Monocle_MInput_KeyboardData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_KeyboardData_Update(Monocle_MInput_KeyboardData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string423__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Sample()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Sample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_KeyboardData_Sample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_KeyboardData_Sample(Monocle_MInput_KeyboardData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Sample_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Input_Keyboard_GetState();
    frame__.stack0_0__->CurrentState = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.UpdateNull()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_UpdateNull_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
    Monocle_MInput_KeyboardData* stack1_0__;
} Monocle_MInput_KeyboardData_UpdateNull_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_KeyboardData_UpdateNull(Monocle_MInput_KeyboardData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_1__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_UpdateNull_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->CurrentState;
    frame__.stack0_0__->PreviousState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_KeyboardState));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.HasAnyInput()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_HasAnyInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_KeyboardData_HasAnyInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_HasAnyInput(Monocle_MInput_KeyboardData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_1__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_HasAnyInput_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_KeyboardState_IsAnyKeyDown(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Check(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_3__;
} Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Keys stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_4__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    stack0_2__ = key;
    if (stack0_2__ == 0) goto IL_0019;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->CurrentState;
    stack1_0__ = key;
    stack0_0__ = Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(stack0_4__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0019:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Pressed(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_3__;
} Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Keys stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_4__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    stack0_2__ = key;
    if (stack0_2__ == 0) goto IL_002a;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->CurrentState;
    stack1_0__ = key;
    stack0_0__ = Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(stack0_4__, stack1_0__);
    if (stack0_0__ == false) goto IL_002a;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->PreviousState;
    stack1_0__ = key;
    stack0_0__ = Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(stack0_4__, stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Released(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string424__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Check(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string425__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Pressed(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
} Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = keyA;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_0011;
    frame__.stack0_0__ = this__;
    stack1_0__ = keyB;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0011:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Released(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string426__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Check(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string427__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Pressed(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string428__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.Released(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string429__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.AxisCheck(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys negative, Microsoft_Xna_Framework_Input_Keys positive)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string430__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.KeyboardData.AxisCheck(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_System_Int32(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys negative, Microsoft_Xna_Framework_Input_Keys positive, int32_t both)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string431__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_MInput_KeyboardData, "Monocle.MInput+KeyboardData", IL2C_TYPE_REFERENCE, sizeof(Monocle_MInput_KeyboardData), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_KeyboardData, Microsoft_Xna_Framework_Input_KeyboardState, PreviousState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_KeyboardData, Microsoft_Xna_Framework_Input_KeyboardState, CurrentState)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.MInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.MInput.MouseData

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_CheckLeftButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_CheckLeftButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_CheckLeftButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_CheckLeftButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_CheckLeftButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(stack0_1__);
    stack1_0__ = 1;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_CheckRightButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_CheckRightButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_CheckRightButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_CheckRightButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_CheckRightButton_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string432__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_CheckMiddleButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_CheckMiddleButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_CheckMiddleButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_CheckMiddleButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_CheckMiddleButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(stack0_1__);
    stack1_0__ = 1;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_PressedLeftButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_PressedLeftButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_PressedLeftButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_PressedLeftButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_PressedLeftButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(stack0_1__);
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(stack0_1__);
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001d:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_PressedRightButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_PressedRightButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_PressedRightButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_PressedRightButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_PressedRightButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_RightButton(stack0_1__);
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_RightButton(stack0_1__);
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001d:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_PressedMiddleButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_PressedMiddleButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_PressedMiddleButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_PressedMiddleButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_ButtonState stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_PressedMiddleButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(stack0_1__);
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(stack0_1__);
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001d:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_ReleasedLeftButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_ReleasedLeftButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_ReleasedLeftButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_ReleasedLeftButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_ReleasedLeftButton_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string433__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_ReleasedRightButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_ReleasedRightButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_ReleasedRightButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_ReleasedRightButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_ReleasedRightButton_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string434__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_ReleasedMiddleButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_ReleasedMiddleButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_ReleasedMiddleButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_ReleasedMiddleButton(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_ReleasedMiddleButton_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string435__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_Wheel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_Wheel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_Wheel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_MouseData_get_Wheel(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_Wheel_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string436__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_WheelDelta()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_WheelDelta_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
} Monocle_MInput_MouseData_get_WheelDelta_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_MouseData_get_WheelDelta(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_MouseState* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_WheelDelta_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue(stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->PreviousState;
    stack1_2__ = Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue(stack1_1__);
    stack0_2__ = stack0_2__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_WasMoved()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_WasMoved_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_WasMoved_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_MouseData_get_WasMoved(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_WasMoved_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string437__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_X()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_X_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_get_X_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_MouseData_get_X(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_X_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_MInput_MouseData_get_Position(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.set_X(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_set_X__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_set_X__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_set_X__System_Single(Monocle_MInput_MouseData* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_set_X__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string438__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_Y()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_Y_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_get_Y_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_MouseData_get_Y(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_Y_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string439__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.set_Y(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_set_Y__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_set_Y__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_set_Y__System_Single(Monocle_MInput_MouseData* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_set_Y__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string440__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
} Monocle_MInput_MouseData_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_MouseData_get_Position(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Input_MouseState* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Matrix stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_X(stack0_1__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->CurrentState;
    stack1_2__ = Microsoft_Xna_Framework_Input_MouseState_get_Y(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_3__);
    stack1_4__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack1_4__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_4__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.set_Position(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_set_Position__Microsoft_Xna_Framework_Vector2(Monocle_MInput_MouseData* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string441__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData__ctor(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_MouseState));
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_MouseState));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_MouseData_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_Update(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string442__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.Sample()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_Sample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
} Monocle_MInput_MouseData_Sample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_Sample(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_Sample_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Input_Mouse_GetState();
    frame__.stack0_0__->CurrentState = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.MouseData.UpdateNull()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_MouseData_UpdateNull_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
} Monocle_MInput_MouseData_UpdateNull_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_MouseData_UpdateNull(Monocle_MInput_MouseData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    Microsoft_Xna_Framework_Input_MouseState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_MouseData_UpdateNull_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->CurrentState;
    frame__.stack0_0__->PreviousState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_MouseState));
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_MInput_MouseData, "Monocle.MInput+MouseData", IL2C_TYPE_REFERENCE, sizeof(Monocle_MInput_MouseData), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_MouseData, Microsoft_Xna_Framework_Input_MouseState, PreviousState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_MouseData, Microsoft_Xna_Framework_Input_MouseState, CurrentState)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.MInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.MInput.GamePadData

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadHorizontal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadHorizontal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadHorizontal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_GamePadData_get_DPadHorizontal(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadHorizontal_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string443__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadVertical()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadVertical_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadVertical_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MInput_GamePadData_get_DPadVertical(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadVertical_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string444__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPad()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPad_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPad_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_get_DPad(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPad_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string445__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadLeftCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadLeftCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadLeftCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadLeftCheck(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadLeftCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string446__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadLeftPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadLeftPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadLeftPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadLeftPressed(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadLeftPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string447__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadLeftReleased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadLeftReleased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadLeftReleased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadLeftReleased(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadLeftReleased_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string448__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadRightCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadRightCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadRightCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadRightCheck(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadRightCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string449__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadRightPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadRightPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadRightPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadRightPressed(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadRightPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string450__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadRightReleased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadRightReleased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadRightReleased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadRightReleased(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadRightReleased_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string451__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadUpCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadUpCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadUpCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadUpCheck(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadUpCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string452__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadUpPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadUpPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadUpPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadUpPressed(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadUpPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string453__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadUpReleased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadUpReleased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadUpReleased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadUpReleased(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadUpReleased_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string454__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadDownCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadDownCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadDownCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadDownCheck(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadDownCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string455__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadDownPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadDownPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadDownPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadDownPressed(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadDownPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string456__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.get_DPadDownReleased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_get_DPadDownReleased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_get_DPadDownReleased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_get_DPadDownReleased(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_get_DPadDownReleased_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string457__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData__ctor__System_Int32(Monocle_MInput_GamePadData* this__, int32_t playerIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = playerIndex;
    stack2_0__ = 0;
    stack3_0__ = 3;
    stack1_0__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->PlayerIndex = (Microsoft_Xna_Framework_PlayerIndex)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.HasAnyInput()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_HasAnyInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
    Monocle_MInput_GamePadData* stack1_0__;
} Monocle_MInput_GamePadData_HasAnyInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_HasAnyInput(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);
    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadDPad stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_6__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_7__;
    float stack0_8__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_9__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    Microsoft_Xna_Framework_Input_GamePadState* stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadButtons stack1_2__;
    Microsoft_Xna_Framework_Input_GamePadDPad stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_HasAnyInput_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack0_1__);
    if (stack0_2__ != false) goto IL_001c;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack0_1__);
    if (stack0_2__ == false) goto IL_001c;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Buttons(stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->CurrentState;
    stack1_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_Buttons(stack1_1__);
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadButtons_op_Inequality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(stack0_4__, stack1_2__);
    if (stack0_2__ == false) goto IL_003b;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_003b:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_5__ = Microsoft_Xna_Framework_Input_GamePadState_get_DPad(stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->CurrentState;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadState_get_DPad(stack1_1__);
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadDPad_op_Inequality__Microsoft_Xna_Framework_Input_GamePadDPad_Microsoft_Xna_Framework_Input_GamePadDPad(stack0_5__, stack1_3__);
    if (stack0_2__ == false) goto IL_005a;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_1__);
    triggers = stack0_6__;
    stack0_7__ = &triggers;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_7__);
    stack1_4__ = 0.01f;
    if (stack0_8__ > stack1_4__) goto IL_00d6;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_1__);
    triggers = stack0_6__;
    stack0_7__ = &triggers;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_7__);
    stack1_4__ = 0.01f;
    if (stack0_8__ > stack1_4__) goto IL_00d6;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_9__;
    stack0_10__ = &thumbSticks;
    stack0_11__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_10__);
    val = stack0_11__;
    stack0_12__ = &val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_12__);
    stack1_4__ = 0.01f;
    if (stack0_8__ > stack1_4__) goto IL_00d4;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_9__;
    stack0_10__ = &thumbSticks;
    stack0_11__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_10__);
    val = stack0_11__;
    stack0_12__ = &val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_12__);
    stack1_4__ = 0.01f;
    if (stack0_8__ > stack1_4__) goto IL_00d4;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00d4:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00d6:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData_Update(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string458__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Sample()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Sample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
    Monocle_MInput_GamePadData* stack1_0__;
} Monocle_MInput_GamePadData_Sample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData_Sample(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_PlayerIndex stack0_5__;
    Microsoft_Xna_Framework_PlayerIndex stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_2__;
    Microsoft_Xna_Framework_Input_GamePadState* stack1_3__;
    bool stack1_4__;
    float stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Sample_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->PlayerIndex;
    stack1_2__ = Microsoft_Xna_Framework_Input_GamePad_GetState__Microsoft_Xna_Framework_PlayerIndex(stack1_1__);
    frame__.stack0_0__->CurrentState = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Attached;
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->CurrentState;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack0_2__);
    if (stack0_1__ == false) goto IL_002c;
    stack0_3__ = 1;
    *Monocle_MInput_IsControllerFocused_REF__ = (bool)stack0_3__;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->CurrentState;
    stack1_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack1_3__);
    frame__.stack0_0__->Attached = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->rumbleTime;
    stack1_5__ = 0.0f;
    if (!(stack0_4__ > stack1_5__)) goto IL_007f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->rumbleTime;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack0_0__->rumbleTime = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->rumbleTime;
    stack1_5__ = 0.0f;
    if (!(stack0_4__ <= stack1_5__)) goto IL_007f;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->PlayerIndex;
    stack1_5__ = 0.0f;
    stack2_0__ = 0.0f;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(stack0_5__, stack1_5__, stack2_0__);
IL_007f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.UpdateNull()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_UpdateNull_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
    Monocle_MInput_GamePadData* stack1_0__;
} Monocle_MInput_GamePadData_UpdateNull_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData_UpdateNull(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadState state;
    memset(&state, 0x00, sizeof state);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_PlayerIndex stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadState stack0_3__;
    float stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadState stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack1_2__;
    bool stack1_3__;
    float stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_UpdateNull_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->CurrentState;
    frame__.stack0_0__->PreviousState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadState));
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PlayerIndex;
    stack0_3__ = Microsoft_Xna_Framework_Input_GamePad_GetState__Microsoft_Xna_Framework_PlayerIndex(stack0_2__);
    state = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = &state;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(stack1_2__);
    frame__.stack0_0__->Attached = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->rumbleTime;
    stack1_4__ = 0.0f;
    if (!(stack0_4__ > stack1_4__)) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->rumbleTime;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->rumbleTime = stack1_4__;
IL_0050:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PlayerIndex;
    stack1_4__ = 0.0f;
    stack2_0__ = 0.0f;
    stack0_5__ = Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(stack0_2__, stack1_4__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Rumble(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Rumble__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
    Monocle_MInput_GamePadData* stack1_1__;
} Monocle_MInput_GamePadData_Rumble__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData_Rumble__System_Single_System_Single(Monocle_MInput_GamePadData* this__, float strength, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_PlayerIndex stack0_2__;
    bool stack0_3__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Rumble__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rumbleTime;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0028;
    stack0_1__ = strength;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->rumbleStrength;
    if (stack0_1__ > stack1_0__) goto IL_0028;
    stack0_1__ = strength;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->rumbleStrength;
    if (stack0_1__ != stack1_0__) goto IL_0044;
    stack0_1__ = time;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->rumbleTime;
    if (!(stack0_1__ > stack1_0__)) goto IL_0044;
IL_0028:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PlayerIndex;
    stack1_0__ = strength;
    stack2_0__ = strength;
    stack0_3__ = Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = strength;
    frame__.stack0_0__->rumbleStrength = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = time;
    frame__.stack0_0__->rumbleTime = stack1_0__;
IL_0044:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.StopRumble()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_StopRumble_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_StopRumble_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MInput_GamePadData_StopRumble(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_PlayerIndex stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_StopRumble_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->PlayerIndex;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->rumbleTime = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Check(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack1_0__ = button;
    stack0_0__ = Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons(stack0_3__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Pressed(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack1_0__ = button;
    stack0_0__ = Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons(stack0_3__, stack1_0__);
    if (stack0_0__ == false) goto IL_0024;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->PreviousState;
    stack1_0__ = button;
    stack0_0__ = Microsoft_Xna_Framework_Input_GamePadState_IsButtonUp__Microsoft_Xna_Framework_Input_Buttons(stack0_3__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0024:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Released(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string459__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Check(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string460__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Pressed(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string461__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Released(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string462__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Check(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string463__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Pressed(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string464__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Released(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string465__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.GetLeftStick()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_GetLeftStick_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_GetLeftStick_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetLeftStick(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_GetLeftStick_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string466__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.GetLeftStick(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_GetLeftStick__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_GetLeftStick__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetLeftStick__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_GetLeftStick__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string467__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.GetRightStick()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_GetRightStick_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_GetRightStick_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetRightStick(Monocle_MInput_GamePadData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_GetRightStick_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string468__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.GetRightStick(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_GetRightStick__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_GetRightStick__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetRightStick__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_GetRightStick__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string469__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickLeftCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = !((float)stack0_5__ <= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickLeftPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = ((float)stack0_5__ > (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0043:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickLeftReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickLeftReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickLeftReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickLeftReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickLeftReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string470__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickRightCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    stack0_6__ = !((float)stack0_5__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickRightPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    if (!(stack0_5__ >= stack1_0__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0037:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickRightReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickRightReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickRightReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickRightReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickRightReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string471__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickDownCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = !((float)stack0_5__ <= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickDownPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = ((float)stack0_5__ > (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0043:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickDownReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickDownReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickDownReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickDownReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickDownReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string472__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickUpCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    stack0_6__ = !((float)stack0_5__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickUpPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    if (!(stack0_5__ >= stack1_0__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0037:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickUpReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickUpReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickUpReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftStickUpReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickUpReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string473__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickHorizontal(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickHorizontal__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickHorizontal__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_GamePadData_LeftStickHorizontal__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickHorizontal__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string474__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftStickVertical(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftStickVertical__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftStickVertical__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_GamePadData_LeftStickVertical__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftStickVertical__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string475__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickLeftCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = !((float)stack0_5__ <= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickLeftPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = ((float)stack0_5__ > (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0043:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickLeftReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickLeftReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickLeftReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickLeftReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickLeftReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string476__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickRightCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickRightCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickRightCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickRightCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickRightCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    stack0_6__ = !((float)stack0_5__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickRightPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickRightPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickRightPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickRightPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickRightPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    if (!(stack0_5__ >= stack1_0__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = deadzone;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0037:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickRightReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickRightReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickRightReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickRightReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickRightReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string477__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickDownCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickDownCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickDownCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickDownCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickDownCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = !((float)stack0_5__ <= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickDownPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickDownPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickDownPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickDownPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickDownPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    stack2_0__ = deadzone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__ = ((float)stack0_5__ > (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0043:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickDownReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickDownReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickDownReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickDownReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickDownReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string478__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickUpCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickUpCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickUpCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickUpCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickUpCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    stack0_6__ = !((float)stack0_5__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickUpPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickUpPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_0__;
} Monocle_MInput_GamePadData_RightStickUpPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickUpPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadState* stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickUpPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    if (!(stack0_5__ >= stack1_0__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->PreviousState;
    stack0_2__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_1__);
    thumbSticks = stack0_2__;
    stack0_3__ = &thumbSticks;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = deadzone;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0037:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickUpReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickUpReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickUpReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightStickUpReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickUpReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string479__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickHorizontal(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickHorizontal__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickHorizontal__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_GamePadData_RightStickHorizontal__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickHorizontal__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string480__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightStickVertical(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightStickVertical__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightStickVertical__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_GamePadData_RightStickVertical__System_Single(Monocle_MInput_GamePadData* this__, float deadzone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightStickVertical__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string481__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftTriggerCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_5__;
    float stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_5__);
    stack1_0__ = threshold;
    stack0_1__ = !((float)stack0_6__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftTriggerPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_5__;
    float stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_5__);
    stack1_0__ = threshold;
    if (!(stack0_6__ >= stack1_0__)) goto IL_0036;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->PreviousState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_5__);
    stack1_0__ = threshold;
    stack0_1__ = ((float)stack0_6__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.LeftTriggerReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_LeftTriggerReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_LeftTriggerReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_LeftTriggerReleased__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_LeftTriggerReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string482__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightTriggerCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightTriggerCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_RightTriggerCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightTriggerCheck__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_5__;
    float stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightTriggerCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_5__);
    stack1_0__ = threshold;
    stack0_1__ = !((float)stack0_6__ >= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightTriggerPressed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightTriggerPressed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_2__;
} Monocle_MInput_GamePadData_RightTriggerPressed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightTriggerPressed__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_5__;
    float stack0_6__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightTriggerPressed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->CurrentState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_5__);
    stack1_0__ = threshold;
    if (!(stack0_6__ >= stack1_0__)) goto IL_0036;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->PreviousState;
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_3__);
    triggers = stack0_4__;
    stack0_5__ = &triggers;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_5__);
    stack1_0__ = threshold;
    stack0_1__ = ((float)stack0_6__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.RightTriggerReleased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_RightTriggerReleased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_RightTriggerReleased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_RightTriggerReleased__System_Single(Monocle_MInput_GamePadData* this__, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_RightTriggerReleased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string483__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Axis(Microsoft.Xna.Framework.Input.Buttons,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_4__;
} Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks;
    memset(&thumbSticks, 0x00, sizeof thumbSticks);
    Microsoft_Xna_Framework_Input_GamePadTriggers triggers;
    memset(&triggers, 0x00, sizeof triggers);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Input_Buttons stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadState* stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_6__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_9__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_10__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_000d;
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000d:
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ > stack1_0__) goto IL_00a3;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ > stack1_0__) goto IL_0052;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ > stack1_0__) goto IL_0036;
    stack0_2__ = button;
    stack1_0__ = 1;
    stack0_3__ = stack0_2__ - stack1_0__;
    stack1_0__ = 1;
    if (stack0_3__ <= stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    goto IL_0375;
IL_0036:
    stack0_2__ = button;
    stack1_0__ = 8;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 16;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    goto IL_0375;
IL_0052:
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ > stack1_0__) goto IL_007d;
    stack0_2__ = button;
    stack1_0__ = 64;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 128;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    goto IL_0375;
IL_007d:
    stack0_2__ = button;
    stack1_0__ = 512;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 4096;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    goto IL_0375;
IL_00a3:
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ > stack1_0__) goto IL_01c6;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ > stack1_0__) goto IL_011a;
    stack0_2__ = button;
    stack1_0__ = 16384;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 32768;
    if (stack0_2__ == stack1_0__) goto IL_0375;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.X;
    stack1_1__ = 0.0f;
    stack2_0__ = threshold;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_1__ = 0.0f;
    stack1_2__ = &thumbSticks;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack1_2__);
    stack1_1__ = stack1_3__.X;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_011a:
    stack0_2__ = button;
    stack1_0__ = 4194304;
    if (stack0_2__ == stack1_0__) goto IL_0199;
    stack0_2__ = button;
    stack1_0__ = 8388608;
    if (stack0_2__ == stack1_0__) goto IL_016c;
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_016c:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_5__);
    triggers = stack0_9__;
    stack0_10__ = &triggers;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_10__);
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_5__);
    triggers = stack0_9__;
    stack0_10__ = &triggers;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_10__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0199:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_5__);
    triggers = stack0_9__;
    stack0_10__ = &triggers;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_10__);
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_9__ = Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(stack0_5__);
    triggers = stack0_9__;
    stack0_10__ = &triggers;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_10__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_01c6:
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ > stack1_0__) goto IL_02ac;
    stack0_2__ = button;
    stack1_0__ = 33554432;
    if (stack0_2__ == stack1_0__) goto IL_0269;
    stack0_2__ = button;
    stack1_0__ = 67108864;
    if (stack0_2__ == stack1_0__) goto IL_0232;
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.X;
    stack1_1__ = 0.0f;
    stack2_0__ = threshold;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_1__ = 0.0f;
    stack1_2__ = &thumbSticks;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack1_2__);
    stack1_1__ = stack1_3__.X;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0232:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.X;
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.X;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0269:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    stack1_1__ = 0.0f;
    stack2_0__ = threshold;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_1__ = 0.0f;
    stack1_2__ = &thumbSticks;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack1_2__);
    stack1_1__ = stack1_3__.Y;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_02ac:
    stack0_2__ = button;
    stack1_0__ = 268435456;
    if (stack0_2__ == stack1_0__) goto IL_0341;
    stack0_2__ = button;
    stack1_0__ = 536870912;
    if (stack0_2__ == stack1_0__) goto IL_0301;
    stack0_2__ = button;
    stack1_0__ = 1073741824;
    if (stack0_2__ != stack1_0__) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.X;
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.X;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0301:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    stack1_1__ = 0.0f;
    stack2_0__ = threshold;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_1__ = 0.0f;
    stack1_2__ = &thumbSticks;
    stack1_3__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack1_2__);
    stack1_1__ = stack1_3__.Y;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0341:
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    stack1_1__ = threshold;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0384;
    frame__.stack0_4__ = this__;
    stack0_5__ = &frame__.stack0_4__->CurrentState;
    stack0_6__ = Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(stack0_5__);
    thumbSticks = stack0_6__;
    stack0_7__ = &thumbSticks;
    stack0_8__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_7__);
    stack0_1__ = stack0_8__.Y;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0375:
    frame__.stack0_4__ = this__;
    stack1_4__ = button;
    stack0_0__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, stack1_4__);
    if (stack0_0__ == false) goto IL_0384;
    stack0_1__ = 1.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0384:
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Check(Microsoft.Xna.Framework.Input.Buttons,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_3__;
} Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Buttons stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Input_Buttons stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ > stack1_0__) goto IL_009f;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ > stack1_0__) goto IL_004e;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ > stack1_0__) goto IL_0032;
    stack0_2__ = button;
    stack1_0__ = 1;
    stack0_1__ = stack0_2__ - stack1_0__;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_0032:
    stack0_2__ = button;
    stack1_0__ = 8;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 16;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_004e:
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ > stack1_0__) goto IL_0079;
    stack0_2__ = button;
    stack1_0__ = 64;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 128;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_0079:
    stack0_2__ = button;
    stack1_0__ = 512;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 4096;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_009f:
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ > stack1_0__) goto IL_0126;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ > stack1_0__) goto IL_00e1;
    stack0_2__ = button;
    stack1_0__ = 16384;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 32768;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    stack0_2__ = button;
    stack1_0__ = 4194304;
    if (stack0_2__ == stack1_0__) goto IL_0118;
    stack0_2__ = button;
    stack1_0__ = 8388608;
    if (stack0_2__ == stack1_0__) goto IL_010a;
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickUpCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010a:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0118:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightTriggerCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0126:
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ > stack1_0__) goto IL_016a;
    stack0_2__ = button;
    stack1_0__ = 33554432;
    if (stack0_2__ == stack1_0__) goto IL_015f;
    stack0_2__ = button;
    stack1_0__ = 67108864;
    if (stack0_2__ == stack1_0__) goto IL_0154;
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0154:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickRightCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015f:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickDownCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016a:
    stack0_2__ = button;
    stack1_0__ = 268435456;
    if (stack0_2__ == stack1_0__) goto IL_0198;
    stack0_2__ = button;
    stack1_0__ = 536870912;
    if (stack0_2__ == stack1_0__) goto IL_018d;
    stack0_2__ = button;
    stack1_0__ = 1073741824;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018d:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0198:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a3:
    frame__.stack0_3__ = this__;
    stack1_2__ = button;
    stack0_0__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, stack1_2__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ae:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Pressed(Microsoft.Xna.Framework.Input.Buttons,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_GamePadData* stack0_3__;
} Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Buttons stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Input_Buttons stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0009:
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ > stack1_0__) goto IL_009f;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ > stack1_0__) goto IL_004e;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ > stack1_0__) goto IL_0032;
    stack0_2__ = button;
    stack1_0__ = 1;
    stack0_1__ = stack0_2__ - stack1_0__;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_0032:
    stack0_2__ = button;
    stack1_0__ = 8;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 16;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 32;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_004e:
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ > stack1_0__) goto IL_0079;
    stack0_2__ = button;
    stack1_0__ = 64;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 128;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 256;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_0079:
    stack0_2__ = button;
    stack1_0__ = 512;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 4096;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 8192;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    goto IL_01a3;
IL_009f:
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ > stack1_0__) goto IL_0126;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ > stack1_0__) goto IL_00e1;
    stack0_2__ = button;
    stack1_0__ = 16384;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 32768;
    if (stack0_2__ == stack1_0__) goto IL_01a3;
    stack0_2__ = button;
    stack1_0__ = 2097152;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    stack0_2__ = button;
    stack1_0__ = 4194304;
    if (stack0_2__ == stack1_0__) goto IL_0118;
    stack0_2__ = button;
    stack1_0__ = 8388608;
    if (stack0_2__ == stack1_0__) goto IL_010a;
    stack0_2__ = button;
    stack1_0__ = 16777216;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickUpPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010a:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0118:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightTriggerPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0126:
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ > stack1_0__) goto IL_016a;
    stack0_2__ = button;
    stack1_0__ = 33554432;
    if (stack0_2__ == stack1_0__) goto IL_015f;
    stack0_2__ = button;
    stack1_0__ = 67108864;
    if (stack0_2__ == stack1_0__) goto IL_0154;
    stack0_2__ = button;
    stack1_0__ = 134217728;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0154:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickRightPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015f:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_RightStickDownPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016a:
    stack0_2__ = button;
    stack1_0__ = 268435456;
    if (stack0_2__ == stack1_0__) goto IL_0198;
    stack0_2__ = button;
    stack1_0__ = 536870912;
    if (stack0_2__ == stack1_0__) goto IL_018d;
    stack0_2__ = button;
    stack1_0__ = 1073741824;
    if (stack0_2__ != stack1_0__) goto IL_01ae;
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018d:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0198:
    frame__.stack0_3__ = this__;
    stack1_1__ = threshold;
    stack0_0__ = Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a3:
    frame__.stack0_3__ = this__;
    stack1_2__ = button;
    stack0_0__ = Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, stack1_2__);
    if (stack0_0__ == false) goto IL_01ae;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ae:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MInput.GamePadData.Released(Microsoft.Xna.Framework.Input.Buttons,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string484__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_MInput_GamePadData, "Monocle.MInput+GamePadData", IL2C_TYPE_REFERENCE, sizeof(Monocle_MInput_GamePadData), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_GamePadData, Microsoft_Xna_Framework_PlayerIndex, PlayerIndex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_GamePadData, Microsoft_Xna_Framework_Input_GamePadState, PreviousState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_MInput_GamePadData, Microsoft_Xna_Framework_Input_GamePadState, CurrentState)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
