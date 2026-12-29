// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaKey

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaKey

static void Celeste_AreaKey__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AreaKey_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Celeste_AreaKey Celeste_AreaKey_None = { };
static Celeste_AreaKey Celeste_AreaKey_Default = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AreaKey__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AreaKey_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_AreaKey__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_AreaKey* Celeste_AreaKey_None_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaKey_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaKey__TryIntialize__();
    }
    return &Celeste_AreaKey_None;
}

Celeste_AreaKey* Celeste_AreaKey_Default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaKey_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaKey__TryIntialize__();
    }
    return &Celeste_AreaKey_Default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaKey

///////////////////////////////////////
// [3] Celeste.AreaKey.get_ChapterIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaKey_get_ChapterIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
} Celeste_AreaKey_get_ChapterIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaKey_get_ChapterIndex(Celeste_AreaKey* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Celeste_AreaKey* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaKey_get_ChapterIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->ID;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_2__ = frame__.stack0_1__->Interlude;
    if (stack0_2__ == false) goto IL_0019;
    stack0_3__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0019:
    stack0_3__ = 0;
    num = stack0_3__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0039;
IL_001f:
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = i;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_2__ = frame__.stack0_1__->Interlude;
    if (stack0_2__ != false) goto IL_0035;
    stack0_3__ = num;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    num = stack0_3__;
IL_0035:
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_0039:
    stack0_3__ = i;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->ID;
    if (stack0_3__ <= stack1_1__) goto IL_001f;
    stack0_3__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaKey..ctor(System.Int32,Celeste.AreaMode)

//-------------------
// [3-2] Function body:

void Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(Celeste_AreaKey* this__, int32_t id, Celeste_AreaMode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_0__;
    int32_t stack1_0__;
    Celeste_AreaMode stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = id;
    stack0_0__->ID = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = mode;
    stack0_0__->Mode = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AreaKey.op_Equality(Celeste.AreaKey,Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaKey_op_Equality__Celeste_AreaKey_Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaKey_op_Equality__Celeste_AreaKey_Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AreaKey_op_Equality__Celeste_AreaKey_Celeste_AreaKey(Celeste_AreaKey a, Celeste_AreaKey b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaKey_op_Equality__Celeste_AreaKey_Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1067__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaKey.op_Inequality(Celeste.AreaKey,Celeste.AreaKey)

//-------------------
// [3-2] Function body:

bool Celeste_AreaKey_op_Inequality__Celeste_AreaKey_Celeste_AreaKey(Celeste_AreaKey a, Celeste_AreaKey b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    int32_t stack0_1__;
    Celeste_AreaMode stack0_2__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack0_1__ = stack0_0__.ID;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.ID;
    if (stack0_1__ != stack1_1__) goto IL_0020;
    stack0_0__ = a;
    stack0_2__ = stack0_0__.Mode;
    stack1_0__ = b;
    stack1_2__ = stack1_0__.Mode;
    stack0_1__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
IL_0020:
    stack0_1__ = 1;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaKey.Equals(System.Object)

//-------------------
// [3-2] Function body:

bool Celeste_AreaKey_Equals__System_Object(Celeste_AreaKey* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaKey.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaKey_GetHashCode(Celeste_AreaKey* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->ID;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->Mode;
    stack0_1__ = stack0_1__ + stack1_2__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaKey.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaKey_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* stack0_2__;
    System_String* stack1_1__;
} Celeste_AreaKey_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_AreaKey_ToString(Celeste_AreaKey* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_0__;
    int32_t* stack0_1__;
    Celeste_AreaMode stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaKey_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->ID;
    frame__.stack0_2__ = System_Int32_ToString(stack0_1__);
    frame__.text = frame__.stack0_2__;
    stack0_0__ = this__;
    stack0_3__ = stack0_0__->Mode;
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_0023;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_1__ = Scan_string1068__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.text = frame__.stack0_2__;
    goto IL_0038;
IL_0023:
    stack0_0__ = this__;
    stack0_3__ = stack0_0__->Mode;
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_0038;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_1__ = Scan_string1069__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.text = frame__.stack0_2__;
IL_0038:
    frame__.stack0_2__ = frame__.text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.AreaKey..cctor()

//-------------------
// [3-2] Function body:

void Celeste_AreaKey__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_AreaKey stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    stack1_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack0_1__, stack0_0__, (Celeste_AreaMode)stack1_0__);
    Celeste_AreaKey_None = stack0_1__;
    stack0_0__ = 0;
    stack1_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack0_1__, stack0_0__, (Celeste_AreaMode)stack1_0__);
    Celeste_AreaKey_Default = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.AreaKey.get_ChapterIndex()
static int32_t Celeste_AreaKey_get_ChapterIndex__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_AreaKey* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_AreaKey);
    return Celeste_AreaKey_get_ChapterIndex(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.AreaKey.Equals(System.Object)
static bool Celeste_AreaKey_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Celeste_AreaKey* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Celeste_AreaKey);
    return Celeste_AreaKey_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Celeste.AreaKey.GetHashCode()
static int32_t Celeste_AreaKey_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_AreaKey* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Celeste_AreaKey);
    return Celeste_AreaKey_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.AreaKey.ToString()
static System_String* Celeste_AreaKey_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_AreaKey* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Celeste_AreaKey);
    return Celeste_AreaKey_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Celeste_AreaKey_VTABLE_DECL__ Celeste_AreaKey_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Celeste_AreaKey_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Celeste_AreaKey_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Celeste_AreaKey_ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaKey, "Celeste.AreaKey", IL2C_TYPE_VALUE, sizeof(Celeste_AreaKey), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaKey, Celeste_AreaMode, Mode)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
