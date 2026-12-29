// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.Match

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.RegularExpressions.Match

extern System_Text_RegularExpressions_Match** System_Text_RegularExpressions_Match_s_empty_HANDLER__(void);
/* private static readonly */ #define System_Text_RegularExpressions_Match_s_empty_REF__ (System_Text_RegularExpressions_Match_s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Match

static void System_Text_RegularExpressions_Match__cctor(void);
extern /* private */ void System_Text_RegularExpressions_Match__ctor(System_Text_RegularExpressions_Match* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Text_RegularExpressions_Match_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Text_RegularExpressions_Match_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* s_empty;
} System_Text_RegularExpressions_Match_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Text_RegularExpressions_Match__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Text_RegularExpressions_Match_TYPE_INITIALIZER_INFORMATION__, &System_Text_RegularExpressions_Match_STATIC_FIELDS__, System_Text_RegularExpressions_Match__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Text_RegularExpressions_Match** System_Text_RegularExpressions_Match_s_empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_RegularExpressions_Match_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_RegularExpressions_Match__TryIntialize__();
    }
    return &System_Text_RegularExpressions_Match_STATIC_FIELDS__.s_empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.Match

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
} System_Text_RegularExpressions_Match__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Match__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Match);
    System_Text_RegularExpressions_Match__ctor(frame__.stack0_0__);
    System_Text_RegularExpressions_Match_STATIC_FIELDS__.s_empty = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match.get_Groups()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match_get_Groups_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
    System_Text_RegularExpressions_GroupCollection* stack0_1__;
} System_Text_RegularExpressions_Match_get_Groups_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_GroupCollection* System_Text_RegularExpressions_Match_get_Groups(System_Text_RegularExpressions_Match* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match_get_Groups_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_groups;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack1_2__;
    System_Text_RegularExpressions_GroupCollection* stack1_3__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack2_1__;
    System_Text_RegularExpressions_Match* stack4_1__;
    System_String* stack5_0__;
} System_Text_RegularExpressions_Match__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Match__ctor(System_Text_RegularExpressions_Match* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 0;
    frame__.stack5_0__ = Scan_string46__;
    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String((System_Text_RegularExpressions_Group*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, frame__.stack5_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack1_2__ = il2c_new_array(System_Text_RegularExpressions_Group, stack1_1__);
    frame__.stack2_1__ = frame__.stack1_2__;
    stack3_0__ = 0;
    frame__.stack4_1__ = this__;
    il2c_array_item(frame__.stack2_1__, System_Text_RegularExpressions_Group*, stack3_0__) = (System_Text_RegularExpressions_Group*)frame__.stack4_1__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupCollection);
    System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack0_0__->_groups = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match.NextMatch()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match_NextMatch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_1__;
    System_Text_RegularExpressions_Match* stack1_0__;
} System_Text_RegularExpressions_Match_NextMatch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Match_NextMatch(System_Text_RegularExpressions_Match* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match_NextMatch_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_regex;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    frame__.stack0_0__ = *System_Text_RegularExpressions_Match_s_empty_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_regex;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__ = System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match..ctor(System.Text.RegularExpressions.Regex,System.String,System.Int32,System.Int32,System.Text.RegularExpressions.RegexState,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Text_RegularExpressions_Group)* local0__;
    System_Text_RegularExpressions_Match* stack0_0__;
    System_Text_RegularExpressions_RegexState* stack0_1__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack0_3__;
    il2c_arraytype(System_Int32)* stack0_4__;
    System_String* stack1_0__;
    System_Text_RegularExpressions_Regex* stack1_1__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* stack1_3__;
    System_Text_RegularExpressions_GroupCollection* stack1_5__;
    System_Text_RegularExpressions_Match* stack2_1__;
    System_String* stack2_2__;
    System_Text_RegularExpressions_Group* stack2_3__;
    System_String* stack5_0__;
    il2c_arraytype(System_String)* stack6_0__;
    System_String* stack6_1__;
} System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String(System_Text_RegularExpressions_Match* this__, System_Text_RegularExpressions_Regex* regex, System_String* input, int32_t start, int32_t end, System_Text_RegularExpressions_RegexState* state, il2c_arraytype(System_String)* names)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    stack2_0__ = start;
    stack3_0__ = end;
    stack4_0__ = start;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 1;
    frame__.stack5_0__ = Scan_string46__;
    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String((System_Text_RegularExpressions_Group*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, frame__.stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = regex;
    frame__.stack0_0__->_regex = frame__.stack1_1__;
    frame__.stack0_1__ = state;
    stack0_2__ = frame__.stack0_1__->GroupCount;
    frame__.stack0_3__ = il2c_new_array(System_Text_RegularExpressions_Group, stack0_2__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local0__;
    stack1_2__ = 0;
    frame__.stack2_1__ = this__;
    il2c_array_item(frame__.stack0_3__, System_Text_RegularExpressions_Group*, stack1_2__) = (System_Text_RegularExpressions_Group*)frame__.stack2_1__;
    stack0_2__ = 1;
    local1__ = stack0_2__;
    goto IL_006b;
IL_002e:
    frame__.stack0_1__ = state;
    frame__.stack0_4__ = frame__.stack0_1__->Starts;
    stack1_2__ = local1__;
    stack0_2__ = il2c_array_item(frame__.stack0_4__, int32_t, stack1_2__);
    local2__ = stack0_2__;
    frame__.stack0_1__ = state;
    frame__.stack0_4__ = frame__.stack0_1__->Ends;
    stack1_2__ = local1__;
    stack0_2__ = il2c_array_item(frame__.stack0_4__, int32_t, stack1_2__);
    local3__ = stack0_2__;
    frame__.stack0_3__ = frame__.local0__;
    stack1_2__ = local1__;
    stack2_0__ = local2__;
    stack3_0__ = 0;
    if (stack2_0__ >= stack3_0__) goto IL_0057;
    frame__.stack2_2__ = input;
    stack3_0__ = 0;
    stack4_0__ = 0;
    stack5_1__ = 0;
    frame__.stack6_0__ = names;
    stack7_0__ = local1__;
    frame__.stack6_1__ = il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Group);
    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String(frame__.stack2_3__, frame__.stack2_2__, stack3_0__, stack4_0__, (bool)stack5_1__, frame__.stack6_1__);
    goto IL_0066;
IL_0057:
    frame__.stack2_2__ = input;
    stack3_0__ = local2__;
    stack4_0__ = local3__;
    stack5_1__ = local2__;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack5_1__ = 1;
    frame__.stack6_0__ = names;
    stack7_0__ = local1__;
    frame__.stack6_1__ = il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Group);
    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String(frame__.stack2_3__, frame__.stack2_2__, stack3_0__, stack4_0__, (bool)stack5_1__, frame__.stack6_1__);
IL_0066:
    il2c_array_item(frame__.stack0_3__, System_Text_RegularExpressions_Group*, stack1_2__) = frame__.stack2_3__;
    stack0_2__ = local1__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local1__ = stack0_2__;
IL_006b:
    stack0_2__ = local1__;
    frame__.stack1_3__ = frame__.local0__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_2__) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupCollection);
    System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group(frame__.stack1_5__, frame__.stack1_3__);
    frame__.stack0_0__->_groups = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match.get_Empty()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match_get_Empty_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
} System_Text_RegularExpressions_Match_get_Empty_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Match_get_Empty(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match_get_Empty_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Text_RegularExpressions_Match_s_empty_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Match.get_Input()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Match_get_Input_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
    System_String* stack0_1__;
} System_Text_RegularExpressions_Match_get_Input_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Match_get_Input(System_Text_RegularExpressions_Match* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Match_get_Input_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Text.RegularExpressions.Group)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_Match, "System.Text.RegularExpressions.Match", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_Match), System_Text_RegularExpressions_Group, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Match, _regex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Match, _groups)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
