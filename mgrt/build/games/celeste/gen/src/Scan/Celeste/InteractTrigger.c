// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.InteractTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_InteractTrigger_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_InteractTrigger_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* FlagPrefix;
} Celeste_InteractTrigger_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_InteractTrigger__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_InteractTrigger_TYPE_INITIALIZER_INFORMATION__, &Celeste_InteractTrigger_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_InteractTrigger_FlagPrefix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_InteractTrigger_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_InteractTrigger__TryIntialize__();
    }
    return &Celeste_InteractTrigger_STATIC_FIELDS__.FlagPrefix;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.InteractTrigger

///////////////////////////////////////
// [3] Celeste.InteractTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InteractTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* local2__;
    Celeste_InteractTrigger* stack0_0__;
    System_Collections_Generic_List_String_* stack0_1__;
    Celeste_EntityData* stack0_3__;
    System_String* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_7__;
    Celeste_TalkComponent* stack0_10__;
    Celeste_EntityData* stack1_0__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_String* stack1_3__;
    Monocle_Hitbox* stack1_6__;
    Celeste_InteractTrigger* stack1_7__;
    Celeste_TalkComponent* stack1_8__;
    System_String* stack2_1__;
    Celeste_EntityData* stack2_2__;
    Celeste_TalkComponent* stack2_7__;
    System_String* stack3_0__;
    Celeste_TalkComponent* stack3_4__;
    Celeste_EntityData* stack4_1__;
    Celeste_InteractTrigger* stack4_3__;
    System_Action_Player_* stack4_4__;
    Celeste_EntityData* stack5_0__;
} Celeste_InteractTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InteractTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_InteractTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 drawAt;
    memset(&drawAt, 0x00, sizeof drawAt);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    uintptr_t stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    float stack2_4__;
    int32_t* stack2_5__;
    Microsoft_Xna_Framework_Rectangle stack2_6__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t* stack3_5__;
    float stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_1__;
    intptr_t stack5_2__;
    untyped_ptr stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InteractTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Events = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Events;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2273__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_4__ = frame__.stack1_0__->Width;
    stack1_5__ = (float)stack1_4__;
    frame__.stack2_2__ = data;
    stack2_3__ = frame__.stack2_2__->Height;
    stack2_4__ = (float)stack2_3__;
    stack3_1__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_4__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    stack0_2__ = 2;
    i = stack0_2__;
    goto IL_008a;
IL_005f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Events;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2985__;
    stack3_5__ = &i;
    frame__.stack3_0__ = System_Int32_ToString(stack3_5__);
    frame__.stack2_1__ = System_String_Concat__System_String_System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_3__);
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_008a:
    stack0_2__ = i;
    stack1_4__ = 100;
    if (stack0_2__ >= stack1_4__) goto IL_00cb;
    frame__.stack0_3__ = data;
    frame__.stack1_3__ = Scan_string2985__;
    stack2_5__ = &i;
    frame__.stack2_1__ = System_Int32_ToString(stack2_5__);
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_1__);
    stack0_4__ = Celeste_EntityData_Has__System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_00cb;
    frame__.stack0_3__ = data;
    frame__.stack1_3__ = Scan_string2985__;
    stack2_5__ = &i;
    frame__.stack2_1__ = System_Int32_ToString(stack2_5__);
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_5__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__, frame__.stack2_1__);
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_005f;
IL_00cb:
    stack0_6__ = &drawAt;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &drawAt;
    frame__.stack1_0__ = data;
    stack1_4__ = frame__.stack1_0__->Width;
    stack2_3__ = 2;
    stack1_4__ = stack1_4__ / stack2_3__;
    stack1_5__ = (float)stack1_4__;
    stack2_4__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_4__);
    frame__.stack0_3__ = data;
    frame__.stack0_7__ = frame__.stack0_3__->Nodes;
    stack0_8__ = (uintptr_t)frame__.stack0_7__->Length;
    if (stack0_8__ == 0) goto IL_0109;
    frame__.stack0_3__ = data;
    frame__.stack0_7__ = frame__.stack0_3__->Nodes;
    stack1_4__ = 0;
    stack0_9__ = il2c_array_item(frame__.stack0_7__, Microsoft_Xna_Framework_Vector2, stack1_4__);
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_1__);
    drawAt = stack0_9__;
IL_0109:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    frame__.stack4_1__ = data;
    stack4_2__ = frame__.stack4_1__->Width;
    frame__.stack5_0__ = data;
    stack5_1__ = frame__.stack5_0__->Height;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_6__, stack2_3__, stack3_2__, stack4_2__, stack5_1__);
    stack3_3__ = drawAt;
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_InteractTrigger_OnTalk__Celeste_Player;
    frame__.stack4_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_3__, stack5_2__);
    stack5_3__ = NULL;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_7__, stack2_6__, stack3_3__, frame__.stack4_4__, (Celeste_TalkComponent_HoverDisplay*)stack5_3__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_7__->Talker = frame__.stack2_7__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Talker;
    stack1_4__ = 0;
    frame__.stack0_10__->PlayerMustBeFacing = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InteractTrigger.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InteractTrigger_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_InteractTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    System_Collections_Generic_List_String_* stack0_6__;
    System_String* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_InteractTrigger* stack1_1__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_String* stack1_4__;
    Celeste_TheoPhone* stack1_6__;
    Celeste_InteractTrigger* stack2_0__;
    System_Collections_Generic_List_String_* stack2_1__;
    System_String* stack2_2__;
    Celeste_InteractTrigger* stack3_2__;
} Celeste_InteractTrigger_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InteractTrigger_Added__Monocle_Scene(Celeste_InteractTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_5__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InteractTrigger_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0047;
IL_0017:
    frame__.stack0_3__ = frame__.session;
    frame__.stack1_4__ = Scan_string2986__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Events;
    stack3_0__ = i;
    frame__.stack2_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_2__);
    stack0_5__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_5__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->eventIndex;
    stack2_3__ = 1;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->eventIndex = stack1_3__;
IL_0043:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_0047:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Events;
    stack1_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->eventIndex;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Events;
    stack1_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_006f;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Events;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->eventIndex;
    frame__.stack0_7__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_6__, stack1_3__);
    frame__.stack1_4__ = Scan_string2987__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_4__);
    if (stack0_5__ == false) goto IL_00c5;
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack3_1__ = 8.0f;
    stack2_4__ = stack2_4__ - stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 1.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_5__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TheoPhone);
    Celeste_TheoPhone__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_6__);
IL_00c5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.InteractTrigger.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InteractTrigger_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local1__;
    Celeste_InteractTrigger* stack0_0__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_InteractTrigger* stack1_0__;
    System_String* stack1_2__;
    System_Collections_Generic_List_String_* stack1_3__;
    Celeste_Player* stack1_5__;
    Celeste_CS03_Diary* stack1_6__;
    Celeste_CS05_SeeTheo* stack1_7__;
    Celeste_CS03_Guestbook* stack1_8__;
    Celeste_CS05_Reflection1* stack1_9__;
    Celeste_CS02_Journal* stack1_10__;
    Celeste_CS03_Memo* stack1_11__;
    Celeste_CS05_TheoPhone* stack1_12__;
    Celeste_InteractTrigger* stack2_0__;
    System_Collections_Generic_List_String_* stack2_1__;
    System_String* stack2_2__;
    Celeste_InteractTrigger* stack3_0__;
} Celeste_InteractTrigger_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InteractTrigger_OnTalk__Celeste_Player(Celeste_InteractTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t local2__ = 0;
    wchar_t local3__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    wchar_t stack0_8__;
    int32_t stack1_1__;
    float stack1_4__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack2_5__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InteractTrigger_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->used;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 1;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Events;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    frame__.stack0_4__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.local1__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local1__;
    if (frame__.stack0_4__ == NULL) goto IL_01e2;
    frame__.stack0_4__ = frame__.local1__;
    stack0_2__ = System_String_get_Length(frame__.stack0_4__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ - stack1_1__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_005b;
    if ((uint32_t)stack0_2__ == 1u) goto IL_00c8;
    if ((uint32_t)stack0_2__ == 2u) goto IL_01e2;
    if ((uint32_t)stack0_2__ == 3u) goto IL_01e2;
    if ((uint32_t)stack0_2__ == 4u) goto IL_011c;
    if ((uint32_t)stack0_2__ == 5u) goto IL_00b3;
    if ((uint32_t)stack0_2__ == 6u) goto IL_0072;
    stack0_2__ = local2__;
    stack1_1__ = 21;
    if (stack0_2__ == stack1_1__) goto IL_0107;
    goto IL_01e2;
IL_005b:
    frame__.stack0_4__ = frame__.local1__;
    stack1_1__ = 2;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_1__);
    local3__ = stack0_8__;
    stack0_8__ = local3__;
    stack1_1__ = 50;
    if (stack0_8__ == stack1_1__) goto IL_0089;
    stack0_8__ = local3__;
    stack1_1__ = 51;
    if (stack0_8__ == stack1_1__) goto IL_009e;
    goto IL_01e2;
IL_0072:
    frame__.stack0_4__ = frame__.local1__;
    stack1_1__ = 4;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_1__);
    local3__ = stack0_8__;
    stack0_8__ = local3__;
    stack1_1__ = 115;
    if (stack0_8__ == stack1_1__) goto IL_00f2;
    stack0_8__ = local3__;
    stack1_1__ = 116;
    if (stack0_8__ == stack1_1__) goto IL_00dd;
    goto IL_01e2;
IL_0089:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string2989__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_0131;
    goto IL_01e2;
IL_009e:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string2990__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_0161;
    goto IL_01e2;
IL_00b3:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string1425__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_0149;
    goto IL_01e2;
IL_00c8:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string2988__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_0176;
    goto IL_01e2;
IL_00dd:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string2987__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_018b;
    goto IL_01e2;
IL_00f2:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string1535__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_01d0;
    goto IL_01e2;
IL_0107:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string2597__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_01a9;
    goto IL_01e2;
IL_011c:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_2__ = Scan_string1534__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_01bc;
    goto IL_01e2;
IL_0131:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_CS02_Journal);
    Celeste_CS02_Journal__ctor__Celeste_Player(frame__.stack1_10__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_10__);
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    goto IL_01e2;
IL_0149:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CS03_Guestbook);
    Celeste_CS03_Guestbook__ctor__Celeste_Player(frame__.stack1_8__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_8__);
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    goto IL_01e2;
IL_0161:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_CS03_Memo);
    Celeste_CS03_Memo__ctor__Celeste_Player(frame__.stack1_11__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_11__);
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    goto IL_01e2;
IL_0176:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_CS03_Diary);
    Celeste_CS03_Diary__ctor__Celeste_Player(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_6__);
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    goto IL_01e2;
IL_018b:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack2_0__ = this__;
    stack2_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack2_5__ = stack2_4__.X;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CS05_TheoPhone);
    Celeste_CS05_TheoPhone__ctor__Celeste_Player_System_Single(frame__.stack1_12__, frame__.stack1_5__, stack2_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_12__);
    goto IL_01e2;
IL_01a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CS05_Reflection1);
    Celeste_CS05_Reflection1__ctor__Celeste_Player(frame__.stack1_9__, frame__.stack1_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_9__);
    goto IL_01e2;
IL_01bc:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    stack2_3__ = 0;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS05_SeeTheo);
    Celeste_CS05_SeeTheo__ctor__Celeste_Player_System_Int32(frame__.stack1_7__, frame__.stack1_5__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_7__);
    goto IL_01e2;
IL_01d0:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = player;
    stack2_3__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS05_SeeTheo);
    Celeste_CS05_SeeTheo__ctor__Celeste_Player_System_Int32(frame__.stack1_7__, frame__.stack1_5__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_7__);
IL_01e2:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_0249;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_2__ = Scan_string2986__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Events;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->eventIndex;
    frame__.stack2_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_1__, stack3_1__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_7__, frame__.stack1_2__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    stack2_3__ = 1;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->eventIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->eventIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Events;
    stack1_1__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_3__);
    if (stack0_2__ < stack1_1__) goto IL_0249;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->used = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack0_0__->timeout = stack1_4__;
IL_0249:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.InteractTrigger.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_InteractTrigger_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_InteractTrigger* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_InteractTrigger* stack1_0__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_String* stack1_4__;
    Celeste_InteractTrigger* stack2_1__;
    System_Collections_Generic_List_String_* stack2_2__;
    System_String* stack2_3__;
    Celeste_InteractTrigger* stack3_0__;
} Celeste_InteractTrigger_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_InteractTrigger_Update(Celeste_InteractTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_4__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_InteractTrigger_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->used;
    if (stack0_1__ == false) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timeout;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->timeout = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->timeout;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_009e;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_009e;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->eventIndex;
    stack2_4__ = 1;
    stack1_3__ = stack1_3__ + stack2_4__;
    frame__.stack0_0__->eventIndex = stack1_3__;
IL_0040:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->eventIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Events;
    stack1_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_3__ >= stack1_3__) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_4__ = Scan_string2986__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Events;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->eventIndex;
    frame__.stack2_3__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_2__, stack3_1__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_3__);
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_6__, frame__.stack1_4__);
    if (stack0_1__ != false) goto IL_0032;
IL_0085:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->eventIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Events;
    stack1_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_009e;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_009e:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_InteractTrigger_VTABLE_DECL__ Celeste_InteractTrigger_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_InteractTrigger_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_InteractTrigger_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_InteractTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_InteractTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_InteractTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_InteractTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_InteractTrigger, "Celeste.InteractTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_InteractTrigger), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_InteractTrigger, Talker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_InteractTrigger, Events)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_InteractTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_InteractTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
