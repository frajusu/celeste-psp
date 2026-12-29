// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Backdrop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Backdrop

///////////////////////////////////////
// [3] Celeste.Backdrop..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack1_1__;
} Celeste_Backdrop__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Backdrop__ctor(Celeste_Backdrop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->UseSpritebatch = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Tags = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Scroll = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->LoopX = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->LoopY = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->FadeAlphaMultiplier = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->InstantIn = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Backdrop.IsVisible(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop_IsVisible__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* stack0_0__;
    System_String* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    System_Collections_Generic_HashSet_String_* stack0_7__;
    Celeste_Backdrop* stack1_0__;
    System_String* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
} Celeste_Backdrop_IsVisible__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Backdrop_IsVisible__Celeste_Level(Celeste_Backdrop* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Nullable_Boolean_* stack0_6__;
    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop_IsVisible__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ForceVisible;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnlyIfNotFlag;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->OnlyIfNotFlag;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_002c;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AlsoIfFlag;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_004e;
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->AlsoIfFlag;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_004e;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->Dreaming;
    stack0_1__ = System_Nullable_Boolean__get_HasValue(stack0_6__);
    if (stack0_1__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->Dreaming;
    stack0_1__ = System_Nullable_Boolean__get_Value(stack0_6__);
    frame__.stack1_2__ = level;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack1_4__ = frame__.stack1_3__->Dreaming;
    if (stack0_1__ == stack1_4__) goto IL_0075;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnlyIfFlag;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_0097;
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->OnlyIfFlag;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_0097;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0097:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->ExcludeFrom;
    if (frame__.stack0_7__ == NULL) goto IL_00b9;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->ExcludeFrom;
    frame__.stack1_2__ = level;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_1__ = frame__.stack1_3__->Level;
    stack0_1__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_7__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_00b9;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_00b9:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->OnlyIn;
    if (frame__.stack0_7__ == NULL) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->OnlyIn;
    frame__.stack1_2__ = level;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_1__ = frame__.stack1_3__->Level;
    stack0_1__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_7__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_00db;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_00db:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Backdrop.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Backdrop* stack0_3__;
    Celeste_Level* stack1_0__;
    Celeste_Backdrop* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_Backdrop_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Backdrop_Update__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_1__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    stack0_2__ = Celeste_Level_get_Transitioning(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->InstantIn;
    if (stack0_2__ == false) goto IL_0027;
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = frame__.level;
    stack0_2__ = Celeste_Backdrop_IsVisible__Celeste_Level(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0027;
    frame__.stack0_3__ = this__;
    stack1_1__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_1__;
IL_0027:
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->InstantOut;
    if (stack0_2__ == false) goto IL_004d;
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = frame__.level;
    stack0_2__ = Celeste_Backdrop_IsVisible__Celeste_Level(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_004d;
    frame__.stack0_3__ = this__;
    stack1_1__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
IL_0040:
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = frame__.level;
    stack1_3__ = Celeste_Backdrop_IsVisible__Celeste_Level(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_3__->Visible = stack1_3__;
IL_004d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Backdrop.BeforeRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_Backdrop_BeforeRender__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Backdrop.Render(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_Backdrop_Render__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Backdrop.Ended(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_Backdrop_Ended__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Backdrop_VTABLE_DECL__ Celeste_Backdrop_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Backdrop, "Celeste.Backdrop", IL2C_TYPE_REFERENCE, sizeof(Celeste_Backdrop), System_Object, 15, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, Tags)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Backdrop, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Backdrop, Microsoft_Xna_Framework_Vector2, Scroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Backdrop, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Backdrop, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, FadeX)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, FadeY)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, ExcludeFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, OnlyIn)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, OnlyIfFlag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, OnlyIfNotFlag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, AlsoIfFlag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Backdrop, System_Nullable_Boolean_, Dreaming)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop, Renderer)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Backdrop.Fader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Backdrop.Fader.Segment

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Backdrop_Fader_Segment, "Celeste.Backdrop+Fader+Segment", IL2C_TYPE_VALUE, sizeof(Celeste_Backdrop_Fader_Segment), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Backdrop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Backdrop.Fader

///////////////////////////////////////
// [3] Celeste.Backdrop.Fader.Add(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop_Fader* stack0_0__;
    System_Collections_Generic_List_Backdrop_Fader_Segment_* stack0_1__;
} Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Backdrop_Fader* Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single(Celeste_Backdrop_Fader* this__, float posFrom, float posTo, float fadeFrom, float fadeTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Backdrop_Fader_Segment local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Backdrop_Fader_Segment* stack1_0__;
    Celeste_Backdrop_Fader_Segment stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Segments;
    stack1_0__ = &local0__;
    memset(stack1_0__, 0x00, sizeof(Celeste_Backdrop_Fader_Segment));
    stack1_0__ = &local0__;
    stack2_0__ = posFrom;
    stack1_0__->PositionFrom = stack2_0__;
    stack1_0__ = &local0__;
    stack2_0__ = posTo;
    stack1_0__->PositionTo = stack2_0__;
    stack1_0__ = &local0__;
    stack2_0__ = fadeFrom;
    stack1_0__->From = stack2_0__;
    stack1_0__ = &local0__;
    stack2_0__ = fadeTo;
    stack1_0__->To = stack2_0__;
    stack1_1__ = local0__;
    System_Collections_Generic_List_Backdrop_Fader_Segment__Add__Celeste_Backdrop_Fader_Segment(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Backdrop.Fader.Value(System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Backdrop_Fader_Value__System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop_Fader_Value__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop_Fader* stack0_1__;
    System_Collections_Generic_List_Backdrop_Fader_Segment_* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator* stack0_3___value_ptr__;
} Celeste_Backdrop_Fader_Value__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Backdrop_Fader_Value__System_Single(Celeste_Backdrop_Fader* this__, float position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Celeste_Backdrop_Fader_Segment segment;
    memset((void*)&segment, 0x00, sizeof segment);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator* stack0_4__;
    bool stack0_5__;
    Celeste_Backdrop_Fader_Segment stack0_6__;
    float stack1_0__;
    Celeste_Backdrop_Fader_Segment stack2_0__;
    float stack2_1__;
    Celeste_Backdrop_Fader_Segment stack3_0__;
    float stack3_1__;
    Celeste_Backdrop_Fader_Segment stack4_0__;
    float stack4_1__;
    Celeste_Backdrop_Fader_Segment stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop_Fader_Value__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Segments;
    stack0_3__ = System_Collections_Generic_List_Backdrop_Fader_Segment__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Backdrop_Fader_Value__System_Single_ExceptionFilter0__)
    {
        goto IL_003d;
    IL_0014:
        stack0_4__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator_get_Current(stack0_4__);
        segment = stack0_6__;
        stack0_0__ = num;
        stack1_0__ = position;
        stack2_0__ = segment;
        stack2_1__ = stack2_0__.PositionFrom;
        stack3_0__ = segment;
        stack3_1__ = stack3_0__.PositionTo;
        stack4_0__ = segment;
        stack4_1__ = stack4_0__.From;
        stack5_0__ = segment;
        stack5_1__ = stack5_0__.To;
        stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_1__, stack3_1__, stack4_1__, stack5_1__);
        stack0_0__ = stack0_0__ * stack1_0__;
        num = stack0_0__;
    IL_003d:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Backdrop_Fader_Segment__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0056);
    }
    il2c_end_try(nest0);
IL_0056:
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Backdrop.Fader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Backdrop_Fader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop_Fader* stack0_0__;
    System_Collections_Generic_List_Backdrop_Fader_Segment_* stack1_0__;
} Celeste_Backdrop_Fader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Backdrop_Fader__ctor(Celeste_Backdrop_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Backdrop_Fader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Backdrop_Fader_Segment_);
    System_Collections_Generic_List_Backdrop_Fader_Segment___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Segments = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Backdrop_Fader, "Celeste.Backdrop+Fader", IL2C_TYPE_REFERENCE, sizeof(Celeste_Backdrop_Fader), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Backdrop_Fader, Segments)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
