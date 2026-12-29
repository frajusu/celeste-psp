// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.BoundingSphere

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.BoundingSphere

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.BoundingSphere.Equals(Microsoft.Xna.Framework.BoundingSphere)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere(Microsoft_Xna_Framework_BoundingSphere* this__, Microsoft_Xna_Framework_BoundingSphere other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_BoundingSphere* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    bool stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_BoundingSphere stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Center;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Center;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_op_Equality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0022;
    stack0_0__ = this__;
    stack0_3__ = stack0_0__->Radius;
    stack1_0__ = other;
    stack1_2__ = stack1_0__.Radius;
    stack0_4__ = ((float)stack0_3__ == (float)stack1_2__);
    il2c_return_with_value((bool)stack0_4__);
IL_0022:
    stack0_4__ = 0;
    il2c_return_with_value((bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingSphere.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object(Microsoft_Xna_Framework_BoundingSphere* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_BoundingSphere* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_BoundingSphere stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_BoundingSphere);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_2__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_BoundingSphere);
    stack0_3__ = Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingSphere.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_BoundingSphere_GetHashCode(Microsoft_Xna_Framework_BoundingSphere* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_BoundingSphere* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_BoundingSphere* stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->Center;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_GetHashCode(stack0_1__);
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->Radius;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.BoundingSphere.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_BoundingSphere_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_BoundingSphere_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_BoundingSphere_ToString(Microsoft_Xna_Framework_BoundingSphere* this__)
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
    Microsoft_Xna_Framework_BoundingSphere* stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack3_2__;
    Microsoft_Xna_Framework_Vector3* stack3_3__;
    float* stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_BoundingSphere_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5965__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = stack3_1__->Center;
    local0__ = stack3_2__;
    stack3_3__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Vector3_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5966__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_4__ = &stack3_1__->Radius;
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
// [3] Microsoft.Xna.Framework.BoundingSphere..ctor(Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_BoundingSphere__ctor__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_BoundingSphere* this__, Microsoft_Xna_Framework_Vector3 center, float radius)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_BoundingSphere* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = center;
    stack0_0__->Center = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = radius;
    stack0_0__->Radius = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.BoundingSphere.Equals(Microsoft.Xna.Framework.BoundingSphere)
static bool Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_BoundingSphere other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_BoundingSphere* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_BoundingSphere);
    return Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.BoundingSphere.Equals(System.Object)
static bool Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_BoundingSphere* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_BoundingSphere);
    return Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.BoundingSphere.GetHashCode()
static int32_t Microsoft_Xna_Framework_BoundingSphere_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_BoundingSphere* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_BoundingSphere);
    return Microsoft_Xna_Framework_BoundingSphere_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.BoundingSphere.ToString()
static System_String* Microsoft_Xna_Framework_BoundingSphere_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_BoundingSphere* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_BoundingSphere);
    return Microsoft_Xna_Framework_BoundingSphere_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_BoundingSphere_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingSphere_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_BoundingSphere_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_BoundingSphere_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(BoundingSphere)
System_IEquatable_BoundingSphere__VTABLE_DECL__ Microsoft_Xna_Framework_BoundingSphere_System_IEquatable_BoundingSphere__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_BoundingSphere) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_BoundingSphere = (bool (*)(void*, Microsoft_Xna_Framework_BoundingSphere))Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_BoundingSphere, "Microsoft.Xna.Framework.BoundingSphere", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_BoundingSphere), System_ValueType, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_BoundingSphere, Microsoft_Xna_Framework_Vector3, Center)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_BoundingSphere, System_IEquatable_BoundingSphere_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
