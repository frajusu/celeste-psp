// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Point

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Point

extern Microsoft_Xna_Framework_Point* Microsoft_Xna_Framework_Point_zeroPoint_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Point_zeroPoint_REF__ (Microsoft_Xna_Framework_Point_zeroPoint_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Point

static void Microsoft_Xna_Framework_Point__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Point_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Point Microsoft_Xna_Framework_Point_zeroPoint = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Point__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Point_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Point__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Point* Microsoft_Xna_Framework_Point_zeroPoint_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Point_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Point__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Point_zeroPoint;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Point

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Point..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Point__cctor(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Point.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Point_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Point_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Point_Equals__System_Object(Microsoft_Xna_Framework_Point* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Point stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Point_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Point);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_2__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Point);
    stack0_3__ = Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Point.Equals(Microsoft.Xna.Framework.Point)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point* this__, Microsoft_Xna_Framework_Point other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Point stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_001d;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Y;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
IL_001d:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Point.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Point_GetHashCode(Microsoft_Xna_Framework_Point* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Point* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ ^ stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Point.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Point_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Point_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Point_ToString(Microsoft_Xna_Framework_Point* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Point* stack3_1__;
    int32_t* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Point_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5721__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->X;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5722__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Point..ctor(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Point* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->Y = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Point.op_Equality(Microsoft.Xna.Framework.Point,Microsoft.Xna.Framework.Point)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Point_op_Equality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Point stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack1_0__ = b;
    stack0_1__ = Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Point.op_Inequality(Microsoft.Xna.Framework.Point,Microsoft.Xna.Framework.Point)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Point_op_Inequality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Point stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack1_0__ = b;
    stack0_1__ = Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Point.Equals(System.Object)
static bool Microsoft_Xna_Framework_Point_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Point* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Point);
    return Microsoft_Xna_Framework_Point_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Point.Equals(Microsoft.Xna.Framework.Point)
static bool Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Point other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Point* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Point);
    return Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Point.GetHashCode()
static int32_t Microsoft_Xna_Framework_Point_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Point* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Point);
    return Microsoft_Xna_Framework_Point_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Point.ToString()
static System_String* Microsoft_Xna_Framework_Point_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Point* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Point);
    return Microsoft_Xna_Framework_Point_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Point_VTABLE_DECL__ Microsoft_Xna_Framework_Point_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Point_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Point_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Point_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Point)
System_IEquatable_Point__VTABLE_DECL__ Microsoft_Xna_Framework_Point_System_IEquatable_Point__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Point) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Point = (bool (*)(void*, Microsoft_Xna_Framework_Point))Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Point, "Microsoft.Xna.Framework.Point", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Point), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Point, System_IEquatable_Point_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
