// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.DisplayMode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.DisplayMode

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.DisplayMode

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode.Equals(Microsoft.Xna.Framework.Graphics.DisplayMode)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, Microsoft_Xna_Framework_Graphics_DisplayMode other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack0_0__);
    stack1_0__ = &other;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack1_0__);
    if (stack0_1__ != stack1_1__) goto IL_001f;
    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack0_0__);
    stack1_0__ = &other;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack1_0__);
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
IL_001f:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.DisplayMode.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Graphics_DisplayMode stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_2__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    stack0_3__ = Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.DisplayMode.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_GetHashCode(Microsoft_Xna_Framework_Graphics_DisplayMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack0_0__);
    stack1_0__ = 397;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack1_1__);
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.DisplayMode.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DisplayMode_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_3__;
    System_String* stack1_0__;
    System_String* stack2_3__;
} Microsoft_Xna_Framework_Graphics_DisplayMode_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Graphics_DisplayMode_ToString(Microsoft_Xna_Framework_Graphics_DisplayMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack0_1__;
    int32_t* stack0_2__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack2_0__;
    int32_t stack2_1__;
    int32_t* stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DisplayMode_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack0_0__);
    local0__ = stack0_1__;
    stack0_2__ = &local0__;
    frame__.stack0_3__ = System_Int32_ToString(stack0_2__);
    frame__.stack1_0__ = Scan_string33__;
    stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack2_0__);
    local0__ = stack2_1__;
    stack2_2__ = &local0__;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode.get_Width()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(Microsoft_Xna_Framework_Graphics_DisplayMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Width_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode.get_Height()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(Microsoft_Xna_Framework_Graphics_DisplayMode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Height_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode..ctor(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DisplayMode__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = width;
    Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32(stack0_0__, stack1_0__);
    stack0_0__ = this__;
    stack1_0__ = height;
    Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32(stack0_0__, stack1_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode.set_Width(System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Width_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DisplayMode.set_Height(System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Height_k__BackingField = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.Equals(Microsoft.Xna.Framework.Graphics.DisplayMode)
static bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Graphics_DisplayMode other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.Equals(System.Object)
static bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.GetHashCode()
static int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.ToString()
static System_String* Microsoft_Xna_Framework_Graphics_DisplayMode_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.get_Width()
static int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.get_Height()
static int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.set_Width(System.Int32)
static void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.DisplayMode.set_Height(System.Int32)
static void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_DisplayMode* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_DisplayMode);
    return Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32(pUnboxedValue__, value);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_DisplayMode_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DisplayMode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Graphics_DisplayMode_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Graphics_DisplayMode_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(DisplayMode)
System_IEquatable_DisplayMode__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DisplayMode_System_IEquatable_DisplayMode__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Graphics_DisplayMode) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Graphics_DisplayMode = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_DisplayMode))Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_DisplayMode, "Microsoft.Xna.Framework.Graphics.DisplayMode", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_DisplayMode), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_DisplayMode, System_IEquatable_DisplayMode_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
