// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Plane

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Plane

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Plane.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Plane_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Plane_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Plane_Equals__System_Object(Microsoft_Xna_Framework_Plane* this__, System_Object* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Plane* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Plane stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Plane_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = other;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Plane);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    stack0_3__ = this__;
    frame__.stack1_0__ = other;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Plane);
    stack0_4__ = Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Plane.Equals(Microsoft.Xna.Framework.Plane)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane(Microsoft_Xna_Framework_Plane* this__, Microsoft_Xna_Framework_Plane other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    bool stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Plane stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Normal;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Normal;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_op_Equality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0022;
    stack0_0__ = this__;
    stack0_3__ = stack0_0__->D;
    stack1_0__ = other;
    stack1_2__ = stack1_0__.D;
    stack0_4__ = ((float)stack0_3__ == (float)stack1_2__);
    il2c_return_with_value((bool)stack0_4__);
IL_0022:
    stack0_4__ = 0;
    il2c_return_with_value((bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Plane.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Plane_GetHashCode(Microsoft_Xna_Framework_Plane* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Plane* stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->Normal;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_GetHashCode(stack0_1__);
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->D;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ ^ stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Plane.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Plane_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Plane_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Plane_ToString(Microsoft_Xna_Framework_Plane* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Plane* stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack3_2__;
    Microsoft_Xna_Framework_Vector3* stack3_3__;
    float* stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Plane_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5882__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = stack3_1__->Normal;
    local0__ = stack3_2__;
    stack3_3__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Vector3_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5883__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_4__ = &stack3_1__->D;
    frame__.stack3_0__ = System_Single_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Plane..ctor(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Plane* this__, float a, float b, float c, float d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    stack2_0__ = d;
    Microsoft_Xna_Framework_Plane__ctor__Microsoft_Xna_Framework_Vector3_System_Single(stack0_0__, stack1_1__, stack2_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Plane..ctor(Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Plane__ctor__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Plane* this__, Microsoft_Xna_Framework_Vector3 normal, float d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Plane* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = normal;
    stack0_0__->Normal = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = d;
    stack0_0__->D = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Plane.Equals(System.Object)
static bool Microsoft_Xna_Framework_Plane_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Plane* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Plane);
    return Microsoft_Xna_Framework_Plane_Equals__System_Object(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Plane.Equals(Microsoft.Xna.Framework.Plane)
static bool Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Plane other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Plane* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Plane);
    return Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Plane.GetHashCode()
static int32_t Microsoft_Xna_Framework_Plane_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Plane* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Plane);
    return Microsoft_Xna_Framework_Plane_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Plane.ToString()
static System_String* Microsoft_Xna_Framework_Plane_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Plane* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Plane);
    return Microsoft_Xna_Framework_Plane_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Plane_VTABLE_DECL__ Microsoft_Xna_Framework_Plane_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Plane_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Plane_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Plane_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Plane)
System_IEquatable_Plane__VTABLE_DECL__ Microsoft_Xna_Framework_Plane_System_IEquatable_Plane__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Plane) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Plane = (bool (*)(void*, Microsoft_Xna_Framework_Plane))Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Plane, "Microsoft.Xna.Framework.Plane", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Plane), System_ValueType, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Plane, Microsoft_Xna_Framework_Vector3, Normal)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Plane, System_IEquatable_Plane_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
