// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewPortrait

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPortrait

extern /* private */ bool Celeste_PreviewPortrait_MouseOverOption__System_Int32(Celeste_PreviewPortrait* this__, int32_t i);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewPortrait

///////////////////////////////////////
// [3] Celeste.PreviewPortrait.get_Mouse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPortrait_get_Mouse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_MouseData* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
} Celeste_PreviewPortrait_get_Mouse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PreviewPortrait_get_Mouse(Celeste_PreviewPortrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_MouseState* stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Input_MouseState* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Matrix stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPortrait_get_Mouse_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_MInput_get_Mouse();
    stack0_1__ = &frame__.stack0_0__->CurrentState;
    stack0_2__ = Microsoft_Xna_Framework_Input_MouseState_get_X(stack0_1__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = Monocle_MInput_get_Mouse();
    stack1_1__ = &frame__.stack1_0__->CurrentState;
    stack1_2__ = Microsoft_Xna_Framework_Input_MouseState_get_Y(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_3__);
    stack1_4__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack1_4__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack0_4__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPortrait..ctor(System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewPortrait__ctor__System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPortrait__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPortrait* stack0_0__;
    Monocle_SpriteBank* stack0_1__;
    System_Collections_Generic_Dictionary_String_SpriteData_* stack0_2__;
    System_String* stack0_8__;
    System_Collections_Generic_List_String_* stack0_9__;
    System_Collections_Generic_List_String_* stack1_0__;
    System_String* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE spriteDatum_type__;
    const System_Collections_Generic_KeyValuePair_String_SpriteData_* spriteDatum_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_String_SpriteData_* stack0_6___value_ptr__;
} Celeste_PreviewPortrait__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPortrait__ctor__System_Single(Celeste_PreviewPortrait* this__, float scroll)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_SpriteData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_String_SpriteData_ spriteDatum;
    memset((void*)&spriteDatum, 0x00, sizeof spriteDatum);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_SpriteData__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_KeyValuePair_String_SpriteData_ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_String_SpriteData_* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    System_Collections_Generic_KeyValuePair_String_SpriteData_* stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPortrait__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SpriteData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SpriteData_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SpriteData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SpriteData_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.spriteDatum_value_ptr__ = &spriteDatum;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->options = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->animations = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 64.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->topleft = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    Monocle_SpriteBank_MaterializeAll(frame__.stack0_1__);
    frame__.stack0_1__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack0_2__ = frame__.stack0_1__->SpriteData;
    stack0_3__ = System_Collections_Generic_Dictionary_String_SpriteData__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_PreviewPortrait__ctor__System_Single_ExceptionFilter0__)
    {
        goto IL_007a;
    IL_004d:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_get_Current(stack0_4__);
        spriteDatum = stack0_6__;
        stack0_7__ = &spriteDatum;
        frame__.stack0_8__ = System_Collections_Generic_KeyValuePair_String_SpriteData__get_Key(stack0_7__);
        frame__.stack1_3__ = Scan_string2648__;
        stack0_5__ = System_String_StartsWith__System_String(frame__.stack0_8__, frame__.stack1_3__);
        if (stack0_5__ == false) goto IL_007a;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->options;
        stack1_4__ = &spriteDatum;
        frame__.stack1_3__ = System_Collections_Generic_KeyValuePair_String_SpriteData__get_Key(stack1_4__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_9__, frame__.stack1_3__);
    IL_007a:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_004d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0093);
    }
    il2c_end_try(nest0);
IL_0093:
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->topleft;
    stack1_1__ = scroll;
    stack0_10__->Y = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewPortrait.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewPortrait_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PreviewPortrait_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPortrait_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* xML;
    System_Collections_IEnumerator* local3__;
    System_Xml_XmlElement* item;
    System_IDisposable* local5__;
    System_Xml_XmlElement* item2;
    Celeste_PreviewPortrait* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_MInput_MouseData* stack0_2__;
    System_Collections_IEnumerator* stack0_5__;
    System_IDisposable* stack0_6__;
    Monocle_MInput_KeyboardData* stack0_9__;
    System_Collections_Generic_List_String_* stack0_11__;
    Monocle_SpriteBank* stack0_12__;
    Monocle_SpriteData* stack0_13__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_14__;
    Monocle_SpriteDataSource* stack0_15__;
    System_Xml_XmlElement* stack0_16__;
    System_Xml_XmlNodeList* stack0_17__;
    System_Object* stack0_18__;
    Celeste_PreviewPortrait* stack1_3__;
    System_Collections_Generic_List_String_* stack1_4__;
    System_String* stack1_6__;
    il2c_arraytype(System_String)* stack1_7__;
    Monocle_SpriteBank* stack1_8__;
    Monocle_Sprite* stack1_9__;
    System_Xml_XmlElement* stack1_10__;
    Monocle_MInput_MouseData* stack2_0__;
    Celeste_PreviewPortrait* stack2_3__;
    System_Collections_Generic_List_String_* stack2_4__;
    System_String* stack2_5__;
} Celeste_PreviewPortrait_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPortrait_Update(Celeste_PreviewPortrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    float stack0_10__;
    float* stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPortrait_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animation;
    if (frame__.stack0_1__ == NULL) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animation;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_2__ = Monocle_MInput_get_Mouse();
    stack0_3__ = Monocle_MInput_MouseData_get_PressedLeftButton(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_01ce;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0060;
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_2__ = i;
    stack0_3__ = Celeste_PreviewPortrait_MouseOverOption__System_Int32(frame__.stack0_0__, stack1_2__);
    if (stack0_3__ == false) goto IL_005c;
    stack0_4__ = i;
    if (stack0_4__ != 0) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->animation = (Monocle_Sprite*)stack1_5__;
    goto IL_01ce;
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animation;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->animations;
    stack2_1__ = i;
    frame__.stack1_6__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_4__, stack2_1__);
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_1__);
    goto IL_01ce;
IL_005c:
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_0060:
    stack0_4__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->animations;
    stack1_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_4__);
    if (stack0_4__ < stack1_2__) goto IL_0026;
    goto IL_01ce;
IL_0073:
    frame__.stack0_2__ = Monocle_MInput_get_Mouse();
    stack0_3__ = Monocle_MInput_MouseData_get_PressedLeftButton(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_01ce;
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_01bd;
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_2__ = j;
    stack0_3__ = Celeste_PreviewPortrait_MouseOverOption__System_Int32(frame__.stack0_0__, stack1_2__);
    if (stack0_3__ == false) goto IL_01b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->options;
    stack2_1__ = j;
    frame__.stack1_6__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_4__, stack2_1__);
    stack2_1__ = 95;
    stack3_1__ = 0;
    frame__.stack1_7__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack1_6__, (wchar_t)stack2_1__, (System_StringSplitOptions)stack3_1__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__);
    frame__.stack0_0__->currentPortrait = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->options;
    stack3_1__ = j;
    frame__.stack2_5__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_4__, stack3_1__);
    frame__.stack1_9__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_8__, frame__.stack2_5__);
    frame__.stack0_0__->animation = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->animations;
    System_Collections_Generic_List_String__Clear(frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->animations;
    frame__.stack1_6__ = Scan_string4294__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_11__, frame__.stack1_6__);
    frame__.stack0_12__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->options;
    stack2_1__ = j;
    frame__.stack1_6__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_4__, stack2_1__);
    frame__.stack0_13__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_12__, frame__.stack1_6__);
    frame__.stack0_14__ = frame__.stack0_13__->Sources;
    stack1_2__ = 0;
    frame__.stack0_15__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack0_14__, stack1_2__);
    frame__.stack0_16__ = frame__.stack0_15__->XML;
    frame__.xML = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.xML;
    frame__.stack1_6__ = Scan_string650__;
    frame__.stack0_17__ = frame__.stack0_16__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_16__, frame__.stack1_6__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_17__);
    frame__.local3__ = frame__.stack0_5__;
    il2c_try(nest0, Celeste_PreviewPortrait_Update_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0122:
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_18__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_16__ = il2c_castclass(frame__.stack0_18__, System_Xml_XmlElement);
        frame__.item = frame__.stack0_16__;
        frame__.stack0_0__ = this__;
        frame__.stack0_11__ = frame__.stack0_0__->animations;
        frame__.stack1_10__ = frame__.item;
        frame__.stack2_5__ = Scan_string534__;
        frame__.stack1_6__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_10__, frame__.stack2_5__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_11__, frame__.stack1_6__);
    IL_0146:
        frame__.stack0_5__ = frame__.local3__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_0122;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local5__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local5__;
        if (frame__.stack0_6__ == NULL) goto IL_0163;
        frame__.stack0_6__ = frame__.local5__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_0163:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0164);
    }
    il2c_end_try(nest0);
IL_0164:
    frame__.stack0_16__ = frame__.xML;
    frame__.stack1_6__ = Scan_string651__;
    frame__.stack0_17__ = frame__.stack0_16__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_16__, frame__.stack1_6__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_17__);
    frame__.local3__ = frame__.stack0_5__;
    il2c_try(nest0, Celeste_PreviewPortrait_Update_ExceptionFilter1__)
    {
        goto IL_019b;
    IL_0177:
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_18__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_16__ = il2c_castclass(frame__.stack0_18__, System_Xml_XmlElement);
        frame__.item2 = frame__.stack0_16__;
        frame__.stack0_0__ = this__;
        frame__.stack0_11__ = frame__.stack0_0__->animations;
        frame__.stack1_10__ = frame__.item2;
        frame__.stack2_5__ = Scan_string534__;
        frame__.stack1_6__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_10__, frame__.stack2_5__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_11__, frame__.stack1_6__);
    IL_019b:
        frame__.stack0_5__ = frame__.local3__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_0177;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local5__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local5__;
        if (frame__.stack0_6__ == NULL) goto IL_01b8;
        frame__.stack0_6__ = frame__.local5__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_01b8:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01ce);
    }
    il2c_end_try(nest0);
IL_01b9:
    stack0_4__ = j;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_01bd:
    stack0_4__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->options;
    stack1_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_4__);
    if (stack0_4__ < stack1_2__) goto IL_0089;
IL_01ce:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->topleft;
    stack0_8__ = &stack0_7__->Y;
    stack1_0__ = stack0_8__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = Monocle_MInput_get_Mouse();
    stack2_1__ = Monocle_MInput_MouseData_get_WheelDelta(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_8__ = stack1_1__;
    frame__.stack0_9__ = Monocle_MInput_get_Keyboard();
    stack1_2__ = 112;
    stack0_3__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_9__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_3__ == false) goto IL_021c;
    Celeste_Celeste_ReloadPortraits();
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->topleft;
    stack0_10__ = stack0_7__->Y;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_PreviewPortrait);
    Celeste_PreviewPortrait__ctor__System_Single(frame__.stack0_0__, stack0_10__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_0__);
IL_021c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewPortrait.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewPortrait_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PreviewPortrait_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPortrait_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* animation;
    il2c_arraytype(System_String)* array;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Celeste_PreviewPortrait* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_Collections_Generic_List_String_* stack0_5__;
    System_String* stack0_9__;
    il2c_arraytype(System_String)* stack0_11__;
    System_String* stack1_3__;
    Celeste_PreviewPortrait* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    il2c_arraytype(System_String)* stack2_3__;
    System_String* stack2_4__;
    Celeste_PreviewPortrait* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_String__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_6___value_ptr__;
} Celeste_PreviewPortrait_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewPortrait_Render(Celeste_PreviewPortrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_String__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_4__;
    System_Collections_Generic_List_String__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_String__Enumerator* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Color stack0_10__;
    uintptr_t stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    bool stack2_7__;
    Microsoft_Xna_Framework_Color stack2_8__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_2__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPortrait_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_1__ = 0.0f;
    stack1_1__ = 0.0f;
    stack2_1__ = 960.0f;
    stack3_1__ = 1080.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    stack5_1__ = 0.25f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    if (frame__.stack0_3__ == NULL) goto IL_018e;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_3__->Scale = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    stack1_1__ = 1440.0f;
    stack2_1__ = 540.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_3__->Position = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    frame__.stack0_3__->vptr0__->Render((Monocle_Component*)frame__.stack0_3__);
    stack0_4__ = 0;
    num = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->animations;
    stack0_6__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_PreviewPortrait_Render_ExceptionFilter0__)
    {
        goto IL_00fe;
    IL_009e:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_7__);
        frame__.animation = frame__.stack0_9__;
        stack0_10__ = Microsoft_Xna_Framework_Color_get_Gray();
        color = stack0_10__;
        frame__.stack0_2__ = this__;
        stack1_0__ = num;
        stack0_8__ = Celeste_PreviewPortrait_MouseOverOption__System_Int32(frame__.stack0_2__, stack1_0__);
        if (stack0_8__ == false) goto IL_00bd;
        stack0_10__ = Microsoft_Xna_Framework_Color_get_White();
        color = stack0_10__;
        goto IL_00d6;
    IL_00bd:
        frame__.stack0_2__ = this__;
        frame__.stack0_3__ = frame__.stack0_2__->animation;
        frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_3__);
        frame__.stack1_3__ = frame__.animation;
        stack0_8__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_3__);
        if (stack0_8__ == false) goto IL_00d6;
        stack0_10__ = Microsoft_Xna_Framework_Color_get_Yellow();
        color = stack0_10__;
    IL_00d6:
        frame__.stack0_9__ = frame__.animation;
        frame__.stack1_4__ = this__;
        stack1_2__ = frame__.stack1_4__->topleft;
        stack2_1__ = 0.0f;
        stack3_2__ = num;
        stack3_1__ = (float)stack3_2__;
        stack4_2__ = Celeste_ActiveFont_get_LineHeight();
        stack3_1__ = stack3_1__ * stack4_2__;
        memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_5__);
        stack2_8__ = color;
        Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_2__, stack2_8__);
        stack0_4__ = num;
        stack1_0__ = 1;
        stack0_4__ = stack0_4__ + stack1_0__;
        num = stack0_4__;
    IL_00fe:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_009e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0117);
    }
    il2c_end_try(nest0);
IL_0117:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_3__);
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_9__);
    if (stack0_8__ != false) goto IL_01fe;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->animation;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_3__);
    stack1_0__ = 95;
    stack2_2__ = 0;
    frame__.stack0_11__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_9__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_2__);
    frame__.array = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.array;
    stack0_12__ = (uintptr_t)frame__.stack0_11__->Length;
    stack0_4__ = (int32_t)stack0_12__;
    stack1_0__ = 1;
    if (stack0_4__ <= stack1_0__) goto IL_01fe;
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->currentPortrait;
    frame__.stack1_3__ = Scan_string221__;
    frame__.stack2_3__ = frame__.array;
    stack3_2__ = 1;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_2__);
    frame__.stack0_9__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_9__, frame__.stack1_3__, frame__.stack2_4__);
    stack1_1__ = 1440.0f;
    stack2_1__ = 1016.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_2__, stack2_5__, stack3_3__, stack4_1__);
    goto IL_01fe;
IL_018e:
    stack0_4__ = 0;
    num2 = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->options;
    stack0_6__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_PreviewPortrait_Render_ExceptionFilter1__)
    {
        goto IL_01e5;
    IL_019f:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_7__);
        frame__.stack1_4__ = this__;
        stack1_2__ = frame__.stack1_4__->topleft;
        stack2_1__ = 0.0f;
        stack3_2__ = num2;
        stack3_1__ = (float)stack3_2__;
        stack4_2__ = Celeste_ActiveFont_get_LineHeight();
        stack3_1__ = stack3_1__ * stack4_2__;
        memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_5__);
        frame__.stack2_6__ = this__;
        stack3_2__ = num2;
        stack2_7__ = Celeste_PreviewPortrait_MouseOverOption__System_Int32(frame__.stack2_6__, stack3_2__);
        if (stack2_7__ != false) goto IL_01d5;
        stack2_8__ = Microsoft_Xna_Framework_Color_get_Gray();
        goto IL_01da;
    IL_01d5:
        stack2_8__ = Microsoft_Xna_Framework_Color_get_White();
    IL_01da:
        Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_2__, stack2_8__);
        stack0_4__ = num2;
        stack1_0__ = 1;
        stack0_4__ = stack0_4__ + stack1_0__;
        num2 = stack0_4__;
    IL_01e5:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_019f;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01fe);
    }
    il2c_end_try(nest0);
IL_01fe:
    frame__.stack0_2__ = this__;
    stack0_13__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack0_2__);
    stack0_1__ = stack0_13__.X;
    stack1_1__ = 12.0f;
    stack0_1__ = stack0_1__ - stack1_1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack1_4__);
    stack1_1__ = stack1_2__.Y;
    stack2_1__ = 4.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 24.0f;
    stack3_1__ = 8.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = this__;
    stack0_13__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack0_2__);
    stack0_1__ = stack0_13__.X;
    stack1_1__ = 4.0f;
    stack0_1__ = stack0_1__ - stack1_1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack1_4__);
    stack1_1__ = stack1_2__.Y;
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack3_1__ = 24.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PreviewPortrait.MouseOverOption(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewPortrait_MouseOverOption__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewPortrait* stack0_0__;
    Monocle_MInput_MouseData* stack0_3__;
    Celeste_PreviewPortrait* stack1_0__;
} Celeste_PreviewPortrait_MouseOverOption__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PreviewPortrait_MouseOverOption__System_Int32(Celeste_PreviewPortrait* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewPortrait_MouseOverOption__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->topleft;
    stack1_2__ = stack1_1__->X;
    if (!(stack0_2__ > stack1_2__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->topleft;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (!(stack0_2__ > stack1_2__)) goto IL_006e;
    frame__.stack0_3__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_X(frame__.stack0_3__);
    stack1_2__ = 960.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PreviewPortrait_get_Mouse(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->topleft;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = i;
    stack3_1__ = 1;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__ = ((float)stack0_2__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_006e:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PreviewPortrait_VTABLE_DECL__ Celeste_PreviewPortrait_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_PreviewPortrait_Render,
    (void (*)(void*))Celeste_PreviewPortrait_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PreviewPortrait_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPortrait, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_PreviewPortrait_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewPortrait, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewPortrait, "Celeste.PreviewPortrait", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewPortrait), Monocle_Scene, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPortrait, animation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPortrait, options)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPortrait, animations)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PreviewPortrait, Microsoft_Xna_Framework_Vector2, topleft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewPortrait, currentPortrait)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPortrait, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewPortrait, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
