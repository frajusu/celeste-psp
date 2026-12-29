// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.KeyboardState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.KeyboardState

extern /* private sealed */ uint32_t Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(Microsoft_Xna_Framework_Input_KeyboardState* this__, int32_t key);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.KeyboardState

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.KeyboardState.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object(Microsoft_Xna_Framework_Input_KeyboardState* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_KeyboardState);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_KeyboardState);
    stack0_4__ = Microsoft_Xna_Framework_Input_KeyboardState_op_Equality__Microsoft_Xna_Framework_Input_KeyboardState_Microsoft_Xna_Framework_Input_KeyboardState(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.KeyboardState.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_KeyboardState_GetHashCode(Microsoft_Xna_Framework_Input_KeyboardState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_0__;
    uint32_t stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack1_0__;
    uint32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->k0;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k1;
    stack0_2__ = stack0_1__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k2;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k3;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k4;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k5;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k6;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k7;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.GetPressedKeys()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* local1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack0_1__;
} Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys(Microsoft_Xna_Framework_Input_KeyboardState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_2__;
    uint32_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    stack0_0__ = 0;
    local3__ = stack0_0__;
    goto IL_0021;
IL_0006:
    stack0_2__ = this__;
    stack1_0__ = local3__;
    stack0_3__ = Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(stack0_2__, stack1_0__);
    stack1_0__ = 1;
    stack2_0__ = local3__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_0__ = stack0_3__ & stack1_0__;
    if (stack0_0__ == 0) goto IL_001d;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_001d:
    stack0_0__ = local3__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local3__ = stack0_0__;
IL_0021:
    stack0_0__ = local3__;
    stack1_0__ = 256;
    if (stack0_0__ < stack1_0__) goto IL_0006;
    stack0_0__ = local0__;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack0_0__);
    frame__.local1__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_005b;
IL_0037:
    stack0_2__ = this__;
    stack1_0__ = local4__;
    stack0_3__ = Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(stack0_2__, stack1_0__);
    stack1_0__ = 1;
    stack2_0__ = local4__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_0__ = stack0_3__ & stack1_0__;
    if (stack0_0__ == 0) goto IL_0055;
    frame__.stack0_1__ = frame__.local1__;
    stack1_0__ = local2__;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    local2__ = stack2_0__;
    stack2_0__ = local4__;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Input_Keys, stack1_0__) = (Microsoft_Xna_Framework_Input_Keys)stack2_0__;
IL_0055:
    stack0_0__ = local4__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
IL_005b:
    stack0_0__ = local4__;
    stack1_0__ = 256;
    if (stack0_0__ < stack1_0__) goto IL_0037;
    frame__.stack0_1__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.IsAnyKeyDown()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_KeyboardState_IsAnyKeyDown(Microsoft_Xna_Framework_Input_KeyboardState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_0__;
    uint32_t stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->k0;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k1;
    stack0_2__ = stack0_1__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k2;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k3;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k4;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k5;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k6;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->k7;
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_2__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_2__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.IsKeyDown(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_KeyboardState* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_0__;
    uint32_t stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Input_Keys stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = key;
    stack0_1__ = Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(stack0_0__, (int32_t)stack1_0__);
    stack1_1__ = 1;
    stack2_0__ = key;
    stack3_0__ = 31;
    stack2_1__ = stack2_0__ & stack3_0__;
    stack3_0__ = 31;
    stack2_1__ = stack2_1__ & stack3_0__;
    stack1_1__ = (int32_t)((uint32_t)stack1_1__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_1__ & stack1_1__;
    stack1_1__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.get_Item(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_KeyState Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_KeyboardState* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = key;
    stack0_1__ = Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_with_value((Microsoft_Xna_Framework_Input_KeyState)stack0_2__);
IL_000b:
    stack0_2__ = 1;
    il2c_return_with_value((Microsoft_Xna_Framework_Input_KeyState)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.op_Equality(Microsoft.Xna.Framework.Input.KeyboardState,Microsoft.Xna.Framework.Input.KeyboardState)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_KeyboardState_op_Equality__Microsoft_Xna_Framework_Input_KeyboardState_Microsoft_Xna_Framework_Input_KeyboardState(Microsoft_Xna_Framework_Input_KeyboardState a, Microsoft_Xna_Framework_Input_KeyboardState b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState stack0_0__;
    uint32_t stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_0__;
    uint32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack0_1__ = stack0_0__.k0;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k0;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k1;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k1;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k2;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k2;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k3;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k3;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k4;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k4;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k5;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k5;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k6;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k6;
    if (stack0_1__ != stack1_1__) goto IL_0071;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.k7;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.k7;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
IL_0071:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState.Word(System.Int32)

//-------------------
// [3-2] Function body:

uint32_t Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(Microsoft_Xna_Framework_Input_KeyboardState* this__, int32_t key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_1__;
    uint32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = key;
    stack1_0__ = 5;
    stack0_0__ = (int32_t)((int32_t)stack0_0__ >> (int32_t)stack1_0__);
    stack1_0__ = 7;
    stack0_0__ = stack0_0__ & stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    if ((uint32_t)stack0_0__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0031;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0038;
    if ((uint32_t)stack0_0__ == 3u) goto IL_003f;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0046;
    if ((uint32_t)stack0_0__ == 5u) goto IL_004d;
    if ((uint32_t)stack0_0__ == 6u) goto IL_0054;
    goto IL_005b;
IL_002a:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k0;
    il2c_return_with_value(stack0_2__);
IL_0031:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k1;
    il2c_return_with_value(stack0_2__);
IL_0038:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k2;
    il2c_return_with_value(stack0_2__);
IL_003f:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k3;
    il2c_return_with_value(stack0_2__);
IL_0046:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k4;
    il2c_return_with_value(stack0_2__);
IL_004d:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k5;
    il2c_return_with_value(stack0_2__);
IL_0054:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k6;
    il2c_return_with_value(stack0_2__);
IL_005b:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->k7;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.KeyboardState..ctor(System.UInt32,System.UInt32,System.UInt32,System.UInt32,System.UInt32,System.UInt32,System.UInt32,System.UInt32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_KeyboardState__ctor__System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32(Microsoft_Xna_Framework_Input_KeyboardState* this__, uint32_t k0, uint32_t k1, uint32_t k2, uint32_t k3, uint32_t k4, uint32_t k5, uint32_t k6, uint32_t k7)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_KeyboardState* stack0_0__;
    uint32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = k0;
    stack0_0__->k0 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k1;
    stack0_0__->k1 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k2;
    stack0_0__->k2 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k3;
    stack0_0__->k3 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k4;
    stack0_0__->k4 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k5;
    stack0_0__->k5 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k6;
    stack0_0__->k6 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = k7;
    stack0_0__->k7 = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_KeyboardState_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.GetPressedKeys()
static il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.IsAnyKeyDown()
static bool Microsoft_Xna_Framework_Input_KeyboardState_IsAnyKeyDown__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_IsAnyKeyDown(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.IsKeyDown(Microsoft.Xna.Framework.Input.Keys)
static bool Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(pUnboxedValue__, key);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.get_Item(Microsoft.Xna.Framework.Input.Keys)
static Microsoft_Xna_Framework_Input_KeyState Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(pUnboxedValue__, key);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.KeyboardState.Word(System.Int32)
static uint32_t Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t key)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_KeyboardState* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_KeyboardState);
    return Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(pUnboxedValue__, key);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_KeyboardState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_KeyboardState_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_KeyboardState_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_KeyboardState, "Microsoft.Xna.Framework.Input.KeyboardState", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_KeyboardState), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
