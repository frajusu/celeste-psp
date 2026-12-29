// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EntityID

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EntityID

static void Celeste_EntityID__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_EntityID_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_EntityID_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    Celeste_EntityID None;
} Celeste_EntityID_STATIC_FIELDS__ = { NULL, 0, 1 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_EntityID__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_EntityID_TYPE_INITIALIZER_INFORMATION__, &Celeste_EntityID_STATIC_FIELDS__, Celeste_EntityID__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_EntityID* Celeste_EntityID_None_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_EntityID_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_EntityID__TryIntialize__();
    }
    return &Celeste_EntityID_STATIC_FIELDS__.None;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EntityID

///////////////////////////////////////
// [3] Celeste.EntityID.get_Key()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID_get_Key_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_2__;
} Celeste_EntityID_get_Key_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_EntityID_get_Key(Celeste_EntityID* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;
    Celeste_EntityID* stack2_0__;
    int32_t* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID_get_Key_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->Level;
    frame__.stack1_0__ = Scan_string61__;
    stack2_0__ = this__;
    stack2_1__ = &stack2_0__->ID;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EntityID.set_Key(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID_set_Key__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_2__;
} Celeste_EntityID_set_Key__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EntityID_set_Key__System_String(Celeste_EntityID* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID_set_Key__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    stack1_0__ = 58;
    stack2_0__ = 0;
    frame__.stack0_1__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.array = frame__.stack0_1__;
    stack0_2__ = this__;
    frame__.stack1_1__ = frame__.array;
    stack2_0__ = 0;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack0_2__->Level = frame__.stack1_2__;
    stack0_2__ = this__;
    frame__.stack1_1__ = frame__.array;
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Int32_Parse__System_String(frame__.stack1_2__);
    stack0_2__->ID = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EntityID..ctor(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID__ctor__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
} Celeste_EntityID__ctor__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EntityID__ctor__System_String_System_Int32(Celeste_EntityID* this__, System_String* level, int32_t entityID)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID__ctor__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = level;
    stack0_0__->Level = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = entityID;
    stack0_0__->ID = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EntityID.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_EntityID_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_EntityID_ToString(Celeste_EntityID* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_EntityID_get_Key(stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EntityID.GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID_GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_EntityID_GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EntityID_GetHashCode(Celeste_EntityID* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;
    int32_t stack0_2__;
    Celeste_EntityID* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID_GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->Level;
    stack0_2__ = frame__.stack0_1__->vptr0__->GetHashCode((System_Object*)frame__.stack0_1__);
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->ID;
    stack0_2__ = stack0_2__ ^ stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.EntityID..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityID__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_EntityID* stack0_1___value_ptr__;
} Celeste_EntityID__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EntityID__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityID__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string313__;
    stack1_0__ = -1;
    memset(&stack0_1__, 0x00, sizeof(Celeste_EntityID));
    Celeste_EntityID__ctor__System_String_System_Int32(&stack0_1__, frame__.stack0_0__, stack1_0__);
    Celeste_EntityID_STATIC_FIELDS__.None = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.EntityID.get_Key()
static System_String* Celeste_EntityID_get_Key__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_EntityID* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_EntityID);
    return Celeste_EntityID_get_Key(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.EntityID.set_Key(System.String)
static void Celeste_EntityID_set_Key__System_String__Trampoline_VFunc__(System_ValueType* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    Celeste_EntityID* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_EntityID);
    return Celeste_EntityID_set_Key__System_String(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Celeste.EntityID.ToString()
static System_String* Celeste_EntityID_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_EntityID* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Celeste_EntityID);
    return Celeste_EntityID_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.EntityID.GetHashCode()
static int32_t Celeste_EntityID_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_EntityID* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Celeste_EntityID);
    return Celeste_EntityID_GetHashCode(pUnboxedValue__);
}

// [7-10-2] VTable
Celeste_EntityID_VTABLE_DECL__ Celeste_EntityID_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_ValueType_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Celeste_EntityID_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Celeste_EntityID_ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EntityID, "Celeste.EntityID", IL2C_TYPE_VALUE, sizeof(Celeste_EntityID), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EntityID, Level)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
