// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerInventory

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerInventory

static void Celeste_PlayerInventory__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Celeste_PlayerInventory Celeste_PlayerInventory_Prologue = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_Default = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_OldSite = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_CH6End = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_TheSummit = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_Core = { };
static Celeste_PlayerInventory Celeste_PlayerInventory_Farewell = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PlayerInventory__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_PlayerInventory__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_PlayerInventory* Celeste_PlayerInventory_Prologue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_Prologue;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_Default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_Default;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_OldSite_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_OldSite;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_CH6End_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_CH6End;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_TheSummit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_TheSummit;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_Core_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_Core;
}

Celeste_PlayerInventory* Celeste_PlayerInventory_Farewell_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerInventory_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerInventory__TryIntialize__();
    }
    return &Celeste_PlayerInventory_Farewell;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerInventory

///////////////////////////////////////
// [3] Celeste.PlayerInventory..ctor(System.Int32,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_PlayerInventory* this__, int32_t dashes, bool dreamDash, bool backpack, bool noRefills)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_0__;
    int32_t stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = dashes;
    stack0_0__->Dashes = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = dreamDash;
    stack0_0__->DreamDash = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = backpack;
    stack0_0__->Backpack = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = noRefills;
    stack0_0__->NoRefills = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PlayerInventory..cctor()

//-------------------
// [3-2] Function body:

void Celeste_PlayerInventory__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_PlayerInventory stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_Prologue = stack0_1__;
    stack0_0__ = 1;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_Default = stack0_1__;
    stack0_0__ = 1;
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_OldSite = stack0_1__;
    stack0_0__ = 2;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_CH6End = stack0_1__;
    stack0_0__ = 2;
    stack1_0__ = 1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_TheSummit = stack0_1__;
    stack0_0__ = 2;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack3_0__ = 1;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_Core = stack0_1__;
    stack0_0__ = 1;
    stack1_0__ = 1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_PlayerInventory));
    Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(&stack0_1__, stack0_0__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    Celeste_PlayerInventory_Farewell = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerInventory, "Celeste.PlayerInventory", IL2C_TYPE_VALUE, sizeof(Celeste_PlayerInventory), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
