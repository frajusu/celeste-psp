// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_Cutscene__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StartRemoveVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StopRemovingVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_RemoveVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_GivePhone(Celeste_CS03_TheoEscape* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_TheoEscape_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_TheoEscape_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_TheoEscape_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_TheoEscape__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_TheoEscape_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_TheoEscape_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_TheoEscape_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_TheoEscape_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_TheoEscape__TryIntialize__();
    }
    return &Celeste_CS03_TheoEscape_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape..ctor(Celeste.NPC03_Theo_Escaping,Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* stack0_0__;
    Celeste_NPC03_Theo_Escaping* stack1_1__;
    Celeste_Player* stack1_3__;
} Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player(Celeste_CS03_TheoEscape* this__, Celeste_NPC03_Theo_Escaping* theo, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = theo;
    frame__.stack0_0__->theo = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = theo;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->theoStart = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = player;
    frame__.stack0_0__->player = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_TheoEscape.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* stack0_0__;
    Celeste_CS03_TheoEscape* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS03_TheoEscape_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape_OnBegin__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS03_TheoEscape_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack0_1__;
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack1_0__;
    Celeste_CS03_TheoEscape* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_TheoEscape_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_TheoEscape_Cutscene__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape__Cutscene_d__6);
    Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_TheoEscape__Cutscene_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.StartRemoveVent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_StartRemoveVent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack0_1__;
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack1_0__;
    Celeste_CS03_TheoEscape* stack2_0__;
} Celeste_CS03_TheoEscape_StartRemoveVent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StartRemoveVent(Celeste_CS03_TheoEscape* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_StartRemoveVent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape__StartRemoveVent_d__7);
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_TheoEscape__StartRemoveVent_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.StopRemovingVent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_StopRemovingVent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack0_1__;
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack1_0__;
    Celeste_CS03_TheoEscape* stack2_0__;
} Celeste_CS03_TheoEscape_StopRemovingVent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StopRemovingVent(Celeste_CS03_TheoEscape* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_StopRemovingVent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape__StopRemovingVent_d__8);
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_TheoEscape__StopRemovingVent_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.RemoveVent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_RemoveVent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack0_1__;
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack1_0__;
    Celeste_CS03_TheoEscape* stack2_0__;
} Celeste_CS03_TheoEscape_RemoveVent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_TheoEscape_RemoveVent(Celeste_CS03_TheoEscape* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_RemoveVent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape__RemoveVent_d__9);
    Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_TheoEscape__RemoveVent_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.GivePhone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_GivePhone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack0_1__;
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack1_0__;
    Celeste_CS03_TheoEscape* stack2_0__;
} Celeste_CS03_TheoEscape_GivePhone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_TheoEscape_GivePhone(Celeste_CS03_TheoEscape* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_GivePhone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape__GivePhone_d__10);
    Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_TheoEscape__GivePhone_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_TheoEscape.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_SaveData* stack0_5__;
    Celeste_NPC03_Theo_Escaping* stack0_6__;
    Celeste_NPC03_Theo_Escaping_Grate* stack0_8__;
    System_String* stack1_1__;
    Celeste_CS03_TheoEscape* stack1_2__;
} Celeste_CS03_TheoEscape_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape_OnEnd__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string1476__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1477__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1478__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->theo;
    if (frame__.stack0_6__ == NULL) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->WasSkipped;
    if (stack0_7__ == false) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->theo;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->theoStart;
    frame__.stack0_6__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->theo;
    Celeste_NPC03_Theo_Escaping_CrawlUntilOut(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->theo;
    frame__.stack0_8__ = frame__.stack0_6__->grate;
    if (frame__.stack0_8__ == NULL) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->theo;
    frame__.stack0_8__ = frame__.stack0_6__->grate;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
IL_009a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_TheoEscape_VTABLE_DECL__ Celeste_CS03_TheoEscape_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_TheoEscape_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_TheoEscape_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_TheoEscape_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_TheoEscape_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape, "Celeste.CS03_TheoEscape", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_TheoEscape, Microsoft_Xna_Framework_Vector2, theoStart)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_TheoEscape__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape.<Cutscene>d__6

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack0_0__;
} Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_TheoEscape__Cutscene_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* local1__;
    il2c_arraytype(System_Func_IEnumerator_)* events;
    System_String* dialog;
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack0_0__;
    Celeste_CS03_TheoEscape* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack0_5__;
    System_String* stack0_6__;
    Celeste_SaveData* stack0_7__;
    Celeste_NPC03_Theo_Escaping* stack0_9__;
    Monocle_Sprite* stack0_10__;
    FMOD_Studio_EventInstance* stack0_12__;
    Celeste_TalkComponent* stack0_13__;
    Celeste_Level* stack0_14__;
    Celeste_Session* stack0_15__;
    Celeste_CS03_TheoEscape* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_Level* stack1_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_5__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_NPC03_Theo_Escaping* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack1_13__;
    Celeste_CS03_TheoEscape* stack2_0__;
    Celeste_NPC03_Theo_Escaping* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    Celeste_CS03_TheoEscape* stack3_2__;
    System_Func_IEnumerator_* stack3_3__;
} Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext(Celeste_CS03_TheoEscape__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    int32_t stack1_0__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    untyped_ptr stack1_14__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    intptr_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0096;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00dc;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0172;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01ac;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01dc;
    if ((uint32_t)stack0_1__ == 6u) goto IL_025c;
    if ((uint32_t)stack0_1__ == 7u) goto IL_02a9;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0330;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->theo;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 64.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0096:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack2_2__ = 240.0f;
    stack3_0__ = 135.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_3__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 4;
    frame__.stack0_5__ = il2c_new_array(System_Func_IEnumerator_, stack0_1__);
    frame__.stack1_5__ = frame__.stack0_5__;
    stack2_4__ = 0;
    frame__.stack3_2__ = frame__.local1__;
    stack4_1__ = (intptr_t)Celeste_CS03_TheoEscape_StopRemovingVent;
    frame__.stack3_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_2__, stack4_1__);
    il2c_array_item(frame__.stack1_5__, System_Func_IEnumerator_*, stack2_4__) = frame__.stack3_3__;
    frame__.stack1_5__ = frame__.stack0_5__;
    stack2_4__ = 1;
    frame__.stack3_2__ = frame__.local1__;
    stack4_1__ = (intptr_t)Celeste_CS03_TheoEscape_StartRemoveVent;
    frame__.stack3_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_2__, stack4_1__);
    il2c_array_item(frame__.stack1_5__, System_Func_IEnumerator_*, stack2_4__) = frame__.stack3_3__;
    frame__.stack1_5__ = frame__.stack0_5__;
    stack2_4__ = 2;
    frame__.stack3_2__ = frame__.local1__;
    stack4_1__ = (intptr_t)Celeste_CS03_TheoEscape_RemoveVent;
    frame__.stack3_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_2__, stack4_1__);
    il2c_array_item(frame__.stack1_5__, System_Func_IEnumerator_*, stack2_4__) = frame__.stack3_3__;
    frame__.stack1_5__ = frame__.stack0_5__;
    stack2_4__ = 3;
    frame__.stack3_2__ = frame__.local1__;
    stack4_1__ = (intptr_t)Celeste_CS03_TheoEscape_GivePhone;
    frame__.stack3_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_2__, stack4_1__);
    il2c_array_item(frame__.stack1_5__, System_Func_IEnumerator_*, stack2_4__) = frame__.stack3_3__;
    frame__.events = frame__.stack0_5__;
    frame__.stack0_6__ = Scan_string1479__;
    frame__.dialog = frame__.stack0_6__;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_6__ = Scan_string1477__;
    stack0_8__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_7__, frame__.stack1_6__);
    if (stack0_8__ != false) goto IL_0145;
    frame__.stack0_6__ = Scan_string1480__;
    frame__.dialog = frame__.stack0_6__;
    goto IL_015c;
IL_0145:
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_6__ = Scan_string1478__;
    stack0_8__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_7__, frame__.stack1_6__);
    if (stack0_8__ != false) goto IL_015c;
    frame__.stack0_6__ = Scan_string1482__;
    frame__.dialog = frame__.stack0_6__;
IL_015c:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.dialog;
    frame__.stack2_5__ = frame__.events;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_6__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0172:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    stack1_7__ = 1.0f;
    stack0_11__->X = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack1_6__ = Scan_string1180__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_1__);
    goto IL_0200;
IL_01cc:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01dc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack1_9__ = frame__.stack0_9__;
    stack1_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack2_2__ = 48.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_7__ = stack1_7__ + stack2_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_9__, stack1_7__);
IL_0200:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->theo;
    stack1_10__ = frame__.stack1_9__->Position;
    stack2_2__ = 2.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
    stack0_8__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_9__, stack1_10__);
    if (stack0_8__ == false) goto IL_01cc;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack1_6__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.2f;
    frame__.stack1_11__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_025c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1481__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->theo;
    stack1_10__ = frame__.stack1_9__->Position;
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack1_6__ = Scan_string1380__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.5f;
    frame__.stack1_12__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_13__ = frame__.stack0_9__->Talker;
    if (frame__.stack0_13__ == NULL) goto IL_02ce;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    frame__.stack0_13__ = frame__.stack0_9__->Talker;
    stack1_0__ = 0;
    frame__.stack0_13__->Active = (bool)stack1_0__;
IL_02ce:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->level;
    frame__.stack0_15__ = frame__.stack0_14__->Session;
    frame__.stack1_6__ = Scan_string1476__;
    stack2_4__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_15__, frame__.stack1_6__, (bool)stack2_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->theo;
    Celeste_NPC03_Theo_Escaping_CrawlUntilOut(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    frame__.stack1_4__ = frame__.stack1_13__->level;
    stack2_2__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_4__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0330:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = this__;
    frame__.stack1_4__ = frame__.stack1_13__->level;
    stack2_4__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<Cutscene>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_TheoEscape__Cutscene_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__Cutscene_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_TheoEscape__Cutscene_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__Cutscene_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape__Cutscene_d__6, "Celeste.CS03_TheoEscape+<Cutscene>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape__Cutscene_d__6), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__Cutscene_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__Cutscene_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__Cutscene_d__6, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__Cutscene_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__Cutscene_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<GivePhone>d__10

extern /* public sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32(Celeste_CS03_TheoEscape__GivePhone_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape.<GivePhone>d__10

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack0_0__;
} Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32(Celeste_CS03_TheoEscape__GivePhone_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__GivePhone_d__10_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__GivePhone_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* local1__;
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack0_0__;
    Celeste_CS03_TheoEscape* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC03_Theo_Escaping* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_CS03_TheoEscape* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    System_String* stack1_5__;
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_NPC03_Theo_Escaping* stack1_9__;
} Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext(Celeste_CS03_TheoEscape__GivePhone_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_6__;
    untyped_ptr stack1_10__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00aa;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ff;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_00cf;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_5__ = Scan_string1180__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_6__ = -1.0f;
    stack0_6__->X = stack1_6__;
    goto IL_00b1;
IL_007d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack1_9__ = frame__.stack0_4__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack2_1__ = 48.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_6__ = stack1_6__ - stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_4__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_7__ = this__;
    frame__.stack1_4__ = frame__.stack1_7__->_player_5__2;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_1__ = 24.0f;
    stack1_6__ = stack1_6__ + stack2_1__;
    if (stack0_7__ > stack1_6__) goto IL_007d;
IL_00cf:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->theo;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ff:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__GivePhone_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<GivePhone>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__GivePhone_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_TheoEscape__GivePhone_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__GivePhone_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_TheoEscape__GivePhone_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__GivePhone_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__GivePhone_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape__GivePhone_d__10, "Celeste.CS03_TheoEscape+<GivePhone>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape__GivePhone_d__10), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__GivePhone_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__GivePhone_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__GivePhone_d__10, _player_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__GivePhone_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__GivePhone_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__GivePhone_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<RemoveVent>d__9

extern /* public sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape.<RemoveVent>d__9

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack0_0__;
} Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* local1__;
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack0_0__;
    Celeste_CS03_TheoEscape* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_NPC03_Theo_Escaping* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_NPC03_Theo_Escaping_Grate* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_TheoEscape* stack1_3__;
    Celeste_NPC03_Theo_Escaping* stack1_4__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
} Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0097;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0101;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1483__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->theo;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_6__ = Scan_string1484__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0097:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_7__ = frame__.stack0_5__->grate;
    Celeste_NPC03_Theo_Escaping_Grate_Fall(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->theo;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    stack0_8__ = &frame__.stack0_6__->Scale;
    stack1_1__ = -1.0f;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0101:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<RemoveVent>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__RemoveVent_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_TheoEscape__RemoveVent_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_TheoEscape__RemoveVent_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape__RemoveVent_d__9, "Celeste.CS03_TheoEscape+<RemoveVent>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape__RemoveVent_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__RemoveVent_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__RemoveVent_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__RemoveVent_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<StartRemoveVent>d__7

extern /* public sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape.<StartRemoveVent>d__7

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack0_0__;
} Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* local1__;
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack0_0__;
    Celeste_CS03_TheoEscape* stack0_2__;
    Celeste_NPC03_Theo_Escaping* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_TheoEscape* stack1_3__;
    Celeste_NPC03_Theo_Escaping* stack1_4__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1485__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->theo;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_6__ = Scan_string1486__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, "Celeste.CS03_TheoEscape+<StartRemoveVent>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape__StartRemoveVent_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_TheoEscape

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<StopRemovingVent>d__8

extern /* public sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_TheoEscape.<StopRemovingVent>d__8

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack0_0__;
} Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape* local1__;
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack0_0__;
    Celeste_CS03_TheoEscape* stack0_2__;
    Celeste_NPC03_Theo_Escaping* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_004e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_2__ = -1.0f;
    stack0_5__->X = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, "Celeste.CS03_TheoEscape+<StopRemovingVent>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_TheoEscape__StopRemovingVent_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
