// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu+Option(Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu+Option(Boolean)

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).Added()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__Added_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    Celeste_TextMenu* stack0_1__;
} Celeste_TextMenu_Option_Boolean__Added_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean__Added(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__Added_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack1_0__ = 1;
    frame__.stack0_1__->InnerContent = (Celeste_TextMenu_InnerContentMode)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).LeftPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__LeftPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    System_Action_Boolean_* stack0_5__;
    Celeste_TextMenu_Option_Boolean_* stack1_1__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack1_2__;
    System_Tuple_String_Boolean_* stack1_3__;
    Celeste_TextMenu_Option_Boolean_* stack2_1__;
} Celeste_TextMenu_Option_Boolean__LeftPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean__LeftPressed(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    bool stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__LeftPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0069;
    frame__.stack0_2__ = Scan_string3869__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Index;
    frame__.stack0_0__->PreviousIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->Index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->lastDir = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ValueWiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnValueChange;
    if (frame__.stack0_5__ == NULL) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnValueChange;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Values;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Index;
    frame__.stack1_3__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    stack1_4__ = System_Tuple_String_Boolean__get_Item2(frame__.stack1_3__);
    System_Action_Boolean__Invoke__System_Boolean(frame__.stack0_5__, stack1_4__);
IL_0069:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).RightPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__RightPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    System_Action_Boolean_* stack0_5__;
    Celeste_TextMenu_Option_Boolean_* stack1_0__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack1_1__;
    System_Tuple_String_Boolean_* stack1_3__;
    Celeste_TextMenu_Option_Boolean_* stack2_1__;
} Celeste_TextMenu_Option_Boolean__RightPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean__RightPressed(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    bool stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__RightPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Values;
    stack1_2__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Count(frame__.stack1_1__);
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (stack0_1__ >= stack1_2__) goto IL_0075;
    frame__.stack0_2__ = Scan_string3868__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    frame__.stack0_0__->PreviousIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->Index = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->lastDir = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ValueWiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnValueChange;
    if (frame__.stack0_5__ == NULL) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnValueChange;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Values;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Index;
    frame__.stack1_3__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_4__ = System_Tuple_String_Boolean__get_Item2(frame__.stack1_3__);
    System_Action_Boolean__Invoke__System_Boolean(frame__.stack0_5__, stack1_4__);
IL_0075:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).ConfirmPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__ConfirmPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    System_Action_Boolean_* stack0_6__;
    Celeste_TextMenu_Option_Boolean_* stack1_1__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack1_2__;
    System_Tuple_String_Boolean_* stack1_3__;
    Celeste_TextMenu_Option_Boolean_* stack2_0__;
} Celeste_TextMenu_Option_Boolean__ConfirmPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean__ConfirmPressed(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    bool stack1_4__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__ConfirmPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    stack0_2__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Count(frame__.stack0_1__);
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0092;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Index;
    if (stack0_2__ != 0) goto IL_0026;
    frame__.stack0_3__ = Scan_string3868__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_0031;
IL_0026:
    frame__.stack0_3__ = Scan_string3869__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Index;
    frame__.stack0_0__->PreviousIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Index;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->Index = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Index;
    stack2_1__ = 1;
    if (stack1_0__ == stack2_1__) goto IL_0058;
    stack1_0__ = -1;
    goto IL_0059;
IL_0058:
    stack1_0__ = 1;
IL_0059:
    frame__.stack0_0__->lastDir = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->ValueWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnValueChange;
    if (frame__.stack0_6__ == NULL) goto IL_0092;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnValueChange;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Values;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Index;
    frame__.stack1_3__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    stack1_4__ = System_Tuple_String_Boolean__get_Item2(frame__.stack1_3__);
    System_Action_Boolean__Invoke__System_Boolean(frame__.stack0_6__, stack1_4__);
IL_0092:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    Celeste_TextMenu_Option_Boolean_* stack1_0__;
} Celeste_TextMenu_Option_Boolean__Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean__Update(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sine;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->sine = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_Option_Boolean__LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Option_Boolean__LeftWidth(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 32.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).RightWidth()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Option_Boolean__RightWidth_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__RightWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* local2__;
    Celeste_TextMenu_Option_Boolean_* stack0_1__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack0_2__;
    System_Tuple_String_Boolean_* stack0_6__;
    System_Tuple_String_Boolean_* stack1_0__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Tuple_String_Boolean___Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Tuple_String_Boolean___Enumerator* stack0_3___value_ptr__;
} Celeste_TextMenu_Option_Boolean__RightWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Option_Boolean__RightWidth(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float local0__ = 0.0f;
    volatile System_Collections_Generic_List_Tuple_String_Boolean___Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Collections_Generic_List_Tuple_String_Boolean___Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Tuple_String_Boolean___Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__RightWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Tuple_String_Boolean___Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Tuple_String_Boolean___Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    stack0_3__ = System_Collections_Generic_List_Tuple_String_Boolean___GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_Option_Boolean__RightWidth_ExceptionFilter0__)
    {
        goto IL_0033;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Tuple_String_Boolean___Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        stack0_0__ = local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = System_Tuple_String_Boolean__get_Item1(frame__.stack1_0__);
        stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
        stack1_3__ = stack1_2__.X;
        stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_3__);
        local0__ = stack0_0__;
    IL_0033:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Tuple_String_Boolean___Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Tuple_String_Boolean___Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004c);
    }
    il2c_end_try(nest0);
IL_004c:
    stack0_0__ = local0__;
    stack1_3__ = 120.0f;
    stack0_0__ = stack0_0__ + stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Option_Boolean__Height(Celeste_TextMenu_Option_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu+Option(Boolean).Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_5__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack0_6__;
    System_Tuple_String_Boolean_* stack0_8__;
    Celeste_TextMenu_Option_Boolean_* stack1_3__;
    Celeste_TextMenu* stack1_6__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack1_7__;
    Celeste_TextMenu_Option_Boolean_* stack2_2__;
    Celeste_TextMenu* stack2_3__;
    Monocle_Wiggler* stack2_5__;
    Celeste_TextMenu_Option_Boolean_* stack3_2__;
    Monocle_Wiggler* stack3_4__;
    Celeste_TextMenu_Option_Boolean_* stack4_2__;
    Monocle_Wiggler* stack4_3__;
} Celeste_TextMenu_Option_Boolean__Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:


#ifndef CEL_OPT_RENDER_COMMON
#define CEL_OPT_RENDER_COMMON
#define CEL_AF_DRAW Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color
typedef struct { void *v0, *v1; System_String* item1; } CelOptTuple;
typedef struct { void *vp[7]; void *items; int32_t size; int32_t version; } CelOptList;
static Microsoft_Xna_Framework_Color cel_opt_col_mul(Microsoft_Xna_Framework_Color c, float s)
{
    Microsoft_Xna_Framework_Color r;
    int rr = (int)((float)(c._packedValue & 0xFFu) * s);
    int gg = (int)((float)((c._packedValue >> 8) & 0xFFu) * s);
    int bb = (int)((float)((c._packedValue >> 16) & 0xFFu) * s);
    int aa = (int)((float)((c._packedValue >> 24) & 0xFFu) * s);
    if (rr < 0) rr = 0; else if (rr > 255) rr = 255;
    if (gg < 0) gg = 0; else if (gg > 255) gg = 255;
    if (bb < 0) bb = 0; else if (bb > 255) bb = 255;
    if (aa < 0) aa = 0; else if (aa > 255) aa = 255;
    r._packedValue = ((uint32_t)aa << 24) | ((uint32_t)bb << 16) | ((uint32_t)gg << 8) | (uint32_t)rr;
    return r;
}
/* Port (PSP) perf: native TextMenu.Option.Render (Boolean/Int32). The generated body spent
 * ~110 us per item per frame in IL2C Vector2/Color operators, virtual calls and RightWidth
 * measuring every value string every frame. */
static void cel_opt_render(Celeste_TextMenu_Item* item, System_String* label, int32_t index, float sine,
                           int32_t lastDir, void* valuesList, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    Celeste_TextMenu* cont = item->Container;
    Microsoft_Xna_Framework_Vector2 zero, one, leftj, halfj;
    float alpha = cont->Alpha;
    Microsoft_Xna_Framework_Color strokeColor = cel_opt_col_mul(Microsoft_Xna_Framework_Color_get_Black(), alpha * alpha * alpha);
    Microsoft_Xna_Framework_Color white = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Color dgray = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    Microsoft_Xna_Framework_Color val = item->Disabled ? dgray : cel_opt_col_mul(highlighted ? cont->HighlightColor : white, alpha);
    zero.X = 0.0f; zero.Y = 0.0f; one.X = 1.0f; one.Y = 1.0f;
    leftj.X = 0.0f; leftj.Y = 0.5f; halfj.X = 0.5f; halfj.Y = 0.5f;
    CEL_AF_DRAW(label, position, leftj, one, val, 2.0f, strokeColor);
    if (valuesList != NULL) {
        CelOptList* vl = (CelOptList*)valuesList;
        int32_t n = vl->size, i;
        if (n > 0 && vl->items != NULL) {
            void** arr = (void**)il2c_array_item0ptr__(vl->items);
            float num = 0.0f, wval = 0.0f, sx;
            int32_t idx = index;
            Microsoft_Xna_Framework_Vector2 p2, halfj2, one2;
            System_String* cur;
            for (i = 0; i < n; i++) {
                void* t = arr[i];
                System_String* s = t != NULL ? ((CelOptTuple*)t)->item1 : NULL;
                if (s != NULL) {
                    Microsoft_Xna_Framework_Vector2 m = Celeste_ActiveFont_Measure__System_String(s);
                    if (m.X > num) num = m.X;
                }
            }
            num += 120.0f;
            if (item->ValueWiggler != NULL) wval = item->ValueWiggler->_Value_k__BackingField;
            if (idx < 0) idx = 0; if (idx >= n) idx = n - 1;
            cur = arr[idx] != NULL ? ((CelOptTuple*)arr[idx])->item1 : NULL;
            p2 = position; p2.X += cont->_Width_k__BackingField - num * 0.5f + (float)lastDir * wval * 8.0f;
            halfj2 = halfj; one2 = one;
            CEL_AF_DRAW(cur, p2, halfj2, one2, val, 2.0f, strokeColor);
            sx = highlighted ? sinf(sine * 4.0f) * 4.0f : 0.0f;
            {
                bool flag = index > 0;
                Microsoft_Xna_Framework_Color color = flag ? val : cel_opt_col_mul(dgray, alpha);
                Microsoft_Xna_Framework_Vector2 pp = position;
                pp.X += cont->_Width_k__BackingField - num + 40.0f + (lastDir < 0 ? (-wval) * 8.0f : 0.0f) - (flag ? sx : 0.0f);
                CEL_AF_DRAW(Scan_string232__, pp, halfj, one, color, 2.0f, strokeColor);
                flag = index < n - 1;
                color = flag ? val : cel_opt_col_mul(dgray, alpha);
                pp = position;
                pp.X += cont->_Width_k__BackingField - 40.0f + (lastDir > 0 ? wval * 8.0f : 0.0f) + (flag ? sx : 0.0f);
                CEL_AF_DRAW(Scan_string234__, pp, halfj, one, color, 2.0f, strokeColor);
            }
        }
    }
    (void)zero;
}
#endif

void Celeste_TextMenu_Option_Boolean__Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Option_Boolean_* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    cel_opt_render((Celeste_TextMenu_Item*)this__, this__->Label, this__->Index, this__->sine, this__->lastDir, (void*)this__->Values, position, highlighted);
}

///////////////////////////////////////
// [3] Celeste.TextMenu+Option(Boolean)..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean___ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack1_0__;
    System_String* stack1_1__;
} Celeste_TextMenu_Option_Boolean___ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Option_Boolean___ctor__System_String(Celeste_TextMenu_Option_Boolean_* this__, System_String* label)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean___ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Tuple_String_Boolean__);
    System_Collections_Generic_List_Tuple_String_Boolean____ctor(frame__.stack1_0__);
    frame__.stack0_0__->Values = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = label;
    frame__.stack0_0__->Label = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Selectable = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu+Option(Boolean).Add(System.String,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack0_1__;
    System_String* stack1_0__;
    System_Tuple_String_Boolean_* stack1_1__;
    Celeste_TextMenu_Option_Boolean_* stack1_2__;
    Celeste_TextMenu_Option_Boolean_* stack2_1__;
    System_Collections_Generic_List_Tuple_String_Boolean__* stack2_2__;
} Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Option_Boolean_* Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean(Celeste_TextMenu_Option_Boolean_* this__, System_String* label, bool value, bool selected)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_3__;
    bool stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = label;
    stack2_0__ = value;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Tuple_String_Boolean_);
    System_Tuple_String_Boolean___ctor__System_String_System_Boolean(frame__.stack1_1__, frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_List_Tuple_String_Boolean___Add__System_Tuple_String_Boolean_(frame__.stack0_1__, frame__.stack1_1__);
    stack0_2__ = selected;
    if (stack0_2__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Values;
    stack2_3__ = System_Collections_Generic_List_Tuple_String_Boolean___get_Count(frame__.stack2_2__);
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = stack2_3__;
    local0__ = stack3_0__;
    frame__.stack1_2__->Index = stack2_3__;
    stack1_3__ = local0__;
    frame__.stack0_0__->PreviousIndex = stack1_3__;
IL_0031:
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu+Option(Boolean).Change(System.Action(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Boolean_* stack0_0__;
    System_Action_Boolean_* stack1_0__;
} Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Option_Boolean_* Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_(Celeste_TextMenu_Option_Boolean_* this__, System_Action_Boolean_* action)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = action;
    frame__.stack0_0__->OnValueChange = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_Option_Boolean__VTABLE_DECL__ Celeste_TextMenu_Option_Boolean__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Option_Boolean__Added,
    (void (*)(void*))Celeste_TextMenu_Option_Boolean__ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_Option_Boolean__Height,
    (void (*)(void*))Celeste_TextMenu_Option_Boolean__LeftPressed,
    (float (*)(void*))Celeste_TextMenu_Option_Boolean__LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_Option_Boolean__Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Option_Boolean__RightPressed,
    (float (*)(void*))Celeste_TextMenu_Option_Boolean__RightWidth,
    (void (*)(void*))Celeste_TextMenu_Option_Boolean__Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Option_Boolean_, "Celeste.TextMenu+Option(Boolean)", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Option_Boolean_), Celeste_TextMenu_Item, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Option_Boolean_, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Option_Boolean_, OnValueChange)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Option_Boolean_, Values)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
