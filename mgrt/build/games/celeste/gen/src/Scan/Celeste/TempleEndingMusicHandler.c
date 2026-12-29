// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleEndingMusicHandler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TempleEndingMusicHandler_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TempleEndingMusicHandler_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* StartLevel;
    System_String* EndLevel;
    System_String* ApplyIn;
} Celeste_TempleEndingMusicHandler_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TempleEndingMusicHandler__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TempleEndingMusicHandler_TYPE_INITIALIZER_INFORMATION__, &Celeste_TempleEndingMusicHandler_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_TempleEndingMusicHandler_StartLevel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleEndingMusicHandler_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleEndingMusicHandler__TryIntialize__();
    }
    return &Celeste_TempleEndingMusicHandler_STATIC_FIELDS__.StartLevel;
}

System_String** Celeste_TempleEndingMusicHandler_EndLevel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleEndingMusicHandler_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleEndingMusicHandler__TryIntialize__();
    }
    return &Celeste_TempleEndingMusicHandler_STATIC_FIELDS__.EndLevel;
}

System_String** Celeste_TempleEndingMusicHandler_ApplyIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleEndingMusicHandler_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleEndingMusicHandler__TryIntialize__();
    }
    return &Celeste_TempleEndingMusicHandler_STATIC_FIELDS__.ApplyIn;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleEndingMusicHandler

///////////////////////////////////////
// [3] Celeste.TempleEndingMusicHandler..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEndingMusicHandler__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEndingMusicHandler* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack1_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_BitTag* stack2_0__;
} Celeste_TempleEndingMusicHandler__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEndingMusicHandler__ctor(Celeste_TempleEndingMusicHandler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEndingMusicHandler__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->levels = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEndingMusicHandler.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* regex;
    Celeste_LevelData* level;
    Celeste_TempleEndingMusicHandler* stack0_0__;
    System_String* stack0_1__;
    System_Text_RegularExpressions_Regex* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_MapData* stack0_6__;
    System_Collections_Generic_List_LevelData_* stack0_7__;
    Celeste_LevelData* stack0_11__;
    System_Collections_Generic_HashSet_String_* stack0_12__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_LevelData* stack1_2__;
    System_String* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_8___value_ptr__;
} Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene(Celeste_TempleEndingMusicHandler* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelData__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelData__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_LevelData__Enumerator* stack0_9__;
    bool stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = Scan_string5508__;
    frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Escape__System_String(frame__.stack0_1__);
    frame__.stack1_1__ = Scan_string5509__;
    frame__.stack2_0__ = Scan_string5510__;
    frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_1__ = Scan_string226__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.regex = frame__.stack0_2__;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_6__ = Celeste_Session_get_MapData(frame__.stack0_5__);
    frame__.stack0_7__ = frame__.stack0_6__->Levels;
    stack0_8__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_7__);
    local1__ = stack0_8__;
    il2c_try(nest0, Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_00bf;
    IL_004d:
        stack0_9__ = &local1__;
        frame__.stack0_11__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_9__);
        frame__.level = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.level;
        frame__.stack0_1__ = frame__.stack0_11__->Name;
        frame__.stack1_1__ = Scan_string5511__;
        stack0_10__ = System_String_Equals__System_String(frame__.stack0_1__, frame__.stack1_1__);
        if (stack0_10__ == false) goto IL_007b;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.level;
        stack1_3__ = &frame__.stack1_2__->Bounds;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
        stack1_5__ = (float)stack1_4__;
        frame__.stack0_0__->startX = stack1_5__;
        goto IL_009f;
    IL_007b:
        frame__.stack0_11__ = frame__.level;
        frame__.stack0_1__ = frame__.stack0_11__->Name;
        frame__.stack1_1__ = Scan_string5512__;
        stack0_10__ = System_String_Equals__System_String(frame__.stack0_1__, frame__.stack1_1__);
        if (stack0_10__ == false) goto IL_009f;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.level;
        stack1_3__ = &frame__.stack1_2__->Bounds;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
        stack1_5__ = (float)stack1_4__;
        frame__.stack0_0__->endX = stack1_5__;
    IL_009f:
        frame__.stack0_2__ = frame__.regex;
        frame__.stack1_2__ = frame__.level;
        frame__.stack1_1__ = frame__.stack1_2__->Name;
        stack0_10__ = System_Text_RegularExpressions_Regex_IsMatch__System_String(frame__.stack0_2__, frame__.stack1_1__);
        if (stack0_10__ == false) goto IL_00bf;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->levels;
        frame__.stack1_2__ = frame__.level;
        frame__.stack1_1__ = frame__.stack1_2__->Name;
        stack0_10__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_12__, frame__.stack1_1__);
    IL_00bf:
        stack0_9__ = &local1__;
        stack0_10__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_004d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local1__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d8);
    }
    il2c_end_try(nest0);
IL_00d8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleEndingMusicHandler.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleEndingMusicHandler_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_TempleEndingMusicHandler* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    System_Collections_Generic_HashSet_String_* stack0_5__;
    System_String* stack0_7__;
    Celeste_Session* stack0_9__;
    Celeste_AudioState* stack0_10__;
    Celeste_AudioTrackState* stack0_11__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
    System_String* stack1_2__;
    Celeste_TempleEndingMusicHandler* stack1_3__;
    Celeste_TempleEndingMusicHandler* stack2_0__;
} Celeste_TempleEndingMusicHandler_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleEndingMusicHandler_Update(Celeste_TempleEndingMusicHandler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    float stack0_8__;
    float stack1_4__;
    int32_t stack1_5__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleEndingMusicHandler_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_00c7;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->levels;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack0_6__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_5__, frame__.stack1_2__);
    if (stack0_6__ == false) goto IL_00c7;
    frame__.stack0_7__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_2__ = Scan_string919__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_6__ == false) goto IL_00c7;
    frame__.stack0_4__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->startX;
    stack0_8__ = stack0_8__ - stack1_4__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->endX;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->startX;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack0_8__ = stack0_8__ / stack1_4__;
    stack1_4__ = 0.0f;
    stack2_1__ = 1.0f;
    stack0_8__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_8__, stack1_4__, stack2_1__);
    num = stack0_8__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_2__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_5__ = 1;
    stack2_1__ = 1.0f;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_11__, stack1_5__, stack2_1__);
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_2__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_5__ = 5;
    stack2_1__ = num;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_11__, stack1_5__, stack2_1__);
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_2__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    stack1_5__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_10__, (bool)stack1_5__);
IL_00c7:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleEndingMusicHandler_VTABLE_DECL__ Celeste_TempleEndingMusicHandler_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleEndingMusicHandler_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleEndingMusicHandler_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleEndingMusicHandler, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleEndingMusicHandler_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleEndingMusicHandler, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleEndingMusicHandler, "Celeste.TempleEndingMusicHandler", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleEndingMusicHandler), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleEndingMusicHandler, levels)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleEndingMusicHandler, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleEndingMusicHandler, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
