// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))

extern System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__** System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___s_default_REF__ (System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))

static void System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* s_default;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___STATIC_FIELDS__, System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__** System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___s_default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____TryIntialize__();
    }
    return &System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___STATIC_FIELDS__.s_default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* stack0_0__;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__);
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____ctor(frame__.stack0_0__);
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___STATIC_FIELDS__.s_default = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable)).Equals(Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable),Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_0___value_ptr__;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    bool stack0_1__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__ frame__ =
        { NULL, 0, 2, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable)).GetHashCode(Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0___value_ptr__;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable)).get_Default()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___get_Default_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* stack0_0__;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___get_Default_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___get_Default(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___get_Default_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___s_default_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* stack0_0__;
} System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____ctor(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable____ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__ System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_))System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_,
    (int32_t (*)(void*, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_))System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(Game+AddJournalEntry(IUpdateable))
System_Collections_Generic_IEqualityComparer_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__ System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___System_Collections_Generic_IEqualityComparer_Game_AddJournalEntry_IUpdateable___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__, System_Collections_Generic_IEqualityComparer_Game_AddJournalEntry_IUpdateable__),
    .Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ = (bool (*)(void*, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_))System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___Equals__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_,
    .GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ = (int32_t (*)(void*, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_))System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable___GetHashCode__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__, "System.Collections.Generic.EqualityComparer(Game+AddJournalEntry(IUpdateable))", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_EqualityComparer_Game_AddJournalEntry_IUpdateable__, System_Collections_Generic_IEqualityComparer_Game_AddJournalEntry_IUpdateable__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
