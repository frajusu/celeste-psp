// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPresentation

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation

extern /* private */ void Celeste_WaveDashPresentation_set_Viewing__System_Boolean(Celeste_WaveDashPresentation* this__, bool value);
extern /* private */ void Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas(Celeste_WaveDashPresentation* this__, Monocle_Atlas* value);
extern /* private */ Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_PrevPage(Celeste_WaveDashPresentation* this__);
extern /* private */ Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_CurrPage(Celeste_WaveDashPresentation* this__);
extern /* private */ void Celeste_WaveDashPresentation_LoadingThread(Celeste_WaveDashPresentation* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPresentation_Routine(Celeste_WaveDashPresentation* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPresentation_TurnPage__System_Single(Celeste_WaveDashPresentation* this__, float duration);
extern /* private */ void Celeste_WaveDashPresentation_BeforeRender(Celeste_WaveDashPresentation* this__);
extern /* private */ void Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single(Celeste_WaveDashPresentation* this__, Microsoft_Xna_Framework_Graphics_Texture* texture, float ease, float rotation);
extern /* private */ void Celeste_WaveDashPresentation_Dispose(Celeste_WaveDashPresentation* this__);
extern /* private static */ uint32_t Celeste_WaveDashPresentation_PseudoRand__System_UInt32_REF(uint32_t* seed);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPresentation

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.get_Viewing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_get_Viewing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
} Celeste_WaveDashPresentation_get_Viewing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPresentation_get_Viewing(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_get_Viewing_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Viewing_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.set_Viewing(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_set_Viewing__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
} Celeste_WaveDashPresentation_set_Viewing__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_set_Viewing__System_Boolean(Celeste_WaveDashPresentation* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_set_Viewing__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Viewing_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.get_Gfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_get_Gfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_Atlas* stack0_1__;
} Celeste_WaveDashPresentation_get_Gfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Atlas* Celeste_WaveDashPresentation_get_Gfx(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_get_Gfx_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Gfx_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.set_Gfx(Monocle.Atlas)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_Atlas* stack1_0__;
} Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas(Celeste_WaveDashPresentation* this__, Monocle_Atlas* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Gfx_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.get_ShowInput()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_get_ShowInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Celeste_WaveDashPage* stack0_2__;
} Celeste_WaveDashPresentation_get_ShowInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPresentation_get_ShowInput(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_get_ShowInput_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->waitingForPageTurn;
    if (stack0_1__ != false) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_1__ = frame__.stack0_2__->WaitingForInput;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_001c:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001e:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.get_PrevPage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_get_PrevPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    System_Collections_Generic_List_WaveDashPage_* stack0_3__;
    Celeste_WaveDashPage* stack0_4__;
    Celeste_WaveDashPresentation* stack1_1__;
} Celeste_WaveDashPresentation_get_PrevPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_PrevPage(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_get_PrevPage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pageIndex;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_000b;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_WaveDashPage*)stack0_2__);
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->pages;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->pageIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_4__ = System_Collections_Generic_List_WaveDashPage__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.get_CurrPage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_get_CurrPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    System_Collections_Generic_List_WaveDashPage_* stack0_3__;
    Celeste_WaveDashPage* stack0_4__;
    Celeste_WaveDashPresentation* stack1_0__;
    System_Collections_Generic_List_WaveDashPage_* stack1_1__;
} Celeste_WaveDashPresentation_get_CurrPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_CurrPage(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_get_CurrPage_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pageIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pages;
    stack1_2__ = System_Collections_Generic_List_WaveDashPage__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0015;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_WaveDashPage*)stack0_2__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->pages;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->pageIndex;
    frame__.stack0_4__ = System_Collections_Generic_List_WaveDashPage__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation..ctor(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    System_Action* stack0_1__;
    System_Collections_Generic_List_WaveDashPage_* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_4__;
    Monocle_BitTag* stack1_5__;
    Celeste_WaveDashPresentation* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    FMOD_Studio_EventInstance* stack1_9__;
    System_String* stack1_11__;
} Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance(Celeste_WaveDashPresentation* this__, FMOD_Studio_EventInstance* usingSfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    intptr_t stack1_10__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1920.0f;
    stack2_0__ = 1080.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->ScaleInPoint = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1920;
    frame__.stack0_0__->ScreenWidth = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1080;
    frame__.stack0_0__->ScreenHeight = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_WaveDashPage_);
    System_Collections_Generic_List_WaveDashPage___ctor(frame__.stack1_3__);
    frame__.stack0_0__->pages = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 6;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_4__;
    frame__.stack0_0__->verts = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Celeste_WaveDashPresentation_set_Viewing__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->loading = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_WaveDashPresentation_Routine(frame__.stack1_6__);
    stack2_1__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = usingSfx;
    frame__.stack0_0__->usingSfx = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_10__ = (intptr_t)Celeste_WaveDashPresentation_LoadingThread;
    frame__.stack0_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_10__);
    frame__.stack1_11__ = Scan_string5639__;
    stack2_1__ = 1;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_11__, (bool)stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.LoadingThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_LoadingThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    System_String* stack1_0__;
    Monocle_Atlas* stack1_1__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_WaveDashPresentation_LoadingThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_LoadingThread(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_LoadingThread_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string1428__;
    frame__.stack3_0__ = Scan_string5640__;
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 5;
    frame__.stack1_1__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_0__, (Monocle_Atlas_AtlasDataFormat)stack2_1__);
    Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->loading = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__Routine_d__33* stack0_1__;
    Celeste_WaveDashPresentation__Routine_d__33* stack1_0__;
    Celeste_WaveDashPresentation* stack2_0__;
} Celeste_WaveDashPresentation_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPresentation_Routine(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPresentation__Routine_d__33);
    Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPresentation__Routine_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.TurnPage(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_TurnPage__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__TurnPage_d__34* stack0_1__;
    Celeste_WaveDashPresentation__TurnPage_d__34* stack1_0__;
    Celeste_WaveDashPresentation* stack2_0__;
} Celeste_WaveDashPresentation_TurnPage__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashPresentation_TurnPage__System_Single(Celeste_WaveDashPresentation* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_TurnPage__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPresentation__TurnPage_d__34);
    Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashPresentation__TurnPage_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_2__;
    Celeste_WaveDashPage* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_WaveDashPresentation* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Celeste_WaveDashPage* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_7__;
    Microsoft_Xna_Framework_Graphics_Texture* stack1_9__;
    Celeste_WaveDashPresentation* stack2_0__;
    Celeste_WaveDashPresentation* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_4__;
    Celeste_WaveDashPresentation* stack4_3__;
    Celeste_WaveDashPresentation* stack6_2__;
} Celeste_WaveDashPresentation_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_BeforeRender(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    uint32_t seed = 0U;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_WaveDashPage_Transitions stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack0_9__;
    int32_t stack0_10__;
    uint32_t* stack0_11__;
    Microsoft_Xna_Framework_Color stack1_5__;
    int32_t stack1_6__;
    float stack1_8__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    int32_t stack3_1__;
    untyped_ptr stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    float stack3_7__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack4_4__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    float stack5_2__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack6_3__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    Microsoft_Xna_Framework_Vector2 stack7_2__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->loading;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_003d;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5641__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ScreenWidth;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->ScreenHeight;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->screenBuffer = frame__.stack1_1__;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->prevPageBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->prevPageBuffer;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_0071;
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5642__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ScreenWidth;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->ScreenHeight;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->prevPageBuffer = frame__.stack1_1__;
IL_0071:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->currPageBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->currPageBuffer;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_00a5;
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5643__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ScreenWidth;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->ScreenHeight;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->currPageBuffer = frame__.stack1_1__;
IL_00a5:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pageTurning;
    if (stack0_1__ == false) goto IL_0117;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_PrevPage(frame__.stack0_0__);
    if (frame__.stack0_3__ == NULL) goto IL_0117;
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, frame__.stack1_3__);
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_WaveDashPresentation_get_PrevPage(frame__.stack1_2__);
    stack1_5__ = frame__.stack1_4__->ClearColor;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_5__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_PrevPage(frame__.stack0_0__);
    frame__.stack0_3__->vptr0__->Render(frame__.stack0_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    if (frame__.stack0_3__ == NULL) goto IL_0181;
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, frame__.stack1_3__);
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack1_2__);
    stack1_5__ = frame__.stack1_4__->ClearColor;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_5__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    frame__.stack0_3__->vptr0__->Render(frame__.stack0_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
IL_0181:
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->screenBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, frame__.stack1_3__);
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pageTurning;
    if (stack0_1__ == false) goto IL_04f9;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Transition;
    if (stack0_7__ != 0) goto IL_026a;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->pageEase;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_8__, stack1_8__);
    val = stack0_8__;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->ScaleInPoint;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->currPageBuffer;
    stack3_5__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_4__);
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_2__ = 0.0f;
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->ScaleInPoint;
    stack7_2__ = val;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_6__, stack4_2__, stack5_2__, stack6_3__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
IL_026a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Transition;
    stack1_6__ = 1;
    if (stack0_7__ != stack1_6__) goto IL_02ef;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_3__ = this__;
    stack4_4__ = frame__.stack4_3__->pageEase;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_4__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
IL_02ef:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Transition;
    stack1_6__ = 2;
    if (stack0_7__ != stack1_6__) goto IL_034b;
    stack0_9__ = -1.5707964f;
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->pageEase;
    stack0_9__ = stack0_9__ * stack1_8__;
    num = stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_9__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->pageEase;
    stack3_7__ = num;
    Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single(frame__.stack0_0__, frame__.stack1_9__, stack2_4__, stack3_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_9__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->pageEase;
    stack3_7__ = 1.5707964f;
    stack4_4__ = num;
    stack3_7__ = stack3_7__ + stack4_4__;
    Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single(frame__.stack0_0__, frame__.stack1_9__, stack2_4__, stack3_7__);
    il2c_return_unlink(&frame__);
IL_034b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Transition;
    stack1_6__ = 3;
    if (stack0_7__ != stack1_6__) goto IL_0437;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    stack0_10__ = 1;
    seed = (uint32_t)stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->ScreenWidth;
    stack1_6__ = 60;
    stack0_10__ = stack0_10__ / stack1_6__;
    num2 = stack0_10__;
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_041f;
IL_03ab:
    stack0_10__ = 0;
    j = stack0_10__;
    goto IL_040e;
IL_03b0:
    stack0_11__ = &seed;
    stack1_8__ = 0.0f;
    stack2_4__ = 1.0f;
    stack0_9__ = Celeste_WaveDashPresentation_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack0_11__, stack1_8__, stack2_4__);
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->pageEase;
    if (!(stack0_9__ <= stack1_8__)) goto IL_0407;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_1__ = i;
    stack3_1__ = j;
    stack4_0__ = num2;
    stack5_0__ = num2;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_5__, stack2_1__, stack3_1__, stack4_0__, stack5_0__);
    stack3_1__ = i;
    stack4_0__ = j;
    stack5_0__ = num2;
    stack6_0__ = num2;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_5__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_5__, stack3_6__, stack4_2__);
IL_0407:
    stack0_10__ = j;
    stack1_6__ = num2;
    stack0_10__ = stack0_10__ + stack1_6__;
    j = stack0_10__;
IL_040e:
    stack0_10__ = j;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->ScreenHeight;
    if (stack0_10__ < stack1_6__) goto IL_03b0;
    stack0_10__ = i;
    stack1_6__ = num2;
    stack0_10__ = stack0_10__ + stack1_6__;
    i = stack0_10__;
IL_041f:
    stack0_10__ = i;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->ScreenWidth;
    if (stack0_10__ < stack1_6__) goto IL_03ab;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
IL_0437:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Transition;
    stack1_6__ = 4;
    if (stack0_7__ != stack1_6__) goto IL_0540;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->prevPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->pageEase;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_8__, stack1_8__);
    val2 = stack0_8__;
    stack0_9__ = 1.0f;
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->pageEase;
    stack0_9__ = stack0_9__ - stack1_8__;
    stack1_8__ = 12.0f;
    stack0_9__ = stack0_9__ * stack1_8__;
    num3 = stack0_9__;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->currPageBuffer;
    stack3_5__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_4__);
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_2__ = num3;
    stack6_3__ = Celeste_Celeste_get_TargetCenter();
    stack7_2__ = val2;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_6__, stack4_2__, stack5_2__, stack6_3__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
IL_04f9:
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_6__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_6__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->currPageBuffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
IL_0540:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.RenderQuad(Microsoft.Xna.Framework.Graphics.Texture,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_5__;
    Monocle_Engine* stack0_8__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_9__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_10__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_11__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_12__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_13__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_14__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_15__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_19__;
    Celeste_WaveDashPresentation* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_8__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_9__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_10__;
    System_String* stack1_11__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_12__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_1__;
    Celeste_WaveDashPresentation* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_3__;
    Celeste_WaveDashPresentation* stack4_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local9___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_16___value_ptr__;
} Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single(Celeste_WaveDashPresentation* this__, Microsoft_Xna_Framework_Graphics_Texture* texture, float ease, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector3 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector3 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector3 position3;
    memset(&position3, 0x00, sizeof position3);
    Microsoft_Xna_Framework_Vector3 position4;
    memset(&position4, 0x00, sizeof position4);
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Matrix value;
    memset(&value, 0x00, sizeof value);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local9__;
    memset(&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector3* stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_6__;
    Microsoft_Xna_Framework_Matrix stack0_7__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_17__;
    bool stack0_18__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    Microsoft_Xna_Framework_Matrix stack1_7__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    uintptr_t stack4_3__;
    int32_t stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->screenBuffer;
    stack0_2__ = frame__.stack0_1__->Width;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->screenBuffer;
    stack1_2__ = frame__.stack1_1__->Height;
    stack1_3__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ / stack1_3__;
    num = stack0_3__;
    stack0_3__ = num;
    num2 = stack0_3__;
    stack0_3__ = 1.0f;
    num3 = stack0_3__;
    stack0_4__ = &position;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_4__ = &position;
    stack1_3__ = 0.0f;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = num3;
    stack3_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    stack0_4__ = &position2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_4__ = &position2;
    stack1_3__ = num2;
    stack2_0__ = num3;
    stack3_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    stack0_4__ = &position3;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_4__ = &position3;
    stack1_3__ = num2;
    stack2_0__ = 0.0f;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    stack0_4__ = &position4;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_4__ = &position4;
    stack1_3__ = 0.0f;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 0.0f;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 0;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 0;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 0;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 1;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position2;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 1;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 1;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 2;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position3;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 2;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 1.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 2;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 3;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 3;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 3;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 4;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position3;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 4;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 1.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 4;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 5;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = position4;
    stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 5;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_3__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->verts;
    stack1_2__ = 5;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack0_6__->Color = stack1_6__;
    stack0_3__ = 4.15f;
    stack1_3__ = ease;
    stack1_3__ = Monocle_Calc_YoYo__System_Single(stack1_3__);
    stack2_0__ = 1.7f;
    stack1_3__ = stack1_3__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_3__;
    num4 = stack0_3__;
    stack0_3__ = 0.0f;
    stack1_3__ = 0.0f;
    stack2_0__ = num;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_3__, stack1_3__, stack2_0__);
    stack1_3__ = rotation;
    stack1_7__ = Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single(stack1_3__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_7__);
    stack1_3__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = num4;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack1_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_7__);
    stack1_3__ = 0.7853982f;
    stack2_0__ = num;
    stack3_0__ = 1.0f;
    stack4_0__ = 10.0f;
    stack1_7__ = Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_7__);
    value = stack0_7__;
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack1_8__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_9__, frame__.stack1_8__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack1_9__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_9__, frame__.stack1_9__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack1_10__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_9__, frame__.stack1_10__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack0_10__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_9__);
    stack1_2__ = 0;
    frame__.stack2_1__ = texture;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_10__, stack1_2__, frame__.stack2_1__);
    frame__.stack0_11__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_12__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_11__);
    frame__.stack1_11__ = Scan_string2831__;
    frame__.stack0_13__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_12__, frame__.stack1_11__);
    frame__.stack1_12__ = frame__.stack0_13__;
    if (frame__.stack1_12__ != NULL) goto IL_0319;
    goto IL_0320;
IL_0319:
    stack1_7__ = value;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_13__, stack1_7__);
IL_0320:
    frame__.stack0_11__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_14__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_11__);
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_14__);
    stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_15__);
    local9__ = stack0_16__;
    goto IL_0365;
IL_0338:
    stack0_17__ = &local9__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_17__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_19__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    stack1_2__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->verts;
    stack3_1__ = 0;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->verts;
    stack4_3__ = (uintptr_t)frame__.stack4_2__->Length;
    stack4_4__ = (int32_t)stack4_3__;
    stack5_0__ = 3;
    stack4_4__ = stack4_4__ / stack5_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_2__, frame__.stack2_3__, stack3_1__, stack4_4__);
IL_0365:
    stack0_17__ = &local9__;
    stack0_18__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_17__);
    if (stack0_18__ != false) goto IL_0338;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPresentation.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Celeste_WaveDashPage* stack0_2__;
    Celeste_WaveDashPresentation* stack1_0__;
} Celeste_WaveDashPresentation_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_Update(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_WaveDashPresentation_get_ShowInput(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->waitingForInputTime;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->waitingForInputTime = stack1_1__;
    goto IL_002d;
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->waitingForInputTime = stack1_1__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->loading;
    if (stack0_1__ != false) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0050;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pageUpdating;
    if (stack0_1__ == false) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_0__);
    frame__.stack0_2__->vptr0__->Update(frame__.stack0_2__);
IL_0050:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPresentation.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_Ease_Easer* stack1_0__;
    Celeste_WaveDashPresentation* stack1_3__;
    Monocle_VirtualRenderTarget* stack1_4__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_5__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_6__;
    System_String* stack1_7__;
    Celeste_WaveDashPresentation* stack2_0__;
    Celeste_WaveDashPresentation* stack3_3__;
    Monocle_Scene* stack3_4__;
} Celeste_WaveDashPresentation_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_Render(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_11__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    double stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->loading;
    if (stack0_1__ != false) goto IL_015b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_015b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_015b;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ScreenWidth;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.5f;
    stack5_0__ = 0.0f;
    stack6_0__ = 1.0f;
    stack2_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_0__, stack2_1__);
    stack0_4__ = stack0_4__ * stack1_1__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ScreenHeight;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack3_0__ = 0.5f;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.2f;
    stack6_0__ = 1.0f;
    stack2_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_0__, stack2_1__);
    stack0_4__ = stack0_4__ * stack1_1__;
    num2 = stack0_4__;
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_5__ = &val;
    stack1_1__ = 1920.0f;
    stack2_1__ = num;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_2__ = (int32_t)stack1_1__;
    stack2_1__ = 1080.0f;
    stack3_0__ = num2;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = num;
    stack3_1__ = (int32_t)stack3_0__;
    stack4_0__ = num2;
    stack4_1__ = (int32_t)stack4_0__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_5__, stack1_2__, stack2_2__, stack3_1__, stack4_1__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->screenBuffer;
    frame__.stack1_5__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_4__);
    frame__.stack1_6__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_5__;
    stack2_3__ = val;
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_6__, stack2_3__, stack3_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_WaveDashPresentation_get_ShowInput(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0134;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->waitingForInputTime;
    stack1_1__ = 0.2f;
    if (!(stack0_4__ > stack1_1__)) goto IL_0134;
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_7__ = Scan_string1319__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_7__);
    stack1_1__ = 1856.0f;
    stack2_2__ = 1016;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack3_3__);
    stack3_0__ = frame__.stack3_4__->TimeActive;
    stack4_0__ = 1.0f;
    stack3_5__ = il2c_fmod(stack3_0__, stack4_0__);
    stack4_0__ = 0.25f;
    if (stack3_5__ < stack4_0__) goto IL_0122;
    stack3_1__ = 0;
    goto IL_0123;
IL_0122:
    stack3_1__ = 6;
IL_0123:
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_1__ = (float)stack2_2__;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_1__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_9__, stack2_4__);
IL_0134:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    stack0_1__ = frame__.stack0_10__->Paused;
    if (stack0_1__ == false) goto IL_015b;
    stack0_11__ = val;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_1__ = 0.7f;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_1__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_11__, stack1_8__);
IL_015b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPresentation.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_WaveDashPresentation_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_Removed__Monocle_Scene(Celeste_WaveDashPresentation* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPresentation_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashPresentation.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene(Celeste_WaveDashPresentation* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPresentation_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_2__;
    Monocle_Atlas* stack0_3__;
} Celeste_WaveDashPresentation_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation_Dispose(Celeste_WaveDashPresentation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_0008;
IL_0002:
    stack0_4__ = 1;
    System_Threading_Thread_Sleep__System_Int32(stack0_4__);
IL_0008:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->loading;
    if (stack0_1__ != false) goto IL_0002;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->screenBuffer;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
IL_0023:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->screenBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->prevPageBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->prevPageBuffer;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
IL_003d:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->prevPageBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->currPageBuffer;
    if (frame__.stack0_2__ == NULL) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->currPageBuffer;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
IL_0057:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->currPageBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_Gfx(frame__.stack0_0__);
    Monocle_Atlas_Dispose(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas(frame__.stack0_0__, (Monocle_Atlas*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.PseudoRand(System.UInt32&)

//-------------------
// [3-2] Function body:

uint32_t Celeste_WaveDashPresentation_PseudoRand__System_UInt32_REF(uint32_t* seed)
{
    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t num = 0U;
    uint32_t local1__ = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t* stack0_0__;
    uint32_t stack0_1__;
    int32_t stack0_2__;
    uint32_t stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    uint32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    stack0_1__ = *stack0_0__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = num;
    stack2_0__ = 13;
    stack1_1__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_2__ = stack0_1__ ^ stack1_1__;
    num = (uint32_t)stack0_2__;
    stack0_1__ = num;
    stack1_0__ = num;
    stack2_0__ = 17;
    stack1_1__ = (int32_t)((uint32_t)stack1_0__ >> (int32_t)stack2_0__);
    stack0_2__ = stack0_1__ ^ stack1_1__;
    num = (uint32_t)stack0_2__;
    stack0_0__ = seed;
    stack1_0__ = num;
    stack2_1__ = num;
    stack3_0__ = 5;
    stack2_0__ = (int32_t)((uint32_t)stack2_1__ << (int32_t)stack3_0__);
    stack1_1__ = stack1_0__ ^ stack2_0__;
    stack2_0__ = stack1_1__;
    local1__ = (uint32_t)stack2_0__;
    *stack0_0__ = (uint32_t)stack1_1__;
    stack0_1__ = local1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.PseudoRandRange(System.UInt32&,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_WaveDashPresentation_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    uint32_t* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;
    double stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    stack1_0__ = seed;
    stack1_1__ = Celeste_WaveDashPresentation_PseudoRand__System_UInt32_REF(stack1_0__);
    stack2_0__ = 1000;
    stack1_2__ = (int32_t)((uint32_t)stack1_1__ % (uint32_t)stack2_0__);
    stack1_3__ = (double)(uint32_t)stack1_2__;
    stack1_4__ = (float)stack1_3__;
    stack2_1__ = 1000.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = max;
    stack3_0__ = min;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_4__;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashPresentation_VTABLE_DECL__ Celeste_WaveDashPresentation_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashPresentation_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_WaveDashPresentation_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WaveDashPresentation_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WaveDashPresentation_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WaveDashPresentation_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPresentation, "Celeste.WaveDashPresentation", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPresentation), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPresentation, Microsoft_Xna_Framework_Vector2, ScaleInPoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, screenBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, prevPageBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, currPageBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, pages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, usingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation, _Gfx_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPresentation

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation.<Routine>d__33

extern /* public sealed */ void Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32(Celeste_WaveDashPresentation__Routine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPresentation__Routine_d__33_System_IDisposable_Dispose(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ void Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPresentation.<Routine>d__33

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<Routine>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__Routine_d__33* stack0_0__;
} Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32(Celeste_WaveDashPresentation__Routine_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPresentation.<Routine>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__Routine_d__33_System_IDisposable_Dispose(Celeste_WaveDashPresentation__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<Routine>d__33.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WaveDashPresentation__Routine_d__33_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__Routine_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* local1__;
    Celeste_WaveDashPresentation__Routine_d__33* stack0_0__;
    Celeste_WaveDashPresentation* stack0_2__;
    System_Collections_Generic_List_WaveDashPage_* stack0_5__;
    Celeste_WaveDashPage* stack0_8__;
    Monocle_VirtualButton* stack0_9__;
    System_String* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Celeste_WaveDashPage00* stack1_1__;
    Celeste_WaveDashPage01* stack1_2__;
    Celeste_WaveDashPage02* stack1_3__;
    Celeste_WaveDashPage03* stack1_4__;
    Celeste_WaveDashPage04* stack1_5__;
    Celeste_WaveDashPage05* stack1_6__;
    Celeste_WaveDashPage06* stack1_7__;
    Celeste_WaveDashPresentation* stack1_9__;
    System_Collections_Generic_List_WaveDashPage_* stack1_10__;
    System_String* stack1_12__;
    System_Collections_IEnumerator* stack1_13__;
    Monocle_Coroutine* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_WaveDashPage* stack1_16__;
    System_Action* stack1_17__;
    Celeste_BeforeRenderHook* stack1_18__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_WaveDashPage__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_WaveDashPage__Enumerator* stack0_6___value_ptr__;
} Celeste_WaveDashPresentation__Routine_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPresentation__Routine_d__33_MoveNext(Celeste_WaveDashPresentation__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_WaveDashPage__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_WaveDashPage__Enumerator* stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_WaveDashPage__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    float stack0_7__;
    Celeste_WaveDashPage_Transitions stack0_12__;
    FMOD_RESULT stack0_13__;
    int32_t stack1_0__;
    float stack1_8__;
    untyped_ptr stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__Routine_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_WaveDashPage__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0148;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0182;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01af;
    if ((uint32_t)stack0_1__ == 5u) goto IL_026f;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02f9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0052;
IL_003b:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0052:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->loading;
    if (stack0_4__ != false) goto IL_003b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_WaveDashPage00);
    Celeste_WaveDashPage00__ctor(frame__.stack1_1__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_WaveDashPage01);
    Celeste_WaveDashPage01__ctor(frame__.stack1_2__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_WaveDashPage02);
    Celeste_WaveDashPage02__ctor(frame__.stack1_3__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_WaveDashPage03);
    Celeste_WaveDashPage03__ctor(frame__.stack1_4__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_WaveDashPage04);
    Celeste_WaveDashPage04__ctor(frame__.stack1_5__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_WaveDashPage05);
    Celeste_WaveDashPage05__ctor(frame__.stack1_6__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_WaveDashPage06);
    Celeste_WaveDashPage06__ctor(frame__.stack1_7__);
    System_Collections_Generic_List_WaveDashPage__Add__Celeste_WaveDashPage(frame__.stack0_5__, (Celeste_WaveDashPage*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->pages;
    stack0_6__ = System_Collections_Generic_List_WaveDashPage__GetEnumerator(frame__.stack0_5__);
    local2__ = stack0_6__;
    il2c_try(nest0, Celeste_WaveDashPresentation__Routine_d__33_MoveNext_ExceptionFilter0__)
    {
        goto IL_00e5;
    IL_00d8:
        stack0_3__ = &local2__;
        frame__.stack0_8__ = System_Collections_Generic_List_WaveDashPage__Enumerator_get_Current(stack0_3__);
        frame__.stack1_9__ = frame__.local1__;
        frame__.stack0_8__->vptr0__->Added__Celeste_WaveDashPresentation(frame__.stack0_8__, frame__.stack1_9__);
    IL_00e5:
        stack0_3__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_WaveDashPage__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_00d8;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_WaveDashPage__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00fe);
    }
    il2c_end_try(nest0);
IL_00fe:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack2_2__ = (intptr_t)Celeste_WaveDashPresentation_BeforeRender;
    frame__.stack1_17__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_2__);
    frame__.stack1_18__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_18__, frame__.stack1_17__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_18__);
    goto IL_014f;
IL_0117:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_8__ = frame__.stack1_9__->ease;
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_1__, stack3_0__);
    frame__.stack0_2__->ease = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0148:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_014f:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->ease;
    stack1_8__ = 1.0f;
    if (stack0_7__ < stack1_8__) goto IL_0117;
    goto IL_0276;
IL_0161:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->pageUpdating = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_16__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack1_9__);
    frame__.stack1_13__ = frame__.stack1_16__->vptr0__->Routine(frame__.stack1_16__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0182:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_8__->AutoProgress;
    if (stack0_4__ != false) goto IL_01d4;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitingForPageTurn = (bool)stack1_0__;
    goto IL_01b6;
IL_019f:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01b6:
    frame__.stack0_9__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_9__);
    if (stack0_4__ == false) goto IL_019f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitingForPageTurn = (bool)stack1_0__;
    frame__.stack0_10__ = Scan_string5118__;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String(frame__.stack0_10__);
IL_01d4:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->pageUpdating = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_0__ = frame__.stack1_9__->pageIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->pageIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_9__->pages;
    stack1_0__ = System_Collections_Generic_List_WaveDashPage__get_Count(frame__.stack1_10__);
    if (stack0_1__ >= stack1_0__) goto IL_0276;
    stack0_7__ = 0.5f;
    num = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_12__ = frame__.stack0_8__->Transition;
    stack1_0__ = 2;
    if (stack0_12__ != stack1_0__) goto IL_021b;
    stack0_7__ = 1.5f;
    num = stack0_7__;
    goto IL_022f;
IL_021b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_12__ = frame__.stack0_8__->Transition;
    stack1_0__ = 3;
    if (stack0_12__ != stack1_0__) goto IL_022f;
    stack0_7__ = 1.0f;
    num = stack0_7__;
IL_022f:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->pageTurning = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = 0.0f;
    frame__.stack0_2__->pageEase = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack2_1__ = num;
    frame__.stack1_13__ = Celeste_WaveDashPresentation_TurnPage__System_Single(frame__.stack1_9__, stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_8__ = num;
    stack2_1__ = 0.8f;
    stack1_8__ = stack1_8__ * stack2_1__;
    frame__.stack1_15__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_026f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0276:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->pageIndex;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_9__->pages;
    stack1_0__ = System_Collections_Generic_List_WaveDashPage__get_Count(frame__.stack1_10__);
    if (stack0_1__ < stack1_0__) goto IL_0161;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->usingSfx;
    stack1_11__ = NULL;
    stack0_4__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_11__, (FMOD_Studio_HandleBase*)stack1_11__);
    if (stack0_4__ == false) goto IL_02bb;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->usingSfx;
    frame__.stack1_12__ = Scan_string1136__;
    stack2_1__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_11__, frame__.stack1_12__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->usingSfx;
    stack0_13__ = FMOD_Studio_EventInstance_release(frame__.stack0_11__);
IL_02bb:
    frame__.stack0_10__ = Scan_string5116__;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String(frame__.stack0_10__);
    goto IL_0300;
IL_02c8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_8__ = frame__.stack1_9__->ease;
    stack2_1__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_1__, stack3_0__);
    frame__.stack0_2__->ease = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0300:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->ease;
    stack1_8__ = 0.0f;
    if (stack0_7__ > stack1_8__) goto IL_02c8;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_WaveDashPresentation_set_Viewing__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<Routine>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__Routine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<Routine>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<Routine>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__Routine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPresentation__Routine_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__Routine_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPresentation__Routine_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__Routine_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPresentation__Routine_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__Routine_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPresentation__Routine_d__33, "Celeste.WaveDashPresentation+<Routine>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPresentation__Routine_d__33), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation__Routine_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation__Routine_d__33, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__Routine_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__Routine_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__Routine_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPresentation

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation.<TurnPage>d__34

extern /* public sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32(Celeste_WaveDashPresentation__TurnPage_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34_System_IDisposable_Dispose(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPresentation.<TurnPage>d__34

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__TurnPage_d__34* stack0_0__;
} Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32(Celeste_WaveDashPresentation__TurnPage_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__TurnPage_d__34_System_IDisposable_Dispose(Celeste_WaveDashPresentation__TurnPage_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation* local1__;
    Celeste_WaveDashPresentation__TurnPage_d__34* stack0_0__;
    Celeste_WaveDashPresentation* stack0_2__;
    Celeste_WaveDashPage* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_WaveDashPresentation* stack1_2__;
    Celeste_WaveDashPresentation__TurnPage_d__34* stack3_0__;
} Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext(Celeste_WaveDashPresentation__TurnPage_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_WaveDashPage_Transitions stack0_4__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00bc;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_3__->Transition;
    if (stack0_4__ == 0) goto IL_00c3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_3__->Transition;
    stack1_0__ = 1;
    if (stack0_4__ == stack1_0__) goto IL_00c3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_3__->Transition;
    stack1_0__ = 2;
    if (stack0_4__ != stack1_0__) goto IL_005d;
    frame__.stack0_5__ = Scan_string5122__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00c3;
IL_005d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_3__->Transition;
    stack1_0__ = 3;
    if (stack0_4__ != stack1_0__) goto IL_0078;
    frame__.stack0_5__ = Scan_string5124__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00c3;
IL_0078:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_WaveDashPresentation_get_CurrPage(frame__.stack0_2__);
    stack0_4__ = frame__.stack0_3__->Transition;
    stack1_0__ = 4;
    if (stack0_4__ != stack1_0__) goto IL_00c3;
    frame__.stack0_5__ = Scan_string5132__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00c3;
IL_0093:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->pageEase;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->pageEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00c3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->pageEase;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_0093;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->pageTurning = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__TurnPage_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__TurnPage_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPresentation.<TurnPage>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPresentation__TurnPage_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashPresentation__TurnPage_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__TurnPage_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashPresentation__TurnPage_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__TurnPage_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashPresentation__TurnPage_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPresentation__TurnPage_d__34, "Celeste.WaveDashPresentation+<TurnPage>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPresentation__TurnPage_d__34), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation__TurnPage_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPresentation__TurnPage_d__34, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__TurnPage_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__TurnPage_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashPresentation__TurnPage_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
