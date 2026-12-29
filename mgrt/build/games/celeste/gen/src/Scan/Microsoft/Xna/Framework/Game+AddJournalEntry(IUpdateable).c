// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable).GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* local0__;
    Microsoft_Xna_Framework_IUpdateable* stack0_1__;
} Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable** stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->Item;
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = &frame__.local0__;
    frame__.stack0_1__ = *stack0_2__;
    stack0_3__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_1__))->vptr0__->GetHashCode(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_1__)));
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable).Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack0_4__;
    System_Object* stack1_0__;
    Microsoft_Xna_Framework_IUpdateable* stack1_2__;
} Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_3__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Item;
    frame__.stack1_0__ = obj;
    stack1_1__ = il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    frame__.stack1_2__ = stack1_1__->Item;
    stack0_5__ = System_Object_Equals__System_Object_System_Object(il2c_adjusted_reference(frame__.stack0_4__), il2c_adjusted_reference(frame__.stack1_2__));
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)..ctor(System.Int32,Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack1_1__;
} Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__, int32_t order, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = order;
    stack0_0__->Order = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = item;
    stack0_0__->Item = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable).CreateKey(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_1___value_ptr__;
} Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_IUpdateable* item)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    frame__.stack1_0__ = item;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable(&stack0_1__, stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable).GetHashCode()
static int32_t Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    return Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable).Equals(System.Object)
static bool Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    return Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object(pUnboxedValue__, obj);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__VTABLE_DECL__ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, "Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, Item)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
