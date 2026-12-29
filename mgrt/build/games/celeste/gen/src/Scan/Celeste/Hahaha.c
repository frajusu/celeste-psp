// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Hahaha

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Hahaha

///////////////////////////////////////
// [3] Celeste.Hahaha.get_Enabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_get_Enabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
} Celeste_Hahaha_get_Enabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Hahaha_get_Enabled(Celeste_Hahaha* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_get_Enabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Hahaha.set_Enabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_set_Enabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
} Celeste_Hahaha_set_Enabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha_set_Enabled__System_Boolean(Celeste_Hahaha* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    bool stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_set_Enabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    stack1_1__ = value;
    stack0_2__ = stack0_2__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_001f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->timer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->counter = stack1_0__;
IL_001f:
    frame__.stack0_0__ = this__;
    stack1_1__ = value;
    frame__.stack0_0__->enabled = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Hahaha..ctor(Microsoft.Xna.Framework.Vector2,System.String,System.Boolean,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
    System_Collections_Generic_List_Hahaha_Ha_* stack1_0__;
    System_String* stack1_3__;
} Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(Celeste_Hahaha* this__, Microsoft_Xna_Framework_Vector2 position, System_String* ifSet, bool triggerLaughSfx, System_Nullable_Vector2_ triggerLaughSfxOrigin)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_4__;
    System_Nullable_Vector2_* stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Hahaha_Ha_);
    System_Collections_Generic_List_Hahaha_Ha___ctor(frame__.stack1_0__);
    frame__.stack0_0__->has = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = ifSet;
    frame__.stack0_0__->ifSet = frame__.stack1_3__;
    stack0_1__ = triggerLaughSfx;
    if (stack0_1__ == false) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack1_4__ = triggerLaughSfx;
    frame__.stack0_0__->autoTriggerLaughSfx = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &triggerLaughSfxOrigin;
    stack1_2__ = System_Nullable_Vector2__get_Value(stack1_5__);
    frame__.stack0_0__->autoTriggerLaughOrigin = stack1_2__;
IL_0041:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Hahaha..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_2__;
    Celeste_EntityData* stack5_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack5_2__;
} Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Hahaha* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack3_2__;
    uintptr_t stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    System_Nullable_Vector2_ stack4_5__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_3__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2926__;
    frame__.stack4_0__ = Scan_string18__;
    frame__.stack2_2__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_0__ = Scan_string2927__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_0__, (bool)stack5_0__);
    frame__.stack4_1__ = data;
    frame__.stack4_2__ = frame__.stack4_1__->Nodes;
    stack4_3__ = (uintptr_t)frame__.stack4_2__->Length;
    if (stack4_3__ != 0) goto IL_0039;
    stack4_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_004b;
IL_0039:
    stack4_4__ = offset;
    frame__.stack5_1__ = data;
    frame__.stack5_2__ = frame__.stack5_1__->Nodes;
    stack6_0__ = 0;
    stack5_3__ = il2c_array_item(frame__.stack5_2__, Microsoft_Xna_Framework_Vector2, stack6_0__);
    stack4_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_4__, stack5_3__);
IL_004b:
    memset(&stack4_5__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack4_5__, stack4_4__);
    Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__, frame__.stack2_2__, stack3_2__, stack4_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Hahaha.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
    System_String* stack0_1__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_Hahaha* stack1_1__;
    System_String* stack1_2__;
} Celeste_Hahaha_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha_Added__Monocle_Scene(Celeste_Hahaha* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ifSet;
    stack0_2__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->ifSet;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_2__);
    if (stack0_2__ != false) goto IL_0038;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Hahaha.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* stack0_0__;
    System_Collections_Generic_List_Hahaha_Ha_* stack0_3__;
    Monocle_Scene* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    Celeste_Hahaha_Ha* stack0_10__;
    Monocle_Sprite* stack0_11__;
    Celeste_Hahaha* stack1_0__;
    Celeste_Hahaha_Ha* stack1_2__;
    System_String* stack1_5__;
    Celeste_Hahaha* stack3_0__;
    System_Collections_Generic_List_Hahaha_Ha_* stack3_1__;
    Celeste_Hahaha_Ha* stack3_2__;
} Celeste_Hahaha_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha_Update(Celeste_Hahaha* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    float stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Hahaha_get_Enabled(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_009b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->timer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0070;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Hahaha_Ha);
    Celeste_Hahaha_Ha__ctor(frame__.stack1_2__);
    System_Collections_Generic_List_Hahaha_Ha__Add__Celeste_Hahaha_Ha(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->counter;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->counter = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->counter;
    stack1_3__ = 3;
    if (stack0_4__ < stack1_3__) goto IL_0065;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->counter = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack0_0__->timer = stack1_1__;
    goto IL_0070;
IL_0065:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack0_0__->timer = stack1_1__;
IL_0070:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->autoTriggerLaughSfx;
    if (stack0_1__ == false) goto IL_009b;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.4f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_5__, stack1_1__);
    if (stack0_1__ == false) goto IL_009b;
    frame__.stack0_6__ = Scan_string2925__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->autoTriggerLaughOrigin;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
IL_009b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    stack0_4__ = System_Collections_Generic_List_Hahaha_Ha__get_Count(frame__.stack0_3__);
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ - stack1_3__;
    num = stack0_4__;
    goto IL_011a;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    stack1_3__ = num;
    frame__.stack0_10__ = System_Collections_Generic_List_Hahaha_Ha__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    stack0_2__ = frame__.stack0_10__->Percent;
    stack1_1__ = 1.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    stack1_3__ = num;
    System_Collections_Generic_List_Hahaha_Ha__RemoveAt__System_Int32(frame__.stack0_3__, stack1_3__);
    goto IL_0116;
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    stack1_3__ = num;
    frame__.stack0_10__ = System_Collections_Generic_List_Hahaha_Ha__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.stack0_11__ = frame__.stack0_10__->Sprite;
    frame__.stack0_11__->vptr0__->Update((Monocle_Component*)frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->has;
    stack1_3__ = num;
    frame__.stack0_10__ = System_Collections_Generic_List_Hahaha_Ha__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.stack1_2__ = frame__.stack0_10__;
    stack1_1__ = frame__.stack1_2__->Percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->has;
    stack4_0__ = num;
    frame__.stack3_2__ = System_Collections_Generic_List_Hahaha_Ha__get_Item__System_Int32(frame__.stack3_1__, stack4_0__);
    stack3_3__ = frame__.stack3_2__->Duration;
    stack2_0__ = stack2_0__ / stack3_3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_10__->Percent = stack1_1__;
IL_0116:
    stack0_4__ = num;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ - stack1_3__;
    num = stack0_4__;
IL_011a:
    stack0_4__ = num;
    stack1_3__ = 0;
    if (stack0_4__ >= stack1_3__) goto IL_00ab;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Hahaha_get_Enabled(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0157;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->ifSet;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_6__);
    if (stack0_1__ != false) goto IL_0157;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->ifSet;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_1__ == false) goto IL_0157;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
IL_0157:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Hahaha.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Hahaha_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha_Ha* ha;
    Celeste_Hahaha* stack0_0__;
    System_Collections_Generic_List_Hahaha_Ha_* stack0_1__;
    Celeste_Hahaha_Ha* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Hahaha* stack1_0__;
    Celeste_Hahaha_Ha* stack2_0__;
    Celeste_Hahaha_Ha* stack4_2__;
    Celeste_Hahaha_Ha* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Hahaha_Ha__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Hahaha_Ha__Enumerator* stack0_2___value_ptr__;
} Celeste_Hahaha_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha_Render(Celeste_Hahaha* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Hahaha_Ha__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Hahaha_Ha__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Hahaha_Ha__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    double stack4_0__;
    float stack4_1__;
    float stack5_1__;
    double stack5_2__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Hahaha_Ha__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Hahaha_Ha__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->has;
    stack0_2__ = System_Collections_Generic_List_Hahaha_Ha__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Hahaha_Render_ExceptionFilter0__)
    {
        goto IL_007e;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Hahaha_Ha__Enumerator_get_Current(stack0_3__);
        frame__.ha = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.ha;
        frame__.stack0_6__ = frame__.stack0_5__->Sprite;
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->Position;
        frame__.stack2_0__ = frame__.ha;
        stack2_1__ = frame__.stack2_0__->Percent;
        stack3_0__ = 60.0f;
        stack2_1__ = stack2_1__ * stack3_0__;
        stack3_0__ = -10.0f;
        stack4_0__ = 0.0;
        frame__.stack5_0__ = frame__.ha;
        stack5_1__ = frame__.stack5_0__->Percent;
        stack6_0__ = 13.0f;
        stack5_1__ = stack5_1__ * stack6_0__;
        stack5_2__ = (double)stack5_1__;
        stack5_2__ = System_Math_Sin__System_Double(stack5_2__);
        stack4_0__ = (double)stack4_0__ - (double)stack5_2__;
        stack4_1__ = (float)stack4_0__;
        stack5_1__ = 4.0f;
        stack4_1__ = stack4_1__ * stack5_1__;
        stack3_0__ = stack3_0__ + stack4_1__;
        frame__.stack4_2__ = frame__.ha;
        stack4_1__ = frame__.stack4_2__->Percent;
        stack5_1__ = -16.0f;
        stack4_1__ = stack4_1__ * stack5_1__;
        stack3_0__ = stack3_0__ + stack4_1__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
        frame__.stack0_6__->Position = stack1_1__;
        frame__.stack0_5__ = frame__.ha;
        frame__.stack0_6__ = frame__.stack0_5__->Sprite;
        frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    IL_007e:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Hahaha_Ha__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Hahaha_Ha__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0097);
    }
    il2c_end_try(nest0);
IL_0097:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Hahaha_VTABLE_DECL__ Celeste_Hahaha_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Hahaha_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Hahaha_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Hahaha_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Hahaha_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Hahaha, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Hahaha_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Hahaha, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Hahaha, "Celeste.Hahaha", IL2C_TYPE_REFERENCE, sizeof(Celeste_Hahaha), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Hahaha, ifSet)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Hahaha, has)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Hahaha, Microsoft_Xna_Framework_Vector2, autoTriggerLaughOrigin)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Hahaha, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Hahaha, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Hahaha

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Hahaha.Ha

extern /* public */ void Celeste_Hahaha_Ha__ctor(Celeste_Hahaha_Ha* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Hahaha.Ha

///////////////////////////////////////
// [3] Celeste.Hahaha.Ha..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Hahaha_Ha__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha_Ha* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Atlas* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_2__;
    Celeste_Hahaha_Ha* stack1_4__;
    System_String* stack2_0__;
    il2c_arraytype(System_Int32)* stack4_1__;
    il2c_arraytype(System_Int32)* stack5_0__;
} Celeste_Hahaha_Ha__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Hahaha_Ha__ctor(Celeste_Hahaha_Ha* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    int32_t stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    System_RuntimeFieldHandle stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Hahaha_Ha__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2928__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Sprite = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_2__ = Scan_string2929__;
    frame__.stack2_0__ = Scan_string2930__;
    stack3_0__ = 0.15f;
    stack4_0__ = 16;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    frame__.stack5_0__ = frame__.stack4_1__;
    stack6_0__.size__ = sizeof(Scan_declaredValue4__);
    stack6_0__.field__ = Scan_declaredValue4__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack5_0__, stack6_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_2__ = Scan_string2929__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = 0.5f;
    stack2_2__ = 0.5f;
    frame__.stack0_2__ = Monocle_Image_JustifyOrigin__System_Single_System_Single((Monocle_Image*)frame__.stack0_1__, stack1_3__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->Sprite;
    stack1_5__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack1_1__);
    stack1_3__ = (float)stack1_5__;
    stack2_2__ = 0.15f;
    stack1_3__ = stack1_3__ * stack2_2__;
    frame__.stack0_0__->Duration = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Hahaha_Ha, "Celeste.Hahaha+Ha", IL2C_TYPE_REFERENCE, sizeof(Celeste_Hahaha_Ha), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Hahaha_Ha, Sprite)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
