// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage05

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage05

///////////////////////////////////////
// [3] Celeste.WaveDashPage05..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05* stack0_0__;
    System_Collections_Generic_List_WaveDashPage05_Display_* stack1_0__;
    System_String* stack1_2__;
} Celeste_WaveDashPage05__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05__ctor(Celeste_WaveDashPage05* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_WaveDashPage05_Display_);
    System_Collections_Generic_List_WaveDashPage05_Display___ctor(frame__.stack1_0__);
    frame__.stack0_0__->displays = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPage__ctor((Celeste_WaveDashPage*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 4;
    frame__.stack0_0__->Transition = (Celeste_WaveDashPage_Transitions)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5616__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->ClearColor = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage05.Added(Celeste.WaveDashPresentation)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05* stack0_0__;
    System_Collections_Generic_List_WaveDashPage05_Display_* stack0_1__;
    Celeste_WaveDashPresentation* stack1_0__;
    Celeste_WaveDashPage05* stack1_1__;
    Celeste_WaveDashPage05_Display* stack1_5__;
    Celeste_WaveDashPage05* stack2_1__;
    System_String* stack2_3__;
    System_String* stack3_2__;
} Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage05* this__, Celeste_WaveDashPresentation* presentation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = presentation;
    Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation((Celeste_WaveDashPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->displays;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = 0.28f;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack3_0__ = 600;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    frame__.stack2_3__ = Scan_string5631__;
    stack3_1__ = NULL;
    frame__.stack2_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack2_3__, (Celeste_Language*)stack3_1__);
    frame__.stack3_2__ = Scan_string5632__;
    stack4_0__ = -50.0f;
    stack5_0__ = 20.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05_Display);
    Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_4__, frame__.stack2_3__, frame__.stack3_2__, stack4_1__);
    System_Collections_Generic_List_WaveDashPage05_Display__Add__Celeste_WaveDashPage05_Display(frame__.stack0_1__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->displays;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_WaveDashPage_get_Width((Celeste_WaveDashPage*)frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = 0.72f;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_WaveDashPage_get_Height((Celeste_WaveDashPage*)frame__.stack2_1__);
    stack3_0__ = 600;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    frame__.stack2_3__ = Scan_string5633__;
    stack3_1__ = NULL;
    frame__.stack2_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack2_3__, (Celeste_Language*)stack3_1__);
    frame__.stack3_2__ = Scan_string5634__;
    stack4_0__ = -50.0f;
    stack5_0__ = -35.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05_Display);
    Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_4__, frame__.stack2_3__, frame__.stack3_2__, stack4_1__);
    System_Collections_Generic_List_WaveDashPage05_Display__Add__Celeste_WaveDashPage05_Display(frame__.stack0_1__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage05.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05__Routine_d__4* stack0_1__;
} Celeste_WaveDashPage05_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage05_Routine(Celeste_WaveDashPage05* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05__Routine_d__4);
    Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage05__Routine_d__4, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage05.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WaveDashPage05_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05* stack0_0__;
    System_Collections_Generic_List_WaveDashPage05_Display_* stack0_1__;
    Celeste_WaveDashPage05_Display* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* stack0_2___value_ptr__;
} Celeste_WaveDashPage05_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Update(Celeste_WaveDashPage05* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_WaveDashPage05_Display__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_WaveDashPage05_Display__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage05_Display__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage05_Display__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->displays;
    stack0_2__ = System_Collections_Generic_List_WaveDashPage05_Display__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_WaveDashPage05_Update_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_get_Current(stack0_3__);
        Celeste_WaveDashPage05_Display_Update(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPage05.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WaveDashPage05_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_WaveDashPage05* stack0_1__;
    System_Collections_Generic_List_WaveDashPage05_Display_* stack0_2__;
    Celeste_WaveDashPage05_Display* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* stack0_3___value_ptr__;
} Celeste_WaveDashPage05_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Render(Celeste_WaveDashPage05* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_WaveDashPage05_Display__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_WaveDashPage05_Display__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_WaveDashPage05_Display__Enumerator* stack0_4__;
    bool stack0_5__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage05_Display__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage05_Display__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5635__;
    stack1_0__ = NULL;
    frame__.stack0_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_0__, (Celeste_Language*)stack1_0__);
    stack1_1__ = 128.0f;
    stack2_0__ = 100.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.5f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->displays;
    stack0_3__ = System_Collections_Generic_List_WaveDashPage05_Display__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_WaveDashPage05_Render_ExceptionFilter0__)
    {
        goto IL_005c;
    IL_0050:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_get_Current(stack0_4__);
        Celeste_WaveDashPage05_Display_Render(frame__.stack0_6__);
    IL_005c:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0050;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_WaveDashPage05_Display__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0075);
    }
    il2c_end_try(nest0);
IL_0075:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPage05_VTABLE_DECL__ Celeste_WaveDashPage05_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Celeste_WaveDashPresentation*))Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation,
    (void (*)(void*))Celeste_WaveDashPage05_Render,
    (System_Collections_IEnumerator* (*)(void*))Celeste_WaveDashPage05_Routine,
    (void (*)(void*))Celeste_WaveDashPage05_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage05, "Celeste.WaveDashPage05", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage05), Celeste_WaveDashPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05, displays)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage05.Display

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WaveDashPage05.Display.<>c

extern Celeste_WaveDashPage05_Display___c** Celeste_WaveDashPage05_Display___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_WaveDashPage05_Display___c___9_REF__ (Celeste_WaveDashPage05_Display___c___9_HANDLER__())

extern System_Action** Celeste_WaveDashPage05_Display___c___9__6_0_HANDLER__(void);
/* public static */ #define Celeste_WaveDashPage05_Display___c___9__6_0_REF__ (Celeste_WaveDashPage05_Display___c___9__6_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display.<>c

static void Celeste_WaveDashPage05_Display___c__cctor(void);
extern /* public sealed */ void Celeste_WaveDashPage05_Display___c__ctor(Celeste_WaveDashPage05_Display___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_WaveDashPage05_Display___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_WaveDashPage05_Display___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display___c* __9;
    System_Action* __9__6_0;
} Celeste_WaveDashPage05_Display___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_WaveDashPage05_Display___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_WaveDashPage05_Display___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_WaveDashPage05_Display___c_STATIC_FIELDS__, Celeste_WaveDashPage05_Display___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_WaveDashPage05_Display___c** Celeste_WaveDashPage05_Display___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WaveDashPage05_Display___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WaveDashPage05_Display___c__TryIntialize__();
    }
    return &Celeste_WaveDashPage05_Display___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_WaveDashPage05_Display___c___9__6_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WaveDashPage05_Display___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WaveDashPage05_Display___c__TryIntialize__();
    }
    return &Celeste_WaveDashPage05_Display___c_STATIC_FIELDS__.__9__6_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage05.Display.<>c

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display___c* stack0_0__;
} Celeste_WaveDashPage05_Display___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05_Display___c);
    Celeste_WaveDashPage05_Display___c__ctor(frame__.stack0_0__);
    Celeste_WaveDashPage05_Display___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display___c* stack0_0__;
} Celeste_WaveDashPage05_Display___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display___c__ctor(Celeste_WaveDashPage05_Display___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<>c.<.ctor>b__6_0()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display___c___ctor_b__6_0(Celeste_WaveDashPage05_Display___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -64.0f;
    stack1_0__ = 20.0f;
    stack2_0__ = 64.0f;
    stack3_0__ = 20.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage05_Display___c, "Celeste.WaveDashPage05+Display+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage05_Display___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage05.Display

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display.<Routine>d__7

extern /* public sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage05_Display__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage05.Display.<Routine>d__7

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display__Routine_d__7* stack0_0__;
} Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage05_Display__Routine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage05_Display__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display* local1__;
    Celeste_WaveDashPage05_Display__Routine_d__7* stack0_0__;
    Celeste_WaveDashPage05_Display* stack0_2__;
    Celeste_PlayerPlayback* stack0_3__;
    Celeste_WaveDashPage05_Display* stack1_1__;
    Celeste_WaveDashPlaybackTutorial* stack1_2__;
    Celeste_PlayerPlayback* stack1_3__;
    Celeste_WaveDashPage05_Display__Routine_d__7* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext(Celeste_WaveDashPage05_Display__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00ac;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0113;
    if ((uint32_t)stack0_1__ == 4u) goto IL_014b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0188;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Tutorial;
    frame__.stack1_3__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack1_2__);
    frame__.stack0_0__->_playback_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_step_5__3 = stack1_0__;
IL_004d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_playback_5__2;
    stack0_1__ = Celeste_PlayerPlayback_get_FrameIndex(frame__.stack0_3__);
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_step_5__3;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ % stack2_0__;
    if (stack1_0__ != 0) goto IL_006d;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Tutorial;
    Celeste_WaveDashPlaybackTutorial_Update(frame__.stack1_2__);
IL_006d:
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_playback_5__2;
    stack1_0__ = Celeste_PlayerPlayback_get_FrameIndex(frame__.stack1_3__);
    if (stack0_1__ == stack1_0__) goto IL_0168;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_playback_5__2;
    stack0_1__ = Celeste_PlayerPlayback_get_FrameIndex(frame__.stack0_3__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_playback_5__2;
    stack1_0__ = Celeste_PlayerPlayback_get_FrameCount(frame__.stack1_3__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_1__ != stack1_0__) goto IL_0168;
    goto IL_00b3;
IL_009c:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->time;
    stack1_5__ = 3.0f;
    if (stack0_4__ < stack1_5__) goto IL_009c;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_011a;
IL_00e2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->xEase;
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_0__);
    frame__.stack0_2__->xEase = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_011a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->xEase;
    stack1_5__ = 1.0f;
    if (stack0_4__ < stack1_5__) goto IL_00e2;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 1.0f;
    frame__.stack0_2__->xEase = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 0.0f;
    frame__.stack0_2__->xEase = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 0.0f;
    frame__.stack0_2__->time = stack1_5__;
IL_0168:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_step_5__3;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_step_5__3 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0188:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_004d;
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05_Display__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.<Routine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage05_Display__Routine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05_Display__Routine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage05_Display__Routine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05_Display__Routine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05_Display__Routine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage05_Display__Routine_d__7, "Celeste.WaveDashPage05+Display+<Routine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage05_Display__Routine_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display__Routine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display__Routine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display__Routine_d__7, _playback_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05_Display__Routine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05_Display__Routine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05_Display__Routine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage05

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display

extern /* public */ void Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashPage05_Display* this__, Microsoft_Xna_Framework_Vector2 position, System_String* text, System_String* tutorial, Microsoft_Xna_Framework_Vector2 tutorialOffset);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPage05_Display_Routine(Celeste_WaveDashPage05_Display* this__);
extern /* public */ void Celeste_WaveDashPage05_Display_Update(Celeste_WaveDashPage05_Display* this__);
extern /* public */ void Celeste_WaveDashPage05_Display_Render(Celeste_WaveDashPage05_Display* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage05.Display

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display..ctor(Microsoft.Xna.Framework.Vector2,System.String,System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display* stack0_0__;
    Celeste_WaveDashPlaybackTutorial* stack0_1__;
    System_String* stack1_1__;
    Celeste_FancyText_Text* stack1_2__;
    Celeste_WaveDashPlaybackTutorial* stack1_3__;
    System_Action* stack1_4__;
    Celeste_WaveDashPage05_Display___c* stack1_5__;
    Celeste_WaveDashPage05_Display* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    System_Action* stack2_2__;
} Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashPage05_Display* this__, Microsoft_Xna_Framework_Vector2 position, System_String* text, System_String* tutorial, Microsoft_Xna_Framework_Vector2 tutorialOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    intptr_t stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack5_2__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = text;
    stack2_0__ = 896;
    stack3_0__ = 8;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.6f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_2__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_0__->Info = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = tutorial;
    stack2_1__ = tutorialOffset;
    stack3_1__ = 1.0f;
    stack4_0__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_2__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_2__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_WaveDashPlaybackTutorial);
    Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, frame__.stack1_1__, stack2_1__, stack3_2__, stack4_1__);
    frame__.stack0_0__->Tutorial = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tutorial;
    frame__.stack1_4__ = *Celeste_WaveDashPage05_Display___c___9__6_0_REF__;
    frame__.stack2_2__ = frame__.stack1_4__;
    if (frame__.stack2_2__ != NULL) goto IL_008a;
    frame__.stack1_5__ = *Celeste_WaveDashPage05_Display___c___9_REF__;
    stack2_3__ = (intptr_t)Celeste_WaveDashPage05_Display___c___ctor_b__6_0;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack2_2__ = frame__.stack1_4__;
    *Celeste_WaveDashPage05_Display___c___9__6_0_REF__ = frame__.stack2_2__;
IL_008a:
    frame__.stack0_1__->OnRender = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_WaveDashPage05_Display_Routine(frame__.stack1_6__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    frame__.stack0_0__->routine = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display__Routine_d__7* stack0_1__;
    Celeste_WaveDashPage05_Display__Routine_d__7* stack1_0__;
    Celeste_WaveDashPage05_Display* stack2_0__;
} Celeste_WaveDashPage05_Display_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPage05_Display_Routine(Celeste_WaveDashPage05_Display* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05_Display__Routine_d__7);
    Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPage05_Display__Routine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_WaveDashPage05_Display* stack1_0__;
} Celeste_WaveDashPage05_Display_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display_Update(Celeste_WaveDashPage05_Display* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->time;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->time = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.Display.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05_Display_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display* stack0_0__;
    Celeste_WaveDashPlaybackTutorial* stack0_1__;
    Celeste_FancyText_Text* stack0_2__;
    Celeste_WaveDashPage05_Display* stack1_0__;
    Celeste_WaveDashPage05_Display* stack2_2__;
} Celeste_WaveDashPage05_Display_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05_Display_Render(Celeste_WaveDashPage05_Display* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    float thickness = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05_Display_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tutorial;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 4.0f;
    Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Info;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 200.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->xEase;
    stack1_2__ = 0.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_0122;
    stack0_3__ = 1.0f;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->xEase;
    stack0_3__ = stack0_3__ - stack1_2__;
    stack1_2__ = 0.1f;
    stack0_3__ = stack0_3__ * stack1_2__;
    stack1_2__ = 0.7853982f;
    stack0_3__ = stack0_3__ + stack1_2__;
    stack1_2__ = 1.0f;
    stack0_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_3__, stack1_2__);
    val = stack0_4__;
    stack0_4__ = val;
    stack0_4__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_4__);
    val2 = stack0_4__;
    stack0_3__ = 0.5f;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->xEase;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_2__;
    num = stack0_3__;
    stack0_3__ = 64.0f;
    stack1_2__ = num;
    stack0_3__ = stack0_3__ * stack1_2__;
    thickness = stack0_3__;
    stack0_3__ = 300.0f;
    stack1_2__ = num;
    stack0_3__ = stack0_3__ * stack1_2__;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    position = stack0_4__;
    stack0_4__ = position;
    stack1_1__ = val;
    stack2_0__ = num2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_1__ = position;
    stack2_1__ = val;
    stack3_0__ = num2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Red();
    stack3_0__ = thickness;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__, stack2_3__, stack3_0__);
    stack0_4__ = position;
    stack1_1__ = val2;
    stack2_0__ = num2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_1__ = position;
    stack2_1__ = val2;
    stack3_0__ = num2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Red();
    stack3_0__ = thickness;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__, stack2_3__, stack3_0__);
IL_0122:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage05_Display, "Celeste.WaveDashPage05+Display", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage05_Display), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPage05_Display, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display, Info)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display, Tutorial)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05_Display, routine)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPage05

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.<Routine>d__4

extern /* public sealed */ void Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32(Celeste_WaveDashPage05__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage05__Routine_d__4_System_IDisposable_Dispose(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ void Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05__Routine_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPage05.<Routine>d__4

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05__Routine_d__4* stack0_0__;
} Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32(Celeste_WaveDashPage05__Routine_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05__Routine_d__4_System_IDisposable_Dispose(Celeste_WaveDashPage05__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__Routine_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05__Routine_d__4* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_WaveDashPage05__Routine_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPage05__Routine_d__4_MoveNext(Celeste_WaveDashPage05__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__Routine_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPage05.<Routine>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPage05__Routine_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05__Routine_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPage05__Routine_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05__Routine_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPage05__Routine_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPage05__Routine_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPage05__Routine_d__4, "Celeste.WaveDashPage05+<Routine>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPage05__Routine_d__4), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPage05__Routine_d__4, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05__Routine_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05__Routine_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPage05__Routine_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
