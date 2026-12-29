// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_PlayerLightApproach(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_Cutscene__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_WaitABit(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_SelfieSequence(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_BeerSequence(Celeste_CS06_Campfire* this__);
extern /* private */ void Celeste_CS06_Campfire_SetBloom__System_Single(Celeste_CS06_Campfire* this__, float add);
extern /* private */ void Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single(Celeste_CS06_Campfire* this__, float v);
extern /* private */ void Celeste_CS06_Campfire__SelfieSequence_b__23_0(Celeste_CS06_Campfire* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_Campfire_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_Campfire_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
    System_String* DuskBackgroundFlag;
    System_String* StarsBackgrundFlag;
} Celeste_CS06_Campfire_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_Campfire__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_Campfire_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_Campfire_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_Campfire_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_STATIC_FIELDS__.Flag;
}

System_String** Celeste_CS06_Campfire_DuskBackgroundFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_STATIC_FIELDS__.DuskBackgroundFlag;
}

System_String** Celeste_CS06_Campfire_StarsBackgrundFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_STATIC_FIELDS__.StarsBackgrundFlag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire

///////////////////////////////////////
// [3] Celeste.CS06_Campfire..ctor(Celeste.NPC,Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__ctor__Celeste_NPC_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Question* question;
    Celeste_CS06_Campfire_Question* question2;
    Celeste_CS06_Campfire_Question* question3;
    Celeste_CS06_Campfire_Question* question4;
    Celeste_CS06_Campfire_Question* question5;
    Celeste_CS06_Campfire_Question* question6;
    Celeste_CS06_Campfire_Question* question7;
    Celeste_CS06_Campfire_Question* question8;
    Celeste_CS06_Campfire_Question* question9;
    Celeste_CS06_Campfire_Question* question10;
    Celeste_CS06_Campfire_Question* question11;
    Celeste_CS06_Campfire_Question* question12;
    Celeste_CS06_Campfire_Question* question13;
    Celeste_CS06_Campfire_Question* question14;
    Celeste_CS06_Campfire_Question* question15;
    Celeste_CS06_Campfire_Question* question16;
    Celeste_CS06_Campfire* stack0_0__;
    System_String* stack0_1__;
    Celeste_CS06_Campfire_Question* stack0_2__;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* stack0_3__;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* stack1_0__;
    System_Collections_Generic_HashSet_CS06_Campfire_Question_* stack1_1__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack1_2__;
    Monocle_BitTag* stack1_4__;
    Celeste_NPC* stack1_5__;
    Celeste_Player* stack1_6__;
    System_String* stack1_7__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack2_1__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack3_0__;
    Celeste_CS06_Campfire_Question* stack5_0__;
    Celeste_CS06_Campfire_Option* stack5_1__;
    System_String* stack6_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack6_2__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack7_0__;
    Celeste_CS06_Campfire_Question* stack9_0__;
} Celeste_CS06_Campfire__ctor__Celeste_NPC_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__ctor__Celeste_NPC_Celeste_Player(Celeste_CS06_Campfire* this__, Celeste_NPC* theo, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack4_0__;
    int32_t stack6_1__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__ctor__Celeste_NPC_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 35 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___);
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option_____ctor(frame__.stack1_0__);
    frame__.stack0_0__->nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_CS06_Campfire_Question_);
    System_Collections_Generic_HashSet_CS06_Campfire_Question___ctor(frame__.stack1_1__);
    frame__.stack0_0__->asked = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CS06_Campfire_Option_);
    System_Collections_Generic_List_CS06_Campfire_Option___ctor(frame__.stack1_2__);
    frame__.stack0_0__->currentOptions = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = theo;
    frame__.stack0_0__->theo = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = player;
    frame__.stack0_0__->player = frame__.stack1_6__;
    frame__.stack0_1__ = Scan_string1556__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string931__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question2 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1557__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question3 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1558__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question4 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1559__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question5 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1560__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question6 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1561__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question7 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1562__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question8 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1563__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question9 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1564__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question10 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1565__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question11 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1566__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question12 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1567__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question13 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1215__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question14 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1568__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question15 = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string1569__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Question);
    Celeste_CS06_Campfire_Question__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    frame__.question16 = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->nodes;
    frame__.stack1_7__ = Scan_string652__;
    stack2_0__ = 14;
    frame__.stack2_1__ = il2c_new_array(Celeste_CS06_Campfire_Option, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.question;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question5;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.question2;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question9;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 2;
    frame__.stack5_0__ = frame__.question9;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question3;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 3;
    frame__.stack5_0__ = frame__.question10;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 2;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question9;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = frame__.question5;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 4;
    frame__.stack5_0__ = frame__.question11;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 2;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question10;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = frame__.question7;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 5;
    frame__.stack5_0__ = frame__.question12;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question11;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 6;
    frame__.stack5_0__ = frame__.question3;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 7;
    frame__.stack5_0__ = frame__.question4;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question3;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 8;
    frame__.stack5_0__ = frame__.question5;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 2;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question3;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = frame__.question9;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 9;
    frame__.stack5_0__ = frame__.question6;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question5;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 10;
    frame__.stack5_0__ = frame__.question7;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question6;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 11;
    frame__.stack5_0__ = frame__.question8;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question6;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 12;
    frame__.stack5_0__ = frame__.question13;
    frame__.stack6_0__ = Scan_string18__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 2;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question7;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = frame__.question11;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 13;
    frame__.stack5_0__ = frame__.question14;
    frame__.stack6_0__ = Scan_string1215__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question5;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    stack6_1__ = 2;
    frame__.stack6_2__ = il2c_new_array(Celeste_CS06_Campfire_Question, stack6_1__);
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = frame__.question7;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_0__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = frame__.question11;
    il2c_array_item(frame__.stack7_0__, Celeste_CS06_Campfire_Question*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question(frame__.stack5_1__, frame__.stack6_2__);
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Repeatable(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Add__System_String_System_Array__Celeste_CS06_Campfire_Option(frame__.stack0_3__, frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->nodes;
    frame__.stack1_7__ = Scan_string1215__;
    stack2_0__ = 2;
    frame__.stack2_1__ = il2c_new_array(Celeste_CS06_Campfire_Option, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.question16;
    frame__.stack6_0__ = Scan_string652__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack5_1__ = Celeste_CS06_Campfire_Option_Repeatable(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.question15;
    frame__.stack6_0__ = Scan_string18__;
    frame__.stack5_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire_Option);
    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(frame__.stack5_1__, frame__.stack5_0__, frame__.stack6_0__);
    il2c_array_item(frame__.stack3_0__, Celeste_CS06_Campfire_Option*, stack4_0__) = frame__.stack5_1__;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Add__System_String_System_Array__Celeste_CS06_Campfire_Option(frame__.stack0_3__, frame__.stack1_7__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Campfire.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_2__;
    Celeste_BloomRenderer* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_CS06_Campfire* stack0_5__;
    Monocle_Camera* stack0_6__;
    Celeste_NPC* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_VertexLight* stack0_9__;
    Monocle_StateMachine* stack0_10__;
    System_String* stack1_3__;
    Celeste_CS06_Campfire* stack1_4__;
    Monocle_Scene* stack1_5__;
    Monocle_EntityList* stack1_6__;
    Celeste_Plateau* stack1_7__;
    Monocle_Tracker* stack1_8__;
    Celeste_Bonfire* stack1_9__;
    Celeste_Level* stack1_10__;
    Monocle_Camera* stack1_14__;
    System_Collections_IEnumerator* stack1_15__;
    Monocle_Coroutine* stack1_16__;
    Celeste_CS06_Campfire* stack2_1__;
    Celeste_Bonfire* stack2_2__;
    Celeste_Level* stack2_4__;
} Celeste_CS06_Campfire_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_OnBegin__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_11__;
    Microsoft_Xna_Framework_Rectangle* stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    int32_t stack2_0__;
    float stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_2__ = level;
    stack1_1__ = NULL;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_2__, (System_String*)stack1_1__);
    frame__.stack0_2__ = level;
    frame__.stack0_3__ = frame__.stack0_2__->Bloom;
    stack1_2__ = 0.0f;
    frame__.stack0_3__->Base = stack1_2__;
    frame__.stack0_2__ = level;
    frame__.stack0_4__ = frame__.stack0_2__->Session;
    frame__.stack1_3__ = Scan_string1570__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_5__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_6__ = Monocle_Scene_get_Entities(frame__.stack1_5__);
    frame__.stack1_7__ = Monocle_EntityList_FindFirst_Plateau_(frame__.stack1_6__);
    frame__.stack0_5__->plateau = frame__.stack1_7__;
    frame__.stack0_5__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_8__ = Monocle_Scene_get_Tracker(frame__.stack1_5__);
    frame__.stack1_9__ = Monocle_Tracker_GetEntity_Bonfire_(frame__.stack1_8__);
    frame__.stack0_5__->bonfire = frame__.stack1_9__;
    frame__.stack0_2__ = level;
    frame__.stack0_6__ = frame__.stack0_2__->Camera;
    frame__.stack1_10__ = level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_10__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_12__);
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->bonfire;
    stack2_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 144.0f;
    stack2_3__ = stack2_3__ - stack3_0__;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_2__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_13__);
    frame__.stack0_2__ = level;
    stack1_2__ = 80.0f;
    stack2_3__ = 120.0f;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_2__, stack2_3__);
    stack2_3__ = 2.0f;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_13__, stack2_3__);
    frame__.stack0_5__ = this__;
    frame__.stack1_10__ = level;
    frame__.stack1_14__ = frame__.stack1_10__->Camera;
    stack1_13__ = Monocle_Camera_get_Position(frame__.stack1_14__);
    frame__.stack0_5__->cameraStart = stack1_13__;
    frame__.stack0_5__ = this__;
    frame__.stack0_7__ = frame__.stack0_5__->theo;
    frame__.stack1_10__ = level;
    frame__.stack1_14__ = frame__.stack1_10__->Camera;
    stack1_2__ = Monocle_Camera_get_X(frame__.stack1_14__);
    stack2_3__ = 48.0f;
    stack1_2__ = stack1_2__ - stack2_3__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_2__);
    frame__.stack0_5__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_9__ = frame__.stack1_4__->bonfire;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack2_3__ = 16.0f;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->bonfire;
    stack2_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_2__, stack2_3__);
    frame__.stack0_5__->theoCampfirePosition = stack1_13__;
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = frame__.stack0_5__->player;
    frame__.stack0_9__ = frame__.stack0_8__->Light;
    stack1_2__ = 0.0f;
    frame__.stack0_9__->Alpha = stack1_2__;
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = frame__.stack0_5__->player;
    frame__.stack1_10__ = level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_10__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_12__);
    stack2_0__ = 40;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_2__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_8__, stack1_2__);
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = frame__.stack0_5__->player;
    frame__.stack0_10__ = frame__.stack0_8__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_5__ = this__;
    frame__.stack0_8__ = frame__.stack0_5__->player;
    frame__.stack0_10__ = frame__.stack0_8__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_10__->Locked = (bool)stack1_0__;
    frame__.stack0_5__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_9__ = frame__.stack1_4__->bonfire;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack2_3__ = 20.0f;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->bonfire;
    stack2_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_2__, stack2_3__);
    frame__.stack0_5__->playerCampfirePosition = stack1_13__;
    frame__.stack0_2__ = level;
    frame__.stack0_4__ = frame__.stack0_2__->Session;
    frame__.stack1_3__ = Scan_string1571__;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_1__ == false) goto IL_01a5;
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->WasSkipped = (bool)stack1_0__;
    frame__.stack0_2__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_2__);
    frame__.stack0_2__ = level;
    Celeste_Level_EndCutscene(frame__.stack0_2__);
    frame__.stack0_5__ = this__;
    frame__.stack1_10__ = level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_5__, frame__.stack1_10__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_01a5:
    frame__.stack0_5__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = level;
    frame__.stack1_15__ = Celeste_CS06_Campfire_Cutscene__Celeste_Level(frame__.stack1_4__, frame__.stack2_4__);
    stack2_0__ = 1;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_15__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.PlayerLightApproach()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_PlayerLightApproach_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack0_1__;
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack1_0__;
    Celeste_CS06_Campfire* stack2_0__;
} Celeste_CS06_Campfire_PlayerLightApproach_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Campfire_PlayerLightApproach(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_PlayerLightApproach_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire__PlayerLightApproach_d__20);
    Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Campfire__PlayerLightApproach_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__Cutscene_d__21* stack0_1__;
    Celeste_CS06_Campfire__Cutscene_d__21* stack1_0__;
    Celeste_CS06_Campfire* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_Campfire_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Campfire_Cutscene__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire__Cutscene_d__21);
    Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Campfire__Cutscene_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.WaitABit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_WaitABit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__WaitABit_d__22* stack0_1__;
} Celeste_CS06_Campfire_WaitABit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Campfire_WaitABit(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_WaitABit_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire__WaitABit_d__22);
    Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Campfire__WaitABit_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.SelfieSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_SelfieSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack0_1__;
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack1_0__;
    Celeste_CS06_Campfire* stack2_0__;
} Celeste_CS06_Campfire_SelfieSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Campfire_SelfieSequence(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_SelfieSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire__SelfieSequence_d__23);
    Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Campfire__SelfieSequence_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.BeerSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_BeerSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__BeerSequence_d__24* stack0_1__;
} Celeste_CS06_Campfire_BeerSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Campfire_BeerSequence(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_BeerSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire__BeerSequence_d__24);
    Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Campfire__BeerSequence_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Campfire.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire___c__DisplayClass25_0* CS___8__locals0;
    Celeste_FadeWipe* fadeWipe;
    Celeste_CS06_Campfire* stack0_0__;
    Celeste_CS06_Campfire___c__DisplayClass25_0* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_FadeWipe* stack0_4__;
    Celeste_Selfie* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_Bonfire* stack0_7__;
    Celeste_NPC* stack0_8__;
    Monocle_Sprite* stack0_9__;
    Celeste_Player* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Monocle_StateMachine* stack0_13__;
    Monocle_Camera* stack0_14__;
    Celeste_Level* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_CS06_Campfire___c__DisplayClass25_0* stack1_6__;
    System_Action_Single_* stack1_7__;
    System_String* stack1_8__;
    Celeste_StarJumpController* stack1_9__;
    Celeste_CS06_Campfire* stack1_10__;
    Celeste_NPC* stack1_11__;
    Celeste_CS06_StarJumpEnd* stack1_12__;
    Celeste_FlyFeather* stack1_13__;
    Monocle_Sprite* stack1_14__;
    Celeste_Player* stack1_15__;
    Celeste_FadeWipe* stack2_2__;
    Celeste_CS06_Campfire* stack2_5__;
    Celeste_Player* stack2_6__;
    Celeste_CS06_Campfire* stack3_0__;
    Celeste_CS06_Campfire* stack4_0__;
} Celeste_CS06_Campfire_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_OnEnd__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ != false) goto IL_0066;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_CS06_Campfire___c__DisplayClass25_0);
    Celeste_CS06_Campfire___c__DisplayClass25_0__ctor(frame__.stack0_2__);
    frame__.CS___8__locals0 = frame__.stack0_2__;
    frame__.stack0_3__ = level;
    stack1_0__ = 160.0f;
    stack2_0__ = 120.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_3__, stack1_1__, stack2_0__);
    frame__.stack0_3__ = level;
    stack1_2__ = 1;
    stack2_1__ = NULL;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_2__, (System_Action*)stack2_1__);
    frame__.fadeWipe = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.fadeWipe;
    stack1_0__ = 3.0f;
    frame__.stack0_4__->Duration = stack1_0__;
    frame__.stack0_2__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = level;
    frame__.stack2_2__ = frame__.fadeWipe;
    stack2_0__ = frame__.stack2_2__->Duration;
    frame__.stack1_4__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_3__);
    frame__.stack0_2__->zoom = frame__.stack1_5__;
    frame__.stack0_4__ = frame__.fadeWipe;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    stack2_4__ = (intptr_t)Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_6__, stack2_4__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_7__;
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->selfie;
    if (frame__.stack0_5__ == NULL) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->selfie;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_0079:
    frame__.stack0_3__ = level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    frame__.stack1_8__ = Scan_string1571__;
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_8__, (bool)stack2_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    frame__.stack1_8__ = Scan_string1572__;
    stack2_3__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_8__, (bool)stack2_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    frame__.stack1_8__ = Scan_string1570__;
    stack2_3__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_8__, (bool)stack2_3__);
    frame__.stack0_3__ = level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    stack1_2__ = 1;
    frame__.stack0_6__->Dreaming = (bool)stack1_2__;
    frame__.stack0_3__ = level;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_StarJumpController);
    Celeste_StarJumpController__ctor(frame__.stack1_9__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_3__ = level;
    frame__.stack1_10__ = this__;
    frame__.stack1_11__ = frame__.stack1_10__->theo;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->player;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->playerCampfirePosition;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->cameraStart;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CS06_StarJumpEnd);
    Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_12__, frame__.stack1_11__, frame__.stack2_6__, stack3_1__, stack4_1__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_3__ = level;
    frame__.stack1_3__ = level;
    stack1_1__ = Celeste_Level_get_LevelOffset(frame__.stack1_3__);
    stack2_0__ = 272.0f;
    stack3_2__ = 2616.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_0__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_7__);
    stack2_3__ = 0;
    stack3_3__ = 0;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_FlyFeather);
    Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack1_13__, stack1_1__, (bool)stack2_3__, (bool)stack3_3__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    Celeste_CS06_Campfire_SetBloom__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bonfire;
    stack1_2__ = 0;
    frame__.stack0_7__->Activated = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bonfire;
    stack1_2__ = 1;
    Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(frame__.stack0_7__, (Celeste_Bonfire_Mode)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->theo;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    frame__.stack1_8__ = Scan_string1215__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_8__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->theo;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    frame__.stack1_10__ = this__;
    frame__.stack1_11__ = frame__.stack1_10__->theo;
    frame__.stack1_14__ = frame__.stack1_11__->Sprite;
    stack1_2__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack1_14__);
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_9__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->theo;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    stack1_0__ = 1.0f;
    stack0_10__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->theo;
    frame__.stack1_10__ = this__;
    stack1_1__ = frame__.stack1_10__->theoCampfirePosition;
    frame__.stack0_8__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    frame__.stack0_12__ = frame__.stack0_11__->Sprite;
    frame__.stack1_8__ = Scan_string1573__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_8__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    frame__.stack1_10__ = this__;
    stack1_1__ = frame__.stack1_10__->playerCampfirePosition;
    frame__.stack0_11__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    frame__.stack0_13__ = frame__.stack0_11__->StateMachine;
    stack1_2__ = 0;
    frame__.stack0_13__->Locked = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    frame__.stack0_13__ = frame__.stack0_11__->StateMachine;
    stack1_2__ = 15;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_13__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_11__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    stack1_2__ = -1;
    frame__.stack0_11__->Facing = (Celeste_Facings)stack1_2__;
    frame__.stack0_3__ = level;
    frame__.stack0_14__ = frame__.stack0_3__->Camera;
    frame__.stack1_10__ = this__;
    frame__.stack1_15__ = frame__.stack1_10__->player;
    stack1_1__ = Celeste_Player_get_CameraTarget(frame__.stack1_15__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_14__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_022a;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->player;
    frame__.stack0_13__ = frame__.stack0_11__->StateMachine;
    stack1_2__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_13__, stack1_2__);
IL_022a:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.SetBloom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_SetBloom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_BloomRenderer* stack0_3__;
    Celeste_CS06_Campfire* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_AreaData* stack1_3__;
} Celeste_CS06_Campfire_SetBloom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_SetBloom__System_Single(Celeste_CS06_Campfire* this__, float add)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_SetBloom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack1_0__ = add;
    frame__.stack0_2__->BloomBaseAdd = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_3__ = frame__.stack0_1__->Bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_2__);
    stack1_0__ = frame__.stack1_3__->BloomBase;
    stack2_0__ = add;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->Base = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Campfire.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* stack0_0__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack0_1__;
    Celeste_CS06_Campfire_Option* stack0_3__;
    Celeste_CS06_Campfire* stack1_0__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack1_1__;
    Celeste_CS06_Campfire_Option* stack1_3__;
    Celeste_CS06_Campfire* stack2_1__;
} Celeste_CS06_Campfire_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Update(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_2__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentOptions;
    if (frame__.stack0_1__ == NULL) goto IL_006b;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_005d;
IL_000c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentOptions;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    Celeste_CS06_Campfire_Option_Update(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentOptions;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->currentOptions;
    stack2_0__ = i;
    frame__.stack1_3__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_4__ = frame__.stack1_3__->Highlight;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->currentOptionIndex;
    stack3_0__ = i;
    stack2_0__ = (int32_t)stack2_0__ == (int32_t)stack3_0__;
    stack2_2__ = (float)stack2_0__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_1__);
    frame__.stack0_3__->Highlight = stack1_4__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_005d:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->currentOptions;
    stack1_2__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_000c;
IL_006b:
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Campfire.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS06_Campfire_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* stack0_0__;
    Celeste_Level* stack0_1__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack0_3__;
    Celeste_CS06_Campfire_Option* stack0_8__;
    Celeste_CS06_Campfire* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_CS06_Campfire_Option__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_CS06_Campfire_Option__Enumerator* stack0_7___value_ptr__;
} Celeste_CS06_Campfire_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Render(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile System_Collections_Generic_List_CS06_Campfire_Option__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_CS06_Campfire_Option__Enumerator* stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    System_Collections_Generic_List_CS06_Campfire_Option__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CS06_Campfire_Option__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CS06_Campfire_Option__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    stack0_2__ = frame__.stack0_1__->Paused;
    if (stack0_2__ != false) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->currentOptions;
    if (frame__.stack0_3__ != NULL) goto IL_0016;
IL_0015:
    il2c_return_unlink(&frame__);
IL_0016:
    stack0_5__ = 0;
    num = stack0_5__;
    stack0_6__ = &position;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->currentOptions;
    stack0_7__ = System_Collections_Generic_List_CS06_Campfire_Option__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_7__;
    il2c_try(nest0, Celeste_CS06_Campfire_Render_ExceptionFilter0__)
    {
        goto IL_005e;
    IL_002e:
        stack0_4__ = &local2__;
        frame__.stack0_8__ = System_Collections_Generic_List_CS06_Campfire_Option__Enumerator_get_Current(stack0_4__);
        stack1_0__ = 260.0f;
        stack2_0__ = 120.0f;
        stack3_0__ = 160.0f;
        stack4_0__ = num;
        stack4_1__ = (float)stack4_0__;
        stack3_0__ = stack3_0__ * stack4_1__;
        stack2_0__ = stack2_0__ + stack3_0__;
        memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
        position = stack1_1__;
        stack1_1__ = position;
        frame__.stack2_1__ = this__;
        stack2_0__ = frame__.stack2_1__->optionEase;
        Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, stack1_1__, stack2_0__);
        stack0_5__ = num;
        stack1_2__ = 1;
        stack0_5__ = stack0_5__ + stack1_2__;
        num = stack0_5__;
    IL_005e:
        stack0_4__ = &local2__;
        stack0_2__ = System_Collections_Generic_List_CS06_Campfire_Option__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_002e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_CS06_Campfire_Option__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0077);
    }
    il2c_end_try(nest0);
IL_0077:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>b__21_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* stack0_0__;
    Celeste_NPC* stack0_1__;
    Monocle_Sprite* stack0_2__;
} Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single(Celeste_CS06_Campfire* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->theo;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = 0.1f;
    stack4_0__ = v;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_2__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>b__23_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_b__23_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* stack0_0__;
    Celeste_NPC* stack0_1__;
    Monocle_Sprite* stack0_2__;
} Celeste_CS06_Campfire__SelfieSequence_b__23_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__SelfieSequence_b__23_0(Celeste_CS06_Campfire* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_b__23_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->theo;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_0__ = -1.0f;
    stack0_3__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS06_Campfire_VTABLE_DECL__ Celeste_CS06_Campfire_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS06_Campfire_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS06_Campfire_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_Campfire_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_Campfire_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_Campfire_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_Campfire_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire, "Celeste.CS06_Campfire", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire), Celeste_CutsceneEntity, 11, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, bonfire)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, plateau)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_Campfire, Microsoft_Xna_Framework_Vector2, cameraStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_Campfire, Microsoft_Xna_Framework_Vector2, playerCampfirePosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_Campfire, Microsoft_Xna_Framework_Vector2, theoCampfirePosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, selfie)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, asked)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire, currentOptions)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS06_Campfire.Option

extern float* Celeste_CS06_Campfire_Option_Width_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Width_REF__ (Celeste_CS06_Campfire_Option_Width_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_Height_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Height_REF__ (Celeste_CS06_Campfire_Option_Height_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_Padding_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Padding_REF__ (Celeste_CS06_Campfire_Option_Padding_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_TextScale_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_TextScale_REF__ (Celeste_CS06_Campfire_Option_TextScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.Option

extern /* public */ void Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(Celeste_CS06_Campfire_Option* this__, Celeste_CS06_Campfire_Question* question, System_String* go);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* onlyAppearIfAsked);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* doNotAppearIfAsked);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Repeatable(Celeste_CS06_Campfire_Option* this__);
extern /* public */ bool Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question_(Celeste_CS06_Campfire_Option* this__, System_Collections_Generic_HashSet_CS06_Campfire_Question_* asked);
extern /* public */ void Celeste_CS06_Campfire_Option_Update(Celeste_CS06_Campfire_Option* this__);
extern /* public */ void Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_CS06_Campfire_Option* this__, Microsoft_Xna_Framework_Vector2 position, float ease);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS06_Campfire_Option_Width = 0.0f;
static float Celeste_CS06_Campfire_Option_Height = 0.0f;
static float Celeste_CS06_Campfire_Option_Padding = 0.0f;
static float Celeste_CS06_Campfire_Option_TextScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_Campfire_Option__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CS06_Campfire_Option_Width_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire_Option__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_Option_Width;
}

float* Celeste_CS06_Campfire_Option_Height_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire_Option__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_Option_Height;
}

float* Celeste_CS06_Campfire_Option_Padding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire_Option__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_Option_Padding;
}

float* Celeste_CS06_Campfire_Option_TextScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Campfire_Option_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Campfire_Option__TryIntialize__();
    }
    return &Celeste_CS06_Campfire_Option_TextScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.Option

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option..ctor(Celeste.CS06_Campfire.Question,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
    Celeste_CS06_Campfire_Question* stack1_0__;
    System_String* stack1_1__;
} Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(Celeste_CS06_Campfire_Option* this__, Celeste_CS06_Campfire_Question* question, System_String* go)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = question;
    frame__.stack0_0__->Question = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = go;
    frame__.stack0_0__->Goto = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.Require(System.Array<Celeste.CS06_Campfire.Question>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack1_1__;
    System_Collections_Generic_List_CS06_Campfire_Question_* stack1_2__;
} Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* onlyAppearIfAsked)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = onlyAppearIfAsked;
    frame__.stack1_1__ = System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question(frame__.stack1_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CS06_Campfire_Question_);
    System_Collections_Generic_List_CS06_Campfire_Question___ctor__System_Collections_Generic_IEnumerable_CS06_Campfire_Question_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_CS06_Campfire_Question_, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, frame__.stack1_1__));
    frame__.stack0_0__->OnlyAppearIfAsked = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.ExcludedBy(System.Array<Celeste.CS06_Campfire.Question>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack1_1__;
    System_Collections_Generic_List_CS06_Campfire_Question_* stack1_2__;
} Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* doNotAppearIfAsked)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = doNotAppearIfAsked;
    frame__.stack1_1__ = System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question(frame__.stack1_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CS06_Campfire_Question_);
    System_Collections_Generic_List_CS06_Campfire_Question___ctor__System_Collections_Generic_IEnumerable_CS06_Campfire_Question_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_CS06_Campfire_Question_, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, frame__.stack1_1__));
    frame__.stack0_0__->DoNotAppearIfAsked = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.Repeatable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_Repeatable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
} Celeste_CS06_Campfire_Option_Repeatable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Repeatable(Celeste_CS06_Campfire_Option* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_Repeatable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->CanRepeat = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.CanAsk(System.Collections.Generic.HashSet(CS06_Campfire+Question))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Question* item;
    Celeste_CS06_Campfire_Question* item2;
    Celeste_CS06_Campfire_Option* stack0_0__;
    System_Collections_Generic_HashSet_CS06_Campfire_Question_* stack0_2__;
    System_Collections_Generic_List_CS06_Campfire_Question_* stack0_5__;
    Celeste_CS06_Campfire_Question* stack0_7__;
    Celeste_CS06_Campfire_Option* stack1_0__;
    Celeste_CS06_Campfire_Question* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_CS06_Campfire_Question__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_CS06_Campfire_Question__Enumerator* stack0_6___value_ptr__;
} Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question_(Celeste_CS06_Campfire_Option* this__, System_Collections_Generic_HashSet_CS06_Campfire_Question_* asked)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_CS06_Campfire_Question__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;
    volatile bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    System_Collections_Generic_List_CS06_Campfire_Question__Enumerator* stack0_4__;
    System_Collections_Generic_List_CS06_Campfire_Question__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CS06_Campfire_Question__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CS06_Campfire_Question__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->CanRepeat;
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_2__ = asked;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Question;
    stack0_1__ = System_Collections_Generic_HashSet_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0018;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnlyAppearIfAsked;
    if (frame__.stack0_5__ == NULL) goto IL_005f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnlyAppearIfAsked;
    stack0_6__ = System_Collections_Generic_List_CS06_Campfire_Question__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__ExceptionFilter0__)
    {
        goto IL_0046;
    IL_002e:
        stack0_4__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_7__;
        frame__.stack0_2__ = asked;
        frame__.stack1_1__ = frame__.item;
        stack0_1__ = System_Collections_Generic_HashSet_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question(frame__.stack0_2__, frame__.stack1_1__);
        if (stack0_1__ != false) goto IL_0046;
        stack0_3__ = 0;
        local2__ = (bool)stack0_3__;
        il2c_leave(nest0, 2);
    IL_0046:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_002e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005f);
        il2c_leave_bind(nest0, 2, IL_00ae);
    }
    il2c_end_try(nest0);
IL_005f:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DoNotAppearIfAsked;
    if (frame__.stack0_5__ == NULL) goto IL_00ac;
    stack0_3__ = 1;
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DoNotAppearIfAsked;
    stack0_6__ = System_Collections_Generic_List_CS06_Campfire_Question__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question__ExceptionFilter1__)
    {
        goto IL_008e;
    IL_0077:
        stack0_4__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_7__;
        frame__.stack0_2__ = asked;
        frame__.stack1_1__ = frame__.item2;
        stack0_1__ = System_Collections_Generic_HashSet_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question(frame__.stack0_2__, frame__.stack1_1__);
        if (stack0_1__ != false) goto IL_008e;
        stack0_3__ = 0;
        flag = (bool)stack0_3__;
        il2c_leave(nest0, 1);
    IL_008e:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0077;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_CS06_Campfire_Question__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a7);
    }
    il2c_end_try(nest0);
IL_00a7:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_00ac;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00ac:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00ae:
    stack0_1__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
    Celeste_CS06_Campfire_Question* stack0_1__;
    Monocle_Sprite* stack0_2__;
} Celeste_CS06_Campfire_Option_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Option_Update(Celeste_CS06_Campfire_Option* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Question;
    frame__.stack0_2__ = frame__.stack0_1__->Portrait;
    frame__.stack0_2__->vptr0__->Update((Monocle_Component*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Option.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Monocle_Atlas* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_CS06_Campfire_Option* stack0_7__;
    Celeste_CS06_Campfire_Question* stack0_8__;
    Celeste_SaveData* stack0_10__;
    Monocle_Sprite* stack0_14__;
    Celeste_FancyText_Text* stack0_15__;
    Celeste_CS06_Campfire_Option* stack1_1__;
    Celeste_CS06_Campfire_Question* stack1_4__;
    System_String* stack1_5__;
    Celeste_CS06_Campfire_Option* stack3_2__;
    Celeste_CS06_Campfire_Question* stack3_3__;
} Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_CS06_Campfire_Option* this__, Microsoft_Xna_Framework_Vector2 position, float ease)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float alpha = 0.0f;
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Celeste_Facings facings;
    memset(&facings, 0x00, sizeof facings);
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 justify;
    memset(&justify, 0x00, sizeof justify);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Celeste_Facings stack0_9__;
    Celeste_Assists* stack0_11__;
    bool stack0_12__;
    int32_t stack0_13__;
    float stack1_0__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Celeste_Facings stack1_7__;
    int32_t stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_CubeOut_REF__;
    stack1_0__ = ease;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_0__);
    num = stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Highlight;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_0__);
    num2 = stack0_1__;
    stack0_2__ = &position;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = -32.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    stack0_2__ = &position;
    stack0_3__ = &stack0_2__->X;
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = num2;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Gray();
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = num2;
    stack0_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_3__, stack2_0__);
    stack1_0__ = num;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    color = stack0_4__;
    stack0_1__ = 0.6f;
    stack1_0__ = 1.0f;
    stack2_0__ = num2;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
    stack1_0__ = num;
    stack0_1__ = stack0_1__ * stack1_0__;
    alpha = stack0_1__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.5f;
    stack2_0__ = num2;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    val = stack0_4__;
    frame__.stack0_5__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->Question;
    frame__.stack1_5__ = frame__.stack1_4__->Textbox;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_5__);
    stack1_6__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_6__, stack2_1__, stack3_1__);
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    stack0_9__ = frame__.stack0_8__->PortraitSide;
    facings = stack0_9__;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_10__ == NULL) goto IL_00d6;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    stack0_11__ = &frame__.stack0_10__->Assists;
    stack0_12__ = stack0_11__->MirrorMode;
    if (stack0_12__ == false) goto IL_00d6;
    stack0_13__ = 0;
    stack1_7__ = facings;
    stack0_13__ = stack0_13__ - stack1_7__;
    facings = (Celeste_Facings)stack0_13__;
IL_00d6:
    stack0_1__ = 100.0f;
    num3 = stack0_1__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = num3;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Question;
    stack3_0__ = frame__.stack3_3__->PortraitSize;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    frame__.stack0_14__->Scale = stack1_6__;
    stack0_9__ = facings;
    stack1_8__ = 1;
    if (stack0_9__ != stack1_8__) goto IL_0158;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    stack1_6__ = position;
    stack2_0__ = 1380.0f;
    stack3_0__ = num3;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 70.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    frame__.stack0_14__->Position = stack1_6__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    stack0_2__ = &frame__.stack0_14__->Scale;
    stack0_3__ = &stack0_2__->X;
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = -1.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_3__ = stack1_0__;
    goto IL_0186;
IL_0158:
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    stack1_6__ = position;
    stack2_0__ = 20.0f;
    stack3_0__ = num3;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 70.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    frame__.stack0_14__->Position = stack1_6__;
IL_0186:
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    stack1_3__ = val;
    stack2_0__ = num;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_14__->Color = stack1_3__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_14__ = frame__.stack0_8__->Portrait;
    frame__.stack0_14__->vptr0__->Render((Monocle_Component*)frame__.stack0_14__);
    stack0_1__ = 140.0f;
    stack1_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_0__ = 0.7f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ / stack1_0__;
    num4 = stack0_1__;
    stack0_2__ = &position2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &position2;
    stack1_0__ = 0.0f;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 70.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &justify;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &justify;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.5f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_9__ = facings;
    stack1_8__ = 1;
    if (stack0_9__ != stack1_8__) goto IL_0232;
    stack0_2__ = &justify;
    stack1_0__ = 1.0f;
    stack0_2__->X = stack1_0__;
    stack0_2__ = &position2;
    stack1_6__ = position;
    stack1_0__ = stack1_6__.X;
    stack2_0__ = 1400.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 20.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__->X = stack1_0__;
    goto IL_024b;
IL_0232:
    stack0_2__ = &position2;
    stack1_6__ = position;
    stack1_0__ = stack1_6__.X;
    stack2_0__ = 20.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->X = stack1_0__;
IL_024b:
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Question;
    frame__.stack0_15__ = frame__.stack0_8__->AskText;
    stack1_6__ = position2;
    stack2_1__ = justify;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.7f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_0__);
    stack4_0__ = alpha;
    stack5_0__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_15__, stack1_6__, stack2_1__, stack3_4__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire_Option, "Celeste.CS06_Campfire+Option", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire_Option), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Option, Question)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Option, Goto)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Option, OnlyAppearIfAsked)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Option, DoNotAppearIfAsked)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.Question

extern /* public */ void Celeste_CS06_Campfire_Question__ctor__System_String(Celeste_CS06_Campfire_Question* this__, System_String* id);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.Question

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.Question..ctor(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS06_Campfire_Question__ctor__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire_Question__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Node* node;
    Celeste_FancyText_Portrait* portrait;
    System_Xml_XmlElement* xML;
    Celeste_CS06_Campfire_Question* stack0_0__;
    Celeste_FancyText_Text* stack0_2__;
    System_Collections_Generic_List_FancyText_Node_* stack0_3__;
    Celeste_FancyText_Node* stack0_7__;
    Celeste_FancyText_Portrait* stack0_8__;
    Monocle_Sprite* stack0_9__;
    Monocle_SpriteBank* stack0_10__;
    Monocle_SpriteData* stack0_11__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_12__;
    Monocle_SpriteDataSource* stack0_13__;
    System_Xml_XmlElement* stack0_14__;
    System_String* stack1_0__;
    Celeste_CS06_Campfire_Question* stack1_1__;
    Celeste_FancyText_Text* stack1_2__;
    Monocle_SpriteBank* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Celeste_FancyText_Portrait* stack1_5__;
    System_Xml_XmlElement* stack1_7__;
    System_String* stack2_0__;
    Celeste_FancyText_Portrait* stack2_3__;
    System_String* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_FancyText_Node__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_FancyText_Node__Enumerator* stack0_4___value_ptr__;
} Celeste_CS06_Campfire_Question__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire_Question__ctor__System_String(Celeste_CS06_Campfire_Question* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t maxLineWidth = 0;
    volatile System_Nullable_Color_ local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_FancyText_Node__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_FancyText_Node__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_FancyText_Node__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack1_6__;
    float stack1_8__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack4_0__;
    System_Nullable_Color_* stack5_0__;
    System_Nullable_Color_ stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire_Question__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_FancyText_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FancyText_Node__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = 1828;
    maxLineWidth = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1574__;
    frame__.stack2_0__ = id;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Ask = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1575__;
    frame__.stack2_0__ = id;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Answer = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->Ask;
    stack2_1__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_1__);
    stack2_2__ = maxLineWidth;
    stack3_0__ = -1;
    stack4_0__ = 1.0f;
    stack5_0__ = &local1__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Color_));
    stack5_1__ = local1__;
    stack6_0__ = NULL;
    frame__.stack1_2__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_0__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_0__->AskText = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->AskText;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack0_4__ = System_Collections_Generic_List_FancyText_Node__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Celeste_CS06_Campfire_Question__ctor__System_String_ExceptionFilter0__)
    {
        goto IL_011c;
    IL_006c:
        stack0_5__ = &local2__;
        frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__Enumerator_get_Current(stack0_5__);
        frame__.node = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.node;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_Portrait);
        if (frame__.stack0_8__ == NULL) goto IL_011c;
        frame__.stack0_7__ = frame__.node;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_Portrait);
        frame__.portrait = frame__.stack0_8__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
        frame__.stack2_3__ = frame__.portrait;
        frame__.stack2_0__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack2_3__);
        frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
        frame__.stack0_0__->Portrait = frame__.stack1_4__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->Portrait;
        frame__.stack1_5__ = frame__.portrait;
        frame__.stack1_0__ = Celeste_FancyText_Portrait_get_IdleAnimation(frame__.stack1_5__);
        stack2_2__ = 0;
        stack3_0__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_0__, (bool)stack2_2__, (bool)stack3_0__);
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = frame__.portrait;
        stack1_6__ = frame__.stack1_5__->Side;
        frame__.stack0_0__->PortraitSide = (Celeste_Facings)stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = Scan_string1576__;
        frame__.stack2_3__ = frame__.portrait;
        frame__.stack2_0__ = frame__.stack2_3__->Sprite;
        frame__.stack3_1__ = Scan_string1577__;
        frame__.stack1_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_1__);
        frame__.stack0_0__->Textbox = frame__.stack1_0__;
        frame__.stack0_10__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
        frame__.stack1_5__ = frame__.portrait;
        frame__.stack1_0__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack1_5__);
        frame__.stack0_11__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_10__, frame__.stack1_0__);
        frame__.stack0_12__ = frame__.stack0_11__->Sources;
        stack1_6__ = 0;
        frame__.stack0_13__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack0_12__, stack1_6__);
        frame__.stack0_14__ = frame__.stack0_13__->XML;
        frame__.xML = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.xML;
        if (frame__.stack0_14__ == NULL) goto IL_0128;
        frame__.stack0_0__ = this__;
        frame__.stack1_7__ = frame__.xML;
        frame__.stack2_0__ = Scan_string531__;
        stack3_0__ = 160;
        stack1_6__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(frame__.stack1_7__, frame__.stack2_0__, stack3_0__);
        stack1_8__ = (float)stack1_6__;
        frame__.stack0_0__->PortraitSize = stack1_8__;
        il2c_leave(nest0, 0);
    IL_011c:
        stack0_5__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_FancyText_Node__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_006c;
    IL_0128:
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_FancyText_Node__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0138);
    }
    il2c_end_try(nest0);
IL_0138:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire_Question, "Celeste.CS06_Campfire+Question", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire_Question), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Question, Ask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Question, Answer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Question, Textbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Question, AskText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire_Question, Portrait)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS06_Campfire_Question, Celeste_Facings, PortraitSide)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_CS06_Campfire___c__DisplayClass25_0__ctor(Celeste_CS06_Campfire___c__DisplayClass25_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<>c__DisplayClass25_0

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<>c__DisplayClass25_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire___c__DisplayClass25_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire___c__DisplayClass25_0* stack0_0__;
} Celeste_CS06_Campfire___c__DisplayClass25_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire___c__DisplayClass25_0__ctor(Celeste_CS06_Campfire___c__DisplayClass25_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire___c__DisplayClass25_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<>c__DisplayClass25_0.<OnEnd>b__0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire___c__DisplayClass25_0* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single(Celeste_CS06_Campfire___c__DisplayClass25_0* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->zoom;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire___c__DisplayClass25_0, "Celeste.CS06_Campfire+<>c__DisplayClass25_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire___c__DisplayClass25_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire___c__DisplayClass25_0, zoom)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<BeerSequence>d__24

extern /* public sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32(Celeste_CS06_Campfire__BeerSequence_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24_System_IDisposable_Dispose(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<BeerSequence>d__24

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__BeerSequence_d__24* stack0_0__;
} Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32(Celeste_CS06_Campfire__BeerSequence_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__BeerSequence_d__24_System_IDisposable_Dispose(Celeste_CS06_Campfire__BeerSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__BeerSequence_d__24* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext(Celeste_CS06_Campfire__BeerSequence_d__24* this__)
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

    Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__BeerSequence_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__BeerSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<BeerSequence>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__BeerSequence_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Campfire__BeerSequence_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__BeerSequence_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Campfire__BeerSequence_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__BeerSequence_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__BeerSequence_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire__BeerSequence_d__24, "Celeste.CS06_Campfire+<BeerSequence>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire__BeerSequence_d__24), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__BeerSequence_d__24, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__BeerSequence_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__BeerSequence_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__BeerSequence_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<Cutscene>d__21

extern /* public sealed */ void Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32(Celeste_CS06_Campfire__Cutscene_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__Cutscene_d__21_System_IDisposable_Dispose(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<Cutscene>d__21

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__Cutscene_d__21* stack0_0__;
} Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32(Celeste_CS06_Campfire__Cutscene_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<Cutscene>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__Cutscene_d__21_System_IDisposable_Dispose(Celeste_CS06_Campfire__Cutscene_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* local1__;
    Monocle_Coroutine* component;
    System_String* text;
    Celeste_FadeWipe* fadeWipe;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* local6__;
    Celeste_CS06_Campfire_Option* option;
    Celeste_CS06_Campfire__Cutscene_d__21* stack0_0__;
    Celeste_CS06_Campfire* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Level* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_Bonfire* stack0_11__;
    Monocle_Coroutine* stack0_12__;
    Celeste_NPC* stack0_13__;
    Monocle_Sprite* stack0_14__;
    Celeste_Session* stack0_15__;
    Celeste_FadeWipe* stack0_16__;
    Monocle_Camera* stack0_17__;
    Monocle_VirtualButton* stack0_19__;
    System_Collections_Generic_HashSet_CS06_Campfire_Question_* stack0_20__;
    Celeste_CS06_Campfire_Option* stack0_21__;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* stack0_22__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack0_23__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack0_24__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS06_Campfire* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_CS06_Campfire__Cutscene_d__21* stack1_6__;
    System_String* stack1_7__;
    Celeste_Player* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Monocle_ParticleType* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_Level* stack1_13__;
    Celeste_FadeWipe* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_NPC* stack1_16__;
    Monocle_Sprite* stack1_17__;
    Celeste_Bonfire* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    Monocle_Wiggler* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    System_Collections_Generic_List_CS06_Campfire_Option_* stack1_27__;
    Celeste_CS06_Campfire_Option* stack1_28__;
    Celeste_CS06_Campfire_Question* stack1_29__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack1_30__;
    System_Collections_Generic_HashSet_CS06_Campfire_Question_* stack1_32__;
    Celeste_CS06_Campfire__Cutscene_d__21* stack2_1__;
    Celeste_Level* stack2_2__;
    Monocle_Camera* stack2_3__;
    System_Collections_IEnumerator* stack2_6__;
    Monocle_Coroutine* stack2_7__;
    Celeste_FadeWipe* stack2_8__;
    Celeste_CS06_Campfire* stack2_10__;
    Celeste_Bonfire* stack2_11__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_12__;
    Celeste_CS06_Campfire__Cutscene_d__21* stack3_1__;
    Celeste_Level* stack3_2__;
    Monocle_Camera* stack3_3__;
    Monocle_Coroutine* stack3_5__;
    Celeste_CS06_Campfire* stack3_8__;
    System_Action_Single_* stack3_9__;
    Celeste_NPC* stack3_10__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_11__;
    Monocle_Ease_Easer* stack4_0__;
    Celeste_CS06_Campfire* stack5_2__;
    System_Func_IEnumerator_* stack5_3__;
} Celeste_CS06_Campfire__Cutscene_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire__Cutscene_d__21_MoveNext(Celeste_CS06_Campfire__Cutscene_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t local7__ = 0;
    float local9__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    bool stack0_18__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    untyped_ptr stack1_18__;
    uintptr_t stack1_31__;
    int32_t stack2_0__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    untyped_ptr stack2_9__;
    float stack3_0__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    untyped_ptr stack3_7__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    intptr_t stack4_2__;
    int32_t stack4_3__;
    float stack4_4__;
    float stack5_0__;
    int32_t stack5_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 75 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0066;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0086;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0167;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01d3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0267;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02b1;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02dd;
    if ((uint32_t)stack0_1__ == 7u) goto IL_03c7;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0429;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0457;
    if ((uint32_t)stack0_1__ == 10u) goto IL_04df;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0517;
    if ((uint32_t)stack0_1__ == 12u) goto IL_054f;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0575;
    if ((uint32_t)stack0_1__ == 14u) goto IL_060e;
    if ((uint32_t)stack0_1__ == 15u) goto IL_065e;
    if ((uint32_t)stack0_1__ == 16u) goto IL_06e5;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0719;
    if ((uint32_t)stack0_1__ == 18u) goto IL_07d1;
    if ((uint32_t)stack0_1__ == 19u) goto IL_0842;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0066:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_CS06_Campfire_PlayerLightApproach(frame__.stack1_3__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->level;
    frame__.stack2_3__ = frame__.stack2_2__->Camera;
    stack2_4__ = Monocle_Camera_get_X(frame__.stack2_3__);
    stack3_0__ = 90.0f;
    stack2_4__ = stack2_4__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->level;
    frame__.stack3_3__ = frame__.stack3_2__->Camera;
    stack3_0__ = Monocle_Camera_get_Y(frame__.stack3_3__);
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_0__);
    stack3_0__ = 6.0f;
    frame__.stack4_0__ = *Monocle_Ease_CubeIn_REF__;
    stack5_0__ = 0.0f;
    frame__.stack2_6__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack2_5__, stack3_0__, frame__.stack4_0__, stack5_0__);
    stack3_4__ = 1;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_7__, frame__.stack2_6__, (bool)stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.component = frame__.stack3_5__;
    frame__.stack1_6__->_camTo_5__2 = frame__.stack2_7__;
    frame__.stack1_5__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1578__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
    goto IL_0180;
IL_0123:
    stack0_5__ = 40.0f;
    stack1_1__ = 120.0f;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_5__, stack1_1__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_1__ = 32.0f;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_4__;
    stack2_4__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_4__);
    Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_3__, stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0167:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_p_5__4;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_4__;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
IL_0180:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__4;
    stack1_1__ = 3.5f;
    if (stack0_5__ < stack1_1__) goto IL_0123;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1579__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_6__ = Scan_string1580__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->player;
    stack1_9__ = frame__.stack1_8__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_8__ = frame__.stack0_3__->Position;
    stack1_1__ = 16.0f;
    stack2_4__ = 1.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_4__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_9__);
    position = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_9__->ParticlesFG;
    frame__.stack1_11__ = *Celeste_Payphone_P_Snow_REF__;
    stack2_0__ = 2;
    stack3_6__ = position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_11__, stack2_0__, stack3_6__, stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_9__->ParticlesFG;
    frame__.stack1_11__ = *Celeste_Payphone_P_SnowB_REF__;
    stack2_0__ = 12;
    stack3_6__ = position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack5_0__ = 10.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_11__, stack2_0__, stack3_6__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.7f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0267:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_13__ = frame__.stack1_6__->level;
    stack2_0__ = 0;
    stack3_7__ = NULL;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_14__, (Monocle_Scene*)frame__.stack1_13__, (bool)stack2_0__, (System_Action*)stack3_7__);
    frame__.stack2_8__ = frame__.stack1_14__;
    stack3_0__ = 1.5f;
    frame__.stack2_8__->Duration = stack3_0__;
    frame__.stack2_8__ = frame__.stack1_14__;
    stack3_0__ = 2.5f;
    frame__.stack2_8__->EndTimer = stack3_0__;
    frame__.stack0_0__->_fade_5__3 = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_fade_5__3;
    frame__.stack1_4__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_14__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->bonfire;
    stack1_0__ = 1;
    Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(frame__.stack0_11__, (Celeste_Bonfire_Mode)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.45f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_camTo_5__2;
    Monocle_Coroutine_Cancel(frame__.stack0_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->theo;
    frame__.stack1_3__ = frame__.local1__;
    stack1_9__ = frame__.stack1_3__->theoCampfirePosition;
    frame__.stack0_13__->Position = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->theo;
    frame__.stack0_14__ = frame__.stack0_13__->Sprite;
    frame__.stack1_7__ = Scan_string1215__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_14__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->theo;
    frame__.stack0_14__ = frame__.stack0_13__->Sprite;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_16__ = frame__.stack1_3__->theo;
    frame__.stack1_17__ = frame__.stack1_16__->Sprite;
    stack1_0__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack1_17__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_14__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    stack1_9__ = frame__.stack1_3__->playerCampfirePosition;
    frame__.stack0_3__->Position = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1573__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_15__ = frame__.stack0_9__->Session;
    frame__.stack1_7__ = Scan_string1572__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_15__, frame__.stack1_7__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_15__ = frame__.stack0_9__->Session;
    frame__.stack1_7__ = Scan_string1570__;
    stack2_0__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_15__, frame__.stack1_7__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->_fade_5__3;
    stack1_1__ = 0.0f;
    frame__.stack0_16__->EndTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    stack1_0__ = 1;
    stack2_9__ = NULL;
    frame__.stack0_16__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_16__, (Monocle_Scene*)frame__.stack0_9__, (bool)stack1_0__, (System_Action*)stack2_9__);
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    Celeste_Level_ResetZoom(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Camera;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_19__ = frame__.stack1_3__->bonfire;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_19__);
    stack2_4__ = 160.0f;
    stack1_1__ = stack1_1__ - stack2_4__;
    frame__.stack2_10__ = frame__.local1__;
    frame__.stack2_11__ = frame__.stack2_10__->bonfire;
    stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_11__);
    stack3_0__ = 140.0f;
    stack2_4__ = stack2_4__ - stack3_0__;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_4__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_20__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0429:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1581__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_18__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5f;
    frame__.stack1_21__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0457:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.6f;
    stack2_4__ = 3.0f;
    frame__.stack3_8__ = frame__.local1__;
    stack4_2__ = (intptr_t)Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single;
    frame__.stack3_9__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_8__, stack4_2__);
    stack4_3__ = 1;
    stack5_1__ = 1;
    frame__.stack1_22__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_4__, frame__.stack3_9__, (bool)stack4_3__, (bool)stack5_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_9__->Particles;
    frame__.stack1_11__ = *Celeste_NPC01_Theo_P_YOLO_REF__;
    stack2_0__ = 4;
    frame__.stack3_8__ = frame__.local1__;
    frame__.stack3_10__ = frame__.stack3_8__->theo;
    stack3_6__ = frame__.stack3_10__->Position;
    stack4_4__ = -4.0f;
    stack5_0__ = -14.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_4__, stack5_0__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_11__, stack2_0__, stack3_6__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_23__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->theo;
    frame__.stack0_14__ = frame__.stack0_13__->Sprite;
    frame__.stack1_7__ = Scan_string1582__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_14__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_24__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0517:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1583__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_25__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_054f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string1584__;
    frame__.stack2_12__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_7__, frame__.stack2_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0575:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string652__;
    frame__.text = frame__.stack0_6__;
    goto IL_07f5;
IL_0588:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->currentOptionIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_27__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CS06_Campfire_Option_);
    System_Collections_Generic_List_CS06_Campfire_Option___ctor(frame__.stack1_27__);
    frame__.stack0_2__->currentOptions = frame__.stack1_27__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->nodes;
    frame__.stack1_7__ = frame__.text;
    frame__.stack0_23__ = System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_Item__System_String(frame__.stack0_22__, frame__.stack1_7__);
    frame__.local6__ = frame__.stack0_23__;
    stack0_1__ = 0;
    local7__ = stack0_1__;
    goto IL_05d7;
IL_05ae:
    frame__.stack0_23__ = frame__.local6__;
    stack1_0__ = local7__;
    frame__.stack0_21__ = il2c_array_item(frame__.stack0_23__, Celeste_CS06_Campfire_Option*, stack1_0__);
    frame__.option = frame__.stack0_21__;
    frame__.stack0_21__ = frame__.option;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_32__ = frame__.stack1_3__->asked;
    stack0_18__ = Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question_(frame__.stack0_21__, frame__.stack1_32__);
    if (stack0_18__ == false) goto IL_05d1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->currentOptions;
    frame__.stack1_28__ = frame__.option;
    System_Collections_Generic_List_CS06_Campfire_Option__Add__Celeste_CS06_Campfire_Option(frame__.stack0_24__, frame__.stack1_28__);
IL_05d1:
    stack0_1__ = local7__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local7__ = stack0_1__;
IL_05d7:
    stack0_1__ = local7__;
    frame__.stack1_30__ = frame__.local6__;
    stack1_31__ = (uintptr_t)frame__.stack1_30__->Length;
    stack1_0__ = (int32_t)stack1_31__;
    if (stack0_1__ < stack1_0__) goto IL_05ae;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->currentOptions;
    stack0_1__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Count(frame__.stack0_24__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0810;
    frame__.stack0_6__ = Scan_string1588__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    goto IL_0615;
IL_05fd:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_060e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0615:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->optionEase;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_4__;
    stack2_4__ = stack1_1__;
    local9__ = stack2_4__;
    frame__.stack0_2__->optionEase = stack1_1__;
    stack0_5__ = local9__;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_05fd;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->optionEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_26__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_065e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_06ec;
IL_066a:
    frame__.stack0_19__ = *Celeste_Input_MenuUp_REF__;
    stack0_18__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_19__);
    if (stack0_18__ == false) goto IL_069a;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentOptionIndex;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_069a;
    frame__.stack0_6__ = Scan_string1586__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->currentOptionIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->currentOptionIndex = stack1_0__;
    goto IL_06d4;
IL_069a:
    frame__.stack0_19__ = *Celeste_Input_MenuDown_REF__;
    stack0_18__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_19__);
    if (stack0_18__ == false) goto IL_06d4;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentOptionIndex;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_3__->currentOptions;
    stack1_0__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Count(frame__.stack1_27__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_1__ >= stack1_0__) goto IL_06d4;
    frame__.stack0_6__ = Scan_string1587__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->currentOptionIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->currentOptionIndex = stack1_0__;
IL_06d4:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06e5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_06ec:
    frame__.stack0_19__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_18__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_19__);
    if (stack0_18__ == false) goto IL_066a;
    frame__.stack0_6__ = Scan_string1585__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    goto IL_0720;
IL_0708:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0719:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0720:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->optionEase;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_4__;
    stack2_4__ = stack1_1__;
    local9__ = stack2_4__;
    frame__.stack0_2__->optionEase = stack1_1__;
    stack0_5__ = local9__;
    stack1_1__ = 0.0f;
    if (stack0_5__ > stack1_1__) goto IL_0708;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_3__->currentOptions;
    frame__.stack2_10__ = frame__.local1__;
    stack2_0__ = frame__.stack2_10__->currentOptionIndex;
    frame__.stack1_28__ = System_Collections_Generic_List_CS06_Campfire_Option__get_Item__System_Int32(frame__.stack1_27__, stack2_0__);
    frame__.stack0_0__->_selected_5__5 = frame__.stack1_28__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_20__ = frame__.stack0_2__->asked;
    frame__.stack1_6__ = this__;
    frame__.stack1_28__ = frame__.stack1_6__->_selected_5__5;
    frame__.stack1_29__ = frame__.stack1_28__->Question;
    stack0_18__ = System_Collections_Generic_HashSet_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question(frame__.stack0_20__, frame__.stack1_29__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_18__ = NULL;
    frame__.stack0_2__->currentOptions = (System_Collections_Generic_List_CS06_Campfire_Option_*)stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_28__ = frame__.stack1_6__->_selected_5__5;
    frame__.stack1_29__ = frame__.stack1_28__->Question;
    frame__.stack1_7__ = frame__.stack1_29__->Answer;
    stack2_0__ = 3;
    frame__.stack2_12__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_11__ = frame__.stack2_12__;
    stack4_3__ = 0;
    frame__.stack5_2__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Campfire_WaitABit;
    frame__.stack5_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_2__, stack6_0__);
    il2c_array_item(frame__.stack3_11__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_3__;
    frame__.stack3_11__ = frame__.stack2_12__;
    stack4_3__ = 1;
    frame__.stack5_2__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Campfire_SelfieSequence;
    frame__.stack5_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_2__, stack6_0__);
    il2c_array_item(frame__.stack3_11__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_3__;
    frame__.stack3_11__ = frame__.stack2_12__;
    stack4_3__ = 2;
    frame__.stack5_2__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Campfire_BeerSequence;
    frame__.stack5_3__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_2__, stack6_0__);
    il2c_array_item(frame__.stack3_11__, System_Func_IEnumerator_*, stack4_3__) = frame__.stack5_3__;
    frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_7__, frame__.stack2_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 18;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07d1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_selected_5__5;
    frame__.stack0_6__ = frame__.stack0_21__->Goto;
    frame__.text = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.text;
    stack0_18__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_6__);
    if (stack0_18__ != false) goto IL_0810;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->_selected_5__5 = (Celeste_CS06_Campfire_Option*)stack1_18__;
IL_07f5:
    frame__.stack0_6__ = frame__.text;
    stack0_18__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_6__);
    if (stack0_18__ != false) goto IL_0810;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = frame__.stack0_2__->nodes;
    frame__.stack1_7__ = frame__.text;
    stack0_18__ = System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____ContainsKey__System_String(frame__.stack0_22__, frame__.stack1_7__);
    if (stack0_18__ != false) goto IL_0588;
IL_0810:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    stack1_0__ = 0;
    stack2_9__ = NULL;
    frame__.stack0_16__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_16__, (Monocle_Scene*)frame__.stack0_9__, (bool)stack1_0__, (System_Action*)stack2_9__);
    frame__.fadeWipe = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.fadeWipe;
    stack1_1__ = 3.0f;
    frame__.stack0_16__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = frame__.fadeWipe;
    frame__.stack1_4__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_14__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 19;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0842:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_13__ = frame__.stack1_6__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_13__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__Cutscene_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__Cutscene_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<Cutscene>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__Cutscene_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Campfire__Cutscene_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__Cutscene_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Campfire__Cutscene_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__Cutscene_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Campfire__Cutscene_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__Cutscene_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire__Cutscene_d__21, "Celeste.CS06_Campfire+<Cutscene>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire__Cutscene_d__21), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, _camTo_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, _fade_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__Cutscene_d__21, _selected_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__Cutscene_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__Cutscene_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__Cutscene_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<PlayerLightApproach>d__20

extern /* public sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_IDisposable_Dispose(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<PlayerLightApproach>d__20

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack0_0__;
} Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_IDisposable_Dispose(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* local1__;
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack0_0__;
    Celeste_CS06_Campfire* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_VertexLight* stack0_4__;
    Celeste_CS06_Campfire* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_VertexLight* stack1_4__;
} Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0065;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_006c;
IL_0020:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Light;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    frame__.stack1_4__ = frame__.stack1_3__->Light;
    stack1_1__ = frame__.stack1_4__->Alpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_4__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0065:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Light;
    stack0_5__ = frame__.stack0_4__->Alpha;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<PlayerLightApproach>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__PlayerLightApproach_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire__PlayerLightApproach_d__20, "Celeste.CS06_Campfire+<PlayerLightApproach>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire__PlayerLightApproach_d__20), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__PlayerLightApproach_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__PlayerLightApproach_d__20, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__PlayerLightApproach_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<SelfieSequence>d__23

extern /* public sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32(Celeste_CS06_Campfire__SelfieSequence_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23_System_IDisposable_Dispose(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<SelfieSequence>d__23

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack0_0__;
} Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32(Celeste_CS06_Campfire__SelfieSequence_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__SelfieSequence_d__23_System_IDisposable_Dispose(Celeste_CS06_Campfire__SelfieSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire* local1__;
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack0_0__;
    Celeste_CS06_Campfire* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Player* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Scene* stack0_8__;
    Celeste_PlayerSprite* stack0_10__;
    Celeste_CS06_Campfire* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    Monocle_Alarm* stack1_8__;
    Celeste_Player* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_NPC* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Celeste_Selfie* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    il2c_boxedtype(System_Double)* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
    Celeste_CS06_Campfire* stack2_3__;
    System_Action* stack2_4__;
    Celeste_NPC* stack2_5__;
    System_String* stack2_6__;
} Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext(Celeste_CS06_Campfire__SelfieSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    untyped_ptr stack1_15__;
    double stack1_18__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    float stack3_0__;
    int32_t stack3_1__;
    intptr_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0096;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0111;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0131;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01c6;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01ed;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0213;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0233;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0282;
    if ((uint32_t)stack0_1__ == 10u) goto IL_02be;
    if ((uint32_t)stack0_1__ == 11u) goto IL_030e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 160.0f;
    stack3_0__ = 105.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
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
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_3__ = frame__.local1__;
    stack3_2__ = (intptr_t)Celeste_CS06_Campfire__SelfieSequence_b__23_0;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_3__, stack3_2__);
    stack3_0__ = 0.25f;
    stack4_1__ = 1;
    frame__.stack1_8__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_4__, stack3_0__, (bool)stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->player;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_3__->theo;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_5__);
    stack3_0__ = 5.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_1__ = 0;
    stack4_0__ = 0.7f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0111:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0131:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1589__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_1__->theo;
    stack1_12__ = frame__.stack1_11__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1590__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_13__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_Selfie);
    Celeste_Selfie__ctor__Celeste_Level(frame__.stack1_14__, frame__.stack1_2__);
    frame__.stack0_2__->selfie = frame__.stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->selfie;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->selfie;
    frame__.stack2_6__ = Scan_string1591__;
    frame__.stack1_3__ = Celeste_Selfie_PictureRoutine__System_String(frame__.stack1_14__, frame__.stack2_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_15__ = NULL;
    frame__.stack0_2__->selfie = (Celeste_Selfie*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_16__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ed:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0213:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_17__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0233:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_9__ = &frame__.stack0_4__->Scale;
    stack1_5__ = 1.0f;
    stack0_9__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->player;
    frame__.stack2_3__ = frame__.local1__;
    stack2_7__ = &frame__.stack2_3__->playerCampfirePosition;
    stack2_0__ = stack2_7__->X;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_1__ = 0;
    stack4_0__ = 0.7f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0282:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->theo;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1582__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_18__ = 0.1;
    frame__.stack1_19__ = il2c_box(&stack1_18__, System_Double);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02be:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_5__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_5__->Sprite;
    frame__.stack1_7__ = Scan_string1215__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 2.0f;
    frame__.stack1_20__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_030e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_5__->Sprite;
    frame__.stack1_7__ = Scan_string1583__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__SelfieSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<SelfieSequence>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__SelfieSequence_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Campfire__SelfieSequence_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__SelfieSequence_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Campfire__SelfieSequence_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__SelfieSequence_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__SelfieSequence_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire__SelfieSequence_d__23, "Celeste.CS06_Campfire+<SelfieSequence>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire__SelfieSequence_d__23), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__SelfieSequence_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__SelfieSequence_d__23, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__SelfieSequence_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__SelfieSequence_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__SelfieSequence_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Campfire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<WaitABit>d__22

extern /* public sealed */ void Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32(Celeste_CS06_Campfire__WaitABit_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__WaitABit_d__22_System_IDisposable_Dispose(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Campfire.<WaitABit>d__22

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<WaitABit>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__WaitABit_d__22* stack0_0__;
} Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32(Celeste_CS06_Campfire__WaitABit_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Campfire.<WaitABit>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__WaitABit_d__22_System_IDisposable_Dispose(Celeste_CS06_Campfire__WaitABit_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<WaitABit>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__WaitABit_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__WaitABit_d__22* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS06_Campfire__WaitABit_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Campfire__WaitABit_d__22_MoveNext(Celeste_CS06_Campfire__WaitABit_d__22* this__)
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

    Celeste_CS06_Campfire__WaitABit_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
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
    stack1_1__ = 0.8f;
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
// [3] Celeste.CS06_Campfire.<WaitABit>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__WaitABit_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<WaitABit>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__WaitABit_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Campfire.<WaitABit>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire__WaitABit_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Campfire__WaitABit_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__WaitABit_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Campfire__WaitABit_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__WaitABit_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Campfire__WaitABit_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Campfire__WaitABit_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Campfire__WaitABit_d__22, "Celeste.CS06_Campfire+<WaitABit>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Campfire__WaitABit_d__22), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Campfire__WaitABit_d__22, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__WaitABit_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__WaitABit_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Campfire__WaitABit_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
