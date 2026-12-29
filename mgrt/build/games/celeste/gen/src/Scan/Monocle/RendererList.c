// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.RendererList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.RendererList

extern /* private */ bool Monocle_RendererList_PendingRemoval__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* r);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.RendererList

///////////////////////////////////////
// [3] Monocle.RendererList..ctor(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList__ctor__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_0__;
    Monocle_Scene* stack1_0__;
    System_Collections_Generic_List_Renderer_* stack1_1__;
} Monocle_RendererList__ctor__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList__ctor__Monocle_Scene(Monocle_RendererList* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList__ctor__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack0_0__->scene = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Renderer_);
    System_Collections_Generic_List_Renderer___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Renderers = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Renderer_);
    System_Collections_Generic_List_Renderer___ctor(frame__.stack1_1__);
    frame__.stack0_0__->adding = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Renderer_);
    System_Collections_Generic_List_Renderer___ctor(frame__.stack1_1__);
    frame__.stack0_0__->removing = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.UpdateLists()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_RendererList_UpdateLists_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_RendererList_UpdateLists_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_UpdateLists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* item;
    Monocle_Renderer* item2;
    Monocle_RendererList* stack0_0__;
    System_Collections_Generic_List_Renderer_* stack0_1__;
    Monocle_Renderer* stack0_6__;
    Monocle_Renderer* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* stack0_3___value_ptr__;
} Monocle_RendererList_UpdateLists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_UpdateLists(Monocle_RendererList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Renderer__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_Renderer__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Renderer__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_UpdateLists_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    stack0_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0049;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    stack0_3__ = System_Collections_Generic_List_Renderer__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_RendererList_UpdateLists_ExceptionFilter0__)
    {
        goto IL_0030;
    IL_001c:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Renderer__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->Renderers;
        frame__.stack1_1__ = frame__.item;
        System_Collections_Generic_List_Renderer__Add__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_1__);
    IL_0030:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Renderer__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_001c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Renderer__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0049);
    }
    il2c_end_try(nest0);
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    System_Collections_Generic_List_Renderer__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    stack0_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_009e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    stack0_3__ = System_Collections_Generic_List_Renderer__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_RendererList_UpdateLists_ExceptionFilter1__)
    {
        goto IL_0085;
    IL_0070:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Renderer__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->Renderers;
        frame__.stack1_1__ = frame__.item2;
        stack0_5__ = System_Collections_Generic_List_Renderer__Remove__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_1__);
    IL_0085:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Renderer__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0070;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Renderer__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_009e);
    }
    il2c_end_try(nest0);
IL_009e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    System_Collections_Generic_List_Renderer__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.PendingRemoval(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_PendingRemoval__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_0__;
    System_Collections_Generic_List_Renderer_* stack0_1__;
    Monocle_Renderer* stack1_1__;
} Monocle_RendererList_PendingRemoval__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_RendererList_PendingRemoval__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* r)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_PendingRemoval__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    stack0_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    frame__.stack1_1__ = r;
    stack0_3__ = System_Collections_Generic_List_Renderer__Contains__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001b:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_RendererList_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* renderer;
    Monocle_RendererList* stack0_3__;
    System_Collections_Generic_List_Renderer_* stack0_4__;
    Monocle_Renderer* stack0_6__;
    System_String* stack0_8__;
    Monocle_RendererList* stack1_0__;
    System_Collections_Generic_List_Renderer_* stack1_1__;
    Monocle_Renderer* stack1_3__;
    Monocle_Scene* stack1_4__;
    System_String* stack1_5__;
    Monocle_Renderer* stack2_1__;
    System_Type* stack2_2__;
    System_String* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* stack0_5___value_ptr__;
} Monocle_RendererList_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_Update(Monocle_RendererList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_Renderer__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile int64_t __p0 = 0LL;
    volatile int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_Renderer__Enumerator* stack0_2__;
    System_Collections_Generic_List_Renderer__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int64_t stack0_7__;
    int32_t stack1_2__;
    int64_t stack1_6__;
    int32_t stack2_0__;
    int64_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0049;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_003a;
IL_000b:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack2_0__ = i;
    frame__.stack1_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_0__ = Monocle_RendererList_PendingRemoval__Monocle_Renderer(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_0__ != false) goto IL_0036;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Renderers;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->scene;
    frame__.stack0_6__->vptr0__->Update__Monocle_Scene(frame__.stack0_6__, frame__.stack1_4__);
IL_0036:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_003a:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack1_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Renderers;
    stack0_5__ = System_Collections_Generic_List_Renderer__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Monocle_RendererList_Update_ExceptionFilter0__)
    {
        goto IL_00b3;
    IL_0057:
        stack0_2__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Renderer__Enumerator_get_Current(stack0_2__);
        frame__.renderer = frame__.stack0_6__;
        frame__.stack0_3__ = this__;
        frame__.stack1_3__ = frame__.renderer;
        stack0_0__ = Monocle_RendererList_PendingRemoval__Monocle_Renderer(frame__.stack0_3__, frame__.stack1_3__);
        if (stack0_0__ != false) goto IL_00b3;
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p0 = stack0_7__;
        frame__.stack0_6__ = frame__.renderer;
        frame__.stack1_0__ = this__;
        frame__.stack1_4__ = frame__.stack1_0__->scene;
        frame__.stack0_6__->vptr0__->Update__Monocle_Scene(frame__.stack0_6__, frame__.stack1_4__);
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p1 = stack0_7__;
        frame__.stack0_6__ = frame__.renderer;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyUpdate;
        if (frame__.stack0_8__ != NULL) goto IL_00a4;
        frame__.stack0_6__ = frame__.renderer;
        frame__.stack1_5__ = Scan_string578__;
        frame__.stack2_1__ = frame__.renderer;
        frame__.stack2_2__ = System_Object_GetType((System_Object*)frame__.stack2_1__);
        frame__.stack2_3__ = frame__.stack2_2__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_2__);
        frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_3__);
        frame__.stack0_6__->ProfKeyUpdate = frame__.stack1_5__;
    IL_00a4:
        frame__.stack0_6__ = frame__.renderer;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyUpdate;
        stack1_6__ = __p1;
        stack2_4__ = __p0;
        stack1_6__ = stack1_6__ - stack2_4__;
        Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_6__);
    IL_00b3:
        stack0_2__ = &local1__;
        stack0_0__ = System_Collections_Generic_List_Renderer__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_0057;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_Renderer__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00cc);
    }
    il2c_end_try(nest0);
IL_00cc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_1__;
    System_Collections_Generic_List_Renderer_* stack0_2__;
    Monocle_Renderer* stack0_3__;
    System_String* stack0_6__;
    Monocle_RendererList* stack1_0__;
    System_Collections_Generic_List_Renderer_* stack1_1__;
    Monocle_Renderer* stack1_3__;
    Monocle_Scene* stack1_4__;
    System_String* stack1_5__;
    Monocle_RendererList* stack2_1__;
    System_Collections_Generic_List_Renderer_* stack2_2__;
    Monocle_Renderer* stack2_3__;
    System_Type* stack2_4__;
    System_String* stack2_5__;
} Monocle_RendererList_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_BeforeRender(Monocle_RendererList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int64_t __p0 = 0LL;
    int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int64_t stack0_5__;
    int32_t stack1_2__;
    int64_t stack1_6__;
    int32_t stack2_0__;
    int64_t stack2_6__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_00ec;
IL_0007:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack0_4__ = frame__.stack0_3__->Visible;
    if (stack0_4__ == false) goto IL_00e8;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack2_0__ = i;
    frame__.stack1_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_4__ = Monocle_RendererList_PendingRemoval__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_3__);
    if (stack0_4__ != false) goto IL_00e8;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    Monocle_Draw_set_Renderer__Monocle_Renderer(frame__.stack0_3__);
    stack0_4__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_4__ != false) goto IL_0068;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->scene;
    frame__.stack0_3__->vptr0__->BeforeRender__Monocle_Scene(frame__.stack0_3__, frame__.stack1_4__);
    goto IL_00e8;
IL_0068:
    stack0_5__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __p0 = stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->scene;
    frame__.stack0_3__->vptr0__->BeforeRender__Monocle_Scene(frame__.stack0_3__, frame__.stack1_4__);
    stack0_5__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __p1 = stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_6__ = frame__.stack0_3__->ProfKeyBefore;
    if (frame__.stack0_6__ != NULL) goto IL_00cf;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_5__ = Scan_string579__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Renderers;
    stack3_0__ = i;
    frame__.stack2_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    frame__.stack2_4__ = System_Object_GetType((System_Object*)frame__.stack2_3__);
    frame__.stack2_5__ = frame__.stack2_4__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_4__);
    frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_5__);
    frame__.stack0_3__->ProfKeyBefore = frame__.stack1_5__;
IL_00cf:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_6__ = frame__.stack0_3__->ProfKeyBefore;
    stack1_6__ = __p1;
    stack2_6__ = __p0;
    stack1_6__ = stack1_6__ - stack2_6__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_6__);
IL_00e8:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_00ec:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack1_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_1__;
    System_Collections_Generic_List_Renderer_* stack0_2__;
    Monocle_Renderer* stack0_3__;
    System_String* stack0_6__;
    Monocle_RendererList* stack1_0__;
    System_Collections_Generic_List_Renderer_* stack1_1__;
    Monocle_Scene* stack1_3__;
    System_String* stack1_4__;
    Monocle_RendererList* stack2_0__;
    System_Collections_Generic_List_Renderer_* stack2_1__;
    Monocle_Renderer* stack2_2__;
    System_Type* stack2_3__;
    System_String* stack2_4__;
} Monocle_RendererList_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_Render(Monocle_RendererList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int64_t __p0 = 0LL;
    int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int64_t stack0_5__;
    int32_t stack1_2__;
    int64_t stack1_5__;
    int64_t stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_00d5;
IL_0007:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack0_4__ = frame__.stack0_3__->Visible;
    if (stack0_4__ == false) goto IL_00d1;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    Monocle_Draw_set_Renderer__Monocle_Renderer(frame__.stack0_3__);
    stack0_4__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_4__ != false) goto IL_0051;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->scene;
    frame__.stack0_3__->vptr0__->Render__Monocle_Scene(frame__.stack0_3__, frame__.stack1_3__);
    goto IL_00d1;
IL_0051:
    stack0_5__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __p0 = stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->scene;
    frame__.stack0_3__->vptr0__->Render__Monocle_Scene(frame__.stack0_3__, frame__.stack1_3__);
    stack0_5__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __p1 = stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_6__ = frame__.stack0_3__->ProfKeyRender;
    if (frame__.stack0_6__ != NULL) goto IL_00b8;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_4__ = Scan_string580__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Renderers;
    stack3_0__ = i;
    frame__.stack2_2__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    frame__.stack2_3__ = System_Object_GetType((System_Object*)frame__.stack2_2__);
    frame__.stack2_4__ = frame__.stack2_3__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_3__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_4__);
    frame__.stack0_3__->ProfKeyRender = frame__.stack1_4__;
IL_00b8:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_6__ = frame__.stack0_3__->ProfKeyRender;
    stack1_5__ = __p1;
    stack2_5__ = __p0;
    stack1_5__ = stack1_5__ - stack2_5__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_5__);
IL_00d1:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_00d5:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack1_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.AfterRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_AfterRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_1__;
    System_Collections_Generic_List_Renderer_* stack0_2__;
    Monocle_Renderer* stack0_3__;
    Monocle_RendererList* stack1_0__;
    System_Collections_Generic_List_Renderer_* stack1_1__;
    Monocle_Scene* stack1_3__;
} Monocle_RendererList_AfterRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_AfterRender(Monocle_RendererList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_AfterRender_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0043;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack0_4__ = frame__.stack0_3__->Visible;
    if (stack0_4__ == false) goto IL_003f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    Monocle_Draw_set_Renderer__Monocle_Renderer(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Renderers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Renderer__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->scene;
    frame__.stack0_3__->vptr0__->AfterRender__Monocle_Scene(frame__.stack0_3__, frame__.stack1_3__);
IL_003f:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0043:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Renderers;
    stack1_2__ = System_Collections_Generic_List_Renderer__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.MoveToFront(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_MoveToFront__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_0__;
    System_Collections_Generic_List_Renderer_* stack0_1__;
    Monocle_Renderer* stack1_0__;
} Monocle_RendererList_MoveToFront__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_MoveToFront__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_MoveToFront__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Renderers;
    frame__.stack1_0__ = renderer;
    stack0_2__ = System_Collections_Generic_List_Renderer__Remove__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Renderers;
    frame__.stack1_0__ = renderer;
    System_Collections_Generic_List_Renderer__Add__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.Add(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_Add__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_0__;
    System_Collections_Generic_List_Renderer_* stack0_1__;
    Monocle_Renderer* stack1_0__;
} Monocle_RendererList_Add__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_Add__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_Add__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    frame__.stack1_0__ = renderer;
    System_Collections_Generic_List_Renderer__Add__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.RendererList.Remove(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_RendererList_Remove__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_RendererList* stack0_0__;
    System_Collections_Generic_List_Renderer_* stack0_1__;
    Monocle_Renderer* stack1_0__;
} Monocle_RendererList_Remove__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_RendererList_Remove__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_RendererList_Remove__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    frame__.stack1_0__ = renderer;
    System_Collections_Generic_List_Renderer__Add__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_RendererList, "Monocle.RendererList", IL2C_TYPE_REFERENCE, sizeof(Monocle_RendererList), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_RendererList, Renderers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_RendererList, adding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_RendererList, removing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_RendererList, scene)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
