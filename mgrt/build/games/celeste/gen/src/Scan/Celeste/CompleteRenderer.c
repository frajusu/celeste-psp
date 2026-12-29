// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CompleteRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CompleteRenderer.Layer

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.Layer..ctor(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_Layer* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_Xml_XmlElement* stack1_0__;
    System_String* stack1_2__;
    Celeste_CompleteRenderer_Layer* stack1_3__;
    System_Xml_XmlElement* stack2_1__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement(Celeste_CompleteRenderer_Layer* this__, System_Xml_XmlElement* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = xml;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack1_1__ = Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_1__ = xml;
    frame__.stack1_2__ = Scan_string2100__;
    stack0_2__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_2__);
    if (stack0_2__ == false) goto IL_0049;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->ScrollFactor;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->ScrollFactor;
    frame__.stack2_1__ = xml;
    frame__.stack3_0__ = Scan_string2100__;
    stack2_2__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String(frame__.stack2_1__, frame__.stack3_0__);
    stack3_1__ = stack2_2__;
    local0__ = stack3_1__;
    stack1_4__->Y = stack2_2__;
    stack1_5__ = local0__;
    stack0_3__->X = stack1_5__;
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->ScrollFactor;
    frame__.stack1_0__ = xml;
    frame__.stack2_3__ = Scan_string2101__;
    stack3_1__ = 0.0f;
    stack1_5__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_0__, frame__.stack2_3__, stack3_1__);
    stack0_3__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->ScrollFactor;
    frame__.stack1_0__ = xml;
    frame__.stack2_3__ = Scan_string2102__;
    stack3_1__ = 0.0f;
    stack1_5__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_0__, frame__.stack2_3__, stack3_1__);
    stack0_3__->Y = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.Layer.Update(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_Layer_Update__Monocle_Scene(Celeste_CompleteRenderer_Layer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.Layer.GetScrollPosition(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_Layer* stack0_0__;
    Celeste_CompleteRenderer_Layer* stack1_1__;
    Celeste_CompleteRenderer_Layer* stack2_0__;
    Celeste_CompleteRenderer_Layer* stack3_2__;
} Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_Layer* this__, Microsoft_Xna_Framework_Vector2 scroll)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ScrollFactor;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0081;
    stack0_3__ = &position;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->X;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Position;
    stack2_2__ = stack2_1__->X;
    stack3_0__ = scroll;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ + stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->ScrollFactor;
    stack3_1__ = stack3_3__->X;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    stack0_3__->X = stack1_3__;
    stack0_3__ = &position;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Position;
    stack2_2__ = stack2_1__->Y;
    stack3_0__ = scroll;
    stack3_1__ = stack3_0__.Y;
    stack2_2__ = stack2_2__ + stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->ScrollFactor;
    stack3_1__ = stack3_3__->Y;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    stack0_3__->Y = stack1_3__;
IL_0081:
    stack0_1__ = position;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_CompleteRenderer_Layer, "Celeste.CompleteRenderer+Layer", sizeof(Celeste_CompleteRenderer_Layer), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer_Layer, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer_Layer, Microsoft_Xna_Framework_Vector2, ScrollFactor)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CompleteRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CompleteRenderer

extern float* Celeste_CompleteRenderer_ScrollRange_HANDLER__(void);
/* private const */ #define Celeste_CompleteRenderer_ScrollRange_REF__ (Celeste_CompleteRenderer_ScrollRange_HANDLER__())

extern float* Celeste_CompleteRenderer_ScrollSpeed_HANDLER__(void);
/* private const */ #define Celeste_CompleteRenderer_ScrollSpeed_REF__ (Celeste_CompleteRenderer_ScrollSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer

extern /* private */ void Celeste_CompleteRenderer_set_HasUI__System_Boolean(Celeste_CompleteRenderer* this__, bool value);
extern /* private */ System_Collections_IEnumerator* Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action(Celeste_CompleteRenderer* this__, float delay, System_Action* onDoneSlide);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CompleteRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CompleteRenderer_ScrollRange = 0.0f;
static float Celeste_CompleteRenderer_ScrollSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CompleteRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CompleteRenderer_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CompleteRenderer_ScrollRange_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CompleteRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CompleteRenderer__TryIntialize__();
    }
    return &Celeste_CompleteRenderer_ScrollRange;
}

float* Celeste_CompleteRenderer_ScrollSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CompleteRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CompleteRenderer__TryIntialize__();
    }
    return &Celeste_CompleteRenderer_ScrollSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CompleteRenderer

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.get_HasUI()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_get_HasUI_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer* stack0_0__;
} Celeste_CompleteRenderer_get_HasUI_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CompleteRenderer_get_HasUI(Celeste_CompleteRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_get_HasUI_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_HasUI_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.set_HasUI(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_set_HasUI__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer* stack0_0__;
} Celeste_CompleteRenderer_set_HasUI__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_set_HasUI__System_Boolean(Celeste_CompleteRenderer* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_set_HasUI__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_HasUI_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer..ctor(System.Xml.XmlElement,Monocle.Atlas,System.Single,System.Action)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Object* item;
    System_Xml_XmlElement* xmlElement;
    System_IDisposable* local3__;
    Celeste_CompleteRenderer* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_Collections_IEnumerator* stack0_2__;
    System_IDisposable* stack0_3__;
    System_Object* stack0_5__;
    System_String* stack0_6__;
    System_Collections_Generic_List_CompleteRenderer_Layer_* stack0_7__;
    System_Collections_Generic_List_CompleteRenderer_Layer_* stack1_1__;
    Monocle_Atlas* stack1_2__;
    System_Xml_XmlElement* stack1_3__;
    System_String* stack1_4__;
    Celeste_CompleteRenderer* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_CompleteRenderer_ImageLayer* stack1_9__;
    Celeste_CompleteRenderer_UILayer* stack1_11__;
    System_String* stack2_0__;
    Monocle_Atlas* stack2_3__;
    System_Xml_XmlElement* stack2_4__;
    System_Action* stack3_0__;
    System_Xml_XmlElement* stack3_1__;
} Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action(Celeste_CompleteRenderer* this__, System_Xml_XmlElement* xml, Monocle_Atlas* atlas, float delay, System_Action* onDoneSlide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_10__;
    float stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->fadeAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.5f;
    frame__.stack0_0__->SlideDuration = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CompleteRenderer_Layer_);
    System_Collections_Generic_List_CompleteRenderer_Layer___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Layers = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_HiresRenderer__ctor((Celeste_HiresRenderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = atlas;
    frame__.stack0_0__->atlas = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = xml;
    frame__.stack0_0__->xml = frame__.stack1_3__;
    frame__.stack0_1__ = xml;
    if (frame__.stack0_1__ == NULL) goto IL_013f;
    frame__.stack0_1__ = xml;
    frame__.stack1_4__ = Scan_string652__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_4__);
    if (frame__.stack0_1__ == NULL) goto IL_005e;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = xml;
    frame__.stack2_0__ = Scan_string652__;
    frame__.stack1_3__ = frame__.stack1_3__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack1_3__, frame__.stack2_0__);
    stack1_5__ = Monocle_Calc_Position__System_Xml_XmlElement(frame__.stack1_3__);
    frame__.stack0_0__->StartScroll = stack1_5__;
IL_005e:
    frame__.stack0_1__ = xml;
    frame__.stack1_4__ = Scan_string1140__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_4__);
    if (frame__.stack0_1__ == NULL) goto IL_0081;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = xml;
    frame__.stack2_0__ = Scan_string1140__;
    frame__.stack1_3__ = frame__.stack1_3__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack1_3__, frame__.stack2_0__);
    stack1_5__ = Monocle_Calc_Position__System_Xml_XmlElement(frame__.stack1_3__);
    frame__.stack0_0__->CenterScroll = stack1_5__;
IL_0081:
    frame__.stack0_1__ = xml;
    frame__.stack1_4__ = Scan_string2097__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_4__);
    if (frame__.stack0_1__ == NULL) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = xml;
    frame__.stack2_0__ = Scan_string2097__;
    frame__.stack1_3__ = frame__.stack1_3__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack1_3__, frame__.stack2_0__);
    stack1_5__ = Monocle_Calc_Position__System_Xml_XmlElement(frame__.stack1_3__);
    frame__.stack0_0__->Offset = stack1_5__;
IL_00a4:
    frame__.stack0_1__ = xml;
    frame__.stack1_4__ = Scan_string2098__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_2__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action_ExceptionFilter0__)
    {
        goto IL_0124;
    IL_00b7:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_5__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.item = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.item;
        frame__.stack0_1__ = il2c_isinst(frame__.stack0_5__, System_Xml_XmlElement);
        if (frame__.stack0_1__ == NULL) goto IL_0124;
        frame__.stack0_5__ = frame__.item;
        frame__.stack0_1__ = il2c_isinst(frame__.stack0_5__, System_Xml_XmlElement);
        frame__.xmlElement = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.xmlElement;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_1__);
        frame__.stack1_4__ = Scan_string1134__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_4__);
        if (stack0_4__ == false) goto IL_00f9;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->Layers;
        frame__.stack1_6__ = this__;
        stack1_5__ = frame__.stack1_6__->Offset;
        frame__.stack2_3__ = atlas;
        frame__.stack3_1__ = frame__.xmlElement;
        frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CompleteRenderer_ImageLayer);
        Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement(frame__.stack1_9__, stack1_5__, frame__.stack2_3__, frame__.stack3_1__);
        System_Collections_Generic_List_CompleteRenderer_Layer__Add__Celeste_CompleteRenderer_Layer(frame__.stack0_7__, (Celeste_CompleteRenderer_Layer*)frame__.stack1_9__);
        goto IL_0124;
    IL_00f9:
        frame__.stack0_1__ = frame__.xmlElement;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_1__);
        frame__.stack1_4__ = Scan_string2099__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_4__);
        if (stack0_4__ == false) goto IL_0124;
        frame__.stack0_0__ = this__;
        stack1_10__ = 1;
        Celeste_CompleteRenderer_set_HasUI__System_Boolean(frame__.stack0_0__, (bool)stack1_10__);
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = frame__.stack0_0__->Layers;
        frame__.stack1_6__ = this__;
        frame__.stack2_4__ = frame__.xmlElement;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_CompleteRenderer_UILayer);
        Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement(frame__.stack1_11__, frame__.stack1_6__, frame__.stack2_4__);
        System_Collections_Generic_List_CompleteRenderer_Layer__Add__Celeste_CompleteRenderer_Layer(frame__.stack0_7__, (Celeste_CompleteRenderer_Layer*)frame__.stack1_11__);
    IL_0124:
        frame__.stack0_2__ = frame__.local0__;
        stack0_4__ = frame__.stack0_2__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_4__ != false) goto IL_00b7;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, System_IDisposable);
        frame__.local3__ = frame__.stack0_3__;
        frame__.stack0_3__ = frame__.local3__;
        if (frame__.stack0_3__ == NULL) goto IL_013e;
        frame__.stack0_3__ = frame__.local3__;
        frame__.stack0_3__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_013e:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_013f);
    }
    il2c_end_try(nest0);
IL_013f:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->StartScroll;
    frame__.stack0_0__->Scroll = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = delay;
    frame__.stack3_0__ = onDoneSlide;
    frame__.stack1_7__ = Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action(frame__.stack1_6__, stack2_1__, frame__.stack3_0__);
    stack2_2__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_2__);
    frame__.stack0_0__->routine = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer* stack0_0__;
    Monocle_Atlas* stack0_1__;
} Celeste_CompleteRenderer_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_Dispose(Celeste_CompleteRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->atlas;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->atlas;
    Monocle_Atlas_Dispose(frame__.stack0_1__);
IL_0013:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.SlideRoutine(System.Single,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack0_1__;
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack1_0__;
    Celeste_CompleteRenderer* stack2_0__;
    System_Action* stack2_2__;
} Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action(Celeste_CompleteRenderer* this__, float delay, System_Action* onDoneSlide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CompleteRenderer__SlideRoutine_d__26);
    Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = onDoneSlide;
    frame__.stack1_0__->onDoneSlide = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CompleteRenderer__SlideRoutine_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.Update(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CompleteRenderer_Update__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Celeste_CompleteRenderer* stack0_4__;
    System_Collections_Generic_List_CompleteRenderer_Layer_* stack0_5__;
    Celeste_CompleteRenderer_Layer* stack0_9__;
    Monocle_Coroutine* stack0_10__;
    Monocle_VirtualJoystick* stack1_0__;
    Celeste_CompleteRenderer* stack1_3__;
    Monocle_Scene* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* stack0_6___value_ptr__;
} Celeste_CompleteRenderer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_Update__Monocle_Scene(Celeste_CompleteRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_Aim_REF__;
    stack0_1__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_0__);
    val = stack0_1__;
    stack0_1__ = val;
    frame__.stack1_0__ = *Celeste_Input_MountainAim_REF__;
    stack1_1__ = Monocle_VirtualJoystick_get_Value(frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val = stack0_1__;
    stack0_2__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_2__);
    stack1_2__ = 1.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_0031;
    stack0_2__ = &val;
    Microsoft_Xna_Framework_Vector2_Normalize(stack0_2__);
IL_0031:
    stack0_1__ = val;
    stack1_2__ = 200.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val = stack0_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->controlScroll;
    stack2_0__ = val;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_4__->controlScroll = stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Layers;
    stack0_6__ = System_Collections_Generic_List_CompleteRenderer_Layer__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_CompleteRenderer_Update__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0075;
    IL_0068:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_get_Current(stack0_7__);
        frame__.stack1_4__ = scene;
        frame__.stack0_9__->vptr0__->Update__Monocle_Scene(frame__.stack0_9__, frame__.stack1_4__);
    IL_0075:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_0068;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008e);
    }
    il2c_end_try(nest0);
IL_008e:
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->routine;
    frame__.stack0_10__->vptr0__->Update((Monocle_Component*)frame__.stack0_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.RenderContent(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CompleteRenderer_RenderContent__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Celeste_CompleteRenderer* stack0_1__;
    System_Collections_Generic_List_CompleteRenderer_Layer_* stack0_2__;
    Celeste_CompleteRenderer_Layer* stack0_6__;
    System_Action* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_0__;
    Celeste_CompleteRenderer* stack1_1__;
    Celeste_CompleteRenderer* stack2_0__;
    Celeste_CompleteRenderer* stack3_0__;
    Celeste_CompleteRenderer* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* stack0_3___value_ptr__;
} Celeste_CompleteRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_RenderContent__Monocle_Scene(Celeste_CompleteRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Layers;
    stack0_3__ = System_Collections_Generic_List_CompleteRenderer_Layer__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_CompleteRenderer_RenderContent__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_004a;
    IL_001d:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_get_Current(stack0_4__);
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Scroll;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->controlScroll;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->controlMult;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
        frame__.stack0_6__->vptr0__->Render__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    IL_004a:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_001d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_CompleteRenderer_Layer__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0063);
    }
    il2c_end_try(nest0);
IL_0063:
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->RenderPostUI;
    if (frame__.stack0_7__ == NULL) goto IL_0076;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->RenderPostUI;
    System_Action_Invoke(frame__.stack0_7__);
IL_0076:
    frame__.stack0_1__ = this__;
    stack0_8__ = frame__.stack0_1__->fadeAlpha;
    stack1_3__ = 0.0f;
    if (!(stack0_8__ > stack1_3__)) goto IL_00b4;
    stack0_8__ = -10.0f;
    stack1_3__ = -10.0f;
    stack2_2__ = Monocle_Engine_get_Width();
    stack3_2__ = 20;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack2_3__ = (float)stack2_2__;
    stack3_2__ = Monocle_Engine_get_Height();
    stack4_0__ = 20;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_1__ = (float)stack3_2__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fadeAlpha;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_3__, stack3_1__, stack4_1__);
IL_00b4:
    Celeste_HiresRenderer_EndRender();
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CompleteRenderer_VTABLE_DECL__ Celeste_CompleteRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CompleteRenderer_Update__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CompleteRenderer_RenderContent__Monocle_Scene,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CompleteRenderer_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CompleteRenderer, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CompleteRenderer_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CompleteRenderer, "Celeste.CompleteRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_CompleteRenderer), Celeste_HiresRenderer, 11, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, xml)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer, Microsoft_Xna_Framework_Vector2, controlScroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, Layers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer, Microsoft_Xna_Framework_Vector2, Scroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer, Microsoft_Xna_Framework_Vector2, StartScroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer, Microsoft_Xna_Framework_Vector2, CenterScroll)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, RenderUI)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer, RenderPostUI)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CompleteRenderer, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CompleteRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CompleteRenderer.UILayer

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.UILayer..ctor(Celeste.CompleteRenderer,System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_UILayer* stack0_0__;
    System_Xml_XmlElement* stack1_0__;
    Celeste_CompleteRenderer* stack1_1__;
} Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement(Celeste_CompleteRenderer_UILayer* this__, Celeste_CompleteRenderer* renderer, System_Xml_XmlElement* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = xml;
    Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement((Celeste_CompleteRenderer_Layer*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = renderer;
    frame__.stack0_0__->renderer = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.UILayer.Render(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_UILayer* stack0_0__;
    Celeste_CompleteRenderer* stack0_1__;
    System_Action_Vector2_* stack0_2__;
} Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_UILayer* this__, Microsoft_Xna_Framework_Vector2 scroll)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->renderer;
    frame__.stack0_2__ = frame__.stack0_1__->RenderUI;
    if (frame__.stack0_2__ == NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->renderer;
    frame__.stack0_2__ = frame__.stack0_1__->RenderUI;
    stack1_0__ = scroll;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_0__);
IL_001e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CompleteRenderer_UILayer_VTABLE_DECL__ Celeste_CompleteRenderer_UILayer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Monocle_Scene*))Celeste_CompleteRenderer_Layer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CompleteRenderer_UILayer, "Celeste.CompleteRenderer+UILayer", IL2C_TYPE_REFERENCE, sizeof(Celeste_CompleteRenderer_UILayer), Celeste_CompleteRenderer_Layer, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer_UILayer, renderer)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CompleteRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CompleteRenderer.ImageLayer

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.ImageLayer..ctor(Microsoft.Xna.Framework.Vector2,Monocle.Atlas,System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local0__;
    System_String* id;
    Celeste_CompleteRenderer_ImageLayer* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    Monocle_Atlas* stack0_5__;
    System_Collections_Generic_List_MTexture_* stack0_7__;
    System_Collections_Generic_List_MTexture_* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    Celeste_CompleteRenderer_ImageLayer* stack1_2__;
    System_String* stack1_4__;
    il2c_arraytype(System_String)* stack1_6__;
    Monocle_Atlas* stack1_9__;
    Monocle_MTexture* stack1_10__;
    System_String* stack2_2__;
    System_Xml_XmlElement* stack2_3__;
    System_String* stack3_1__;
} Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement(Celeste_CompleteRenderer_ImageLayer* this__, Microsoft_Xna_Framework_Vector2 offset, Monocle_Atlas* atlas, System_Xml_XmlElement* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    uintptr_t stack1_7__;
    float stack1_8__;
    untyped_ptr stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Images = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = xml;
    Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement((Celeste_CompleteRenderer_Layer*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_1__ = xml;
    frame__.stack1_4__ = Scan_string2103__;
    frame__.stack0_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_4__);
    stack1_5__ = 44;
    stack2_1__ = 0;
    frame__.stack0_3__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_5__, (System_StringSplitOptions)stack2_1__);
    frame__.local0__ = frame__.stack0_3__;
    stack0_4__ = 0;
    local1__ = stack0_4__;
    goto IL_006d;
IL_003c:
    frame__.stack0_3__ = frame__.local0__;
    stack1_5__ = local1__;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    frame__.id = frame__.stack0_2__;
    frame__.stack0_5__ = atlas;
    frame__.stack1_4__ = frame__.id;
    stack0_6__ = Monocle_Atlas_Has__System_String(frame__.stack0_5__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Images;
    frame__.stack1_9__ = atlas;
    frame__.stack2_2__ = frame__.id;
    frame__.stack1_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_9__, frame__.stack2_2__);
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_7__, frame__.stack1_10__);
    goto IL_0069;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Images;
    stack1_11__ = NULL;
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_7__, (Monocle_MTexture*)stack1_11__);
IL_0069:
    stack0_4__ = local1__;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    local1__ = stack0_4__;
IL_006d:
    stack0_4__ = local1__;
    frame__.stack1_6__ = frame__.local0__;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_7__;
    if (stack0_4__ < stack1_5__) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = Scan_string2104__;
    stack3_0__ = 6.0f;
    stack1_8__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_0__);
    frame__.stack0_0__->FrameRate = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = Scan_string2105__;
    stack3_0__ = 1.0f;
    stack1_8__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_0__);
    frame__.stack0_0__->Alpha = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = Scan_string2106__;
    stack3_0__ = 0.0f;
    stack1_8__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_0__);
    frame__.stack2_3__ = xml;
    frame__.stack3_1__ = Scan_string2107__;
    stack4_0__ = 0.0f;
    stack2_4__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack2_3__, frame__.stack3_1__, stack4_0__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_8__, stack2_4__);
    frame__.stack0_0__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = Scan_string2108__;
    stack3_0__ = 1.0f;
    stack1_8__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_0__);
    frame__.stack0_0__->Scale = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.ImageLayer.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_ImageLayer* stack0_0__;
    Celeste_CompleteRenderer_ImageLayer* stack1_0__;
    Celeste_CompleteRenderer_ImageLayer* stack2_1__;
    Celeste_CompleteRenderer_ImageLayer* stack3_0__;
} Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene(Celeste_CompleteRenderer_ImageLayer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Frame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FrameRate;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Frame = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Offset;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Offset = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CompleteRenderer.ImageLayer.Render(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_CompleteRenderer_ImageLayer* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_SaveData* stack0_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_13__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_14__;
    Celeste_CompleteRenderer_ImageLayer* stack1_1__;
    Monocle_MTexture* stack1_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_7__;
    Monocle_VirtualTexture* stack1_8__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_9__;
    Celeste_CompleteRenderer_ImageLayer* stack2_0__;
    System_Collections_Generic_List_MTexture_* stack2_1__;
    Monocle_MTexture* stack2_5__;
    Monocle_VirtualTexture* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_7__;
    Celeste_CompleteRenderer_ImageLayer* stack3_0__;
    Monocle_MTexture* stack3_4__;
    Monocle_MTexture* stack4_1__;
    Celeste_CompleteRenderer_ImageLayer* stack5_1__;
    Celeste_CompleteRenderer_ImageLayer* stack7_0__;
} Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_ImageLayer* this__, Microsoft_Xna_Framework_Vector2 scroll)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    bool flag = false;
    Microsoft_Xna_Framework_Rectangle clipRect;
    memset(&clipRect, 0x00, sizeof clipRect);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Celeste_Assists* stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    float stack0_11__;
    Microsoft_Xna_Framework_Rectangle* stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    double stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_8__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;
    float stack5_2__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_1__;
    bool stack8_0__;
    int32_t stack8_1__;
    int32_t stack9_0__;
    float stack9_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = scroll;
    stack0_1__ = Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2((Celeste_CompleteRenderer_Layer*)frame__.stack0_0__, stack1_0__);
    stack0_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Images;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Frame;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Images;
    stack2_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_1__);
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = il2c_fmod(stack1_2__, stack2_3__);
    stack1_4__ = (int32_t)stack1_3__;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_4__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mTexture;
    if (frame__.stack0_3__ != NULL) goto IL_0031;
    il2c_return_unlink(&frame__);
IL_0031:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_4__ == NULL) goto IL_0049;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = &frame__.stack0_4__->Assists;
    stack0_6__ = stack0_5__->MirrorMode;
    { stack0_7__ = (int)stack0_6__; goto IL_004a; };
IL_0049:
    stack0_7__ = 0;
IL_004a:
    flag = (bool)stack0_7__;
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_00ac;
    stack0_8__ = &val;
    stack1_2__ = 1920.0f;
    stack2_4__ = val;
    stack2_3__ = stack2_4__.X;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack2_5__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_DrawOffset(frame__.stack2_5__);
    stack2_3__ = stack2_4__.X;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Scale;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack2_5__ = frame__.mTexture;
    frame__.stack2_6__ = frame__.stack2_5__->Texture;
    frame__.stack2_7__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_6__);
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack2_7__);
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Scale;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ - stack2_3__;
    stack0_8__->X = stack1_2__;
    stack0_8__ = &val;
    stack0_9__ = &stack0_8__->Y;
    stack1_5__ = stack0_9__;
    stack1_2__ = *stack1_5__;
    frame__.stack2_5__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_DrawOffset(frame__.stack2_5__);
    stack2_3__ = stack2_4__.Y;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Scale;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_9__ = stack1_2__;
    goto IL_00c4;
IL_00ac:
    stack0_1__ = val;
    frame__.stack1_6__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_DrawOffset(frame__.stack1_6__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Scale;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    val = stack0_1__;
IL_00c4:
    frame__.stack0_3__ = frame__.mTexture;
    stack0_10__ = Monocle_MTexture_get_ClipRect(frame__.stack0_3__);
    clipRect = stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Offset;
    stack0_11__ = stack0_8__->X;
    stack1_2__ = 0.0f;
    if (stack0_11__ != stack1_2__) goto IL_00fa;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Offset;
    stack0_11__ = stack0_8__->Y;
    stack1_2__ = 0.0f;
    stack0_7__ = ((float)stack0_11__ == (float)stack1_2__);
    stack1_4__ = 0;
    stack0_7__ = (int32_t)stack0_7__ == (int32_t)stack1_4__;
    num = stack0_7__;
    stack0_7__ = num;
    if (stack0_7__ != 0) goto IL_00fd;
    goto IL_0168;
IL_00fa:
    stack0_7__ = 1;
    num = stack0_7__;
IL_00fd:
    stack0_12__ = &clipRect;
    stack1_2__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_8__ = &frame__.stack2_0__->Offset;
    stack2_3__ = stack2_8__->X;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Scale;
    stack1_2__ = stack1_2__ / stack2_3__;
    stack1_4__ = (int32_t)stack1_2__;
    stack2_2__ = 1;
    stack1_4__ = stack1_4__ + stack2_2__;
    stack2_3__ = 0.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = &frame__.stack3_0__->Offset;
    stack3_1__ = stack3_2__->Y;
    stack2_3__ = stack2_3__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Scale;
    stack2_3__ = stack2_3__ / stack3_1__;
    stack2_2__ = (int32_t)stack2_3__;
    stack3_3__ = 1;
    stack2_2__ = stack2_2__ + stack3_3__;
    frame__.stack3_4__ = frame__.mTexture;
    stack3_5__ = Monocle_MTexture_get_ClipRect(frame__.stack3_4__);
    stack3_3__ = stack3_5__.Width;
    stack4_0__ = 2;
    stack3_3__ = stack3_3__ - stack4_0__;
    frame__.stack4_1__ = frame__.mTexture;
    stack4_2__ = Monocle_MTexture_get_ClipRect(frame__.stack4_1__);
    stack4_0__ = stack4_2__.Height;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ - stack5_0__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_12__, stack1_4__, stack2_2__, stack3_3__, stack4_0__);
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_13__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack1_7__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_13__, frame__.stack1_7__);
IL_0168:
    frame__.stack0_14__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_6__ = frame__.mTexture;
    frame__.stack1_8__ = frame__.stack1_6__->Texture;
    frame__.stack1_9__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_8__);
    stack2_4__ = val;
    stack3_5__ = clipRect;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->Alpha;
    stack4_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_3__, stack5_2__);
    stack5_2__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Scale;
    stack8_0__ = flag;
    stack9_0__ = 0;
    stack8_1__ = (uint32_t)stack8_0__ > (uint32_t)stack9_0__;
    stack9_1__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_14__, frame__.stack1_9__, stack2_4__, stack3_6__, stack4_3__, stack5_2__, stack6_0__, stack7_1__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_1__);
    stack0_7__ = num;
    if (stack0_7__ == 0) goto IL_01c5;
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_13__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack1_7__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_13__, frame__.stack1_7__);
IL_01c5:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CompleteRenderer_ImageLayer_VTABLE_DECL__ Celeste_CompleteRenderer_ImageLayer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Monocle_Scene*))Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CompleteRenderer_ImageLayer, "Celeste.CompleteRenderer+ImageLayer", IL2C_TYPE_REFERENCE, sizeof(Celeste_CompleteRenderer_ImageLayer), Celeste_CompleteRenderer_Layer, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer_ImageLayer, Images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer_ImageLayer, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CompleteRenderer_ImageLayer, Microsoft_Xna_Framework_Vector2, Speed)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CompleteRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer.<SlideRoutine>d__26

extern /* public sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32(Celeste_CompleteRenderer__SlideRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26_System_IDisposable_Dispose(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CompleteRenderer.<SlideRoutine>d__26

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack0_0__;
} Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32(Celeste_CompleteRenderer__SlideRoutine_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer__SlideRoutine_d__26_System_IDisposable_Dispose(Celeste_CompleteRenderer__SlideRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer* local1__;
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack0_0__;
    Celeste_CompleteRenderer* stack0_2__;
    System_Action* stack0_4__;
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CompleteRenderer* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_Action* stack1_7__;
    Celeste_CompleteRenderer* stack2_0__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack3_2__;
    Celeste_CompleteRenderer* stack3_3__;
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack4_0__;
} Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext(Celeste_CompleteRenderer__SlideRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0117;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0160;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_2__;
    goto IL_00d7;
IL_005f:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->StartScroll;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->CenterScroll;
    frame__.stack3_0__ = *Monocle_Ease_SineOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__, stack3_1__);
    frame__.stack0_2__->Scroll = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    stack2_2__ = 0.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_p_5__2;
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_2__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__->fadeAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = frame__.local1__;
    stack3_1__ = frame__.stack3_3__->SlideDuration;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack0_0__->_p_5__2 = stack1_2__;
IL_00d7:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_005f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->CenterScroll;
    frame__.stack0_2__->Scroll = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->fadeAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0117:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->onDoneSlide;
    frame__.stack1_7__ = frame__.stack0_4__;
    if (frame__.stack1_7__ != NULL) goto IL_012a;
    goto IL_012f;
IL_012a:
    System_Action_Invoke(frame__.stack0_4__);
IL_012f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_2__ = frame__.stack1_4__->controlMult;
    stack2_2__ = 1.0f;
    stack3_1__ = 5.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__->controlMult = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0160:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_012f;
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_CompleteRenderer__SlideRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CompleteRenderer.<SlideRoutine>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer__SlideRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CompleteRenderer__SlideRoutine_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CompleteRenderer__SlideRoutine_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CompleteRenderer__SlideRoutine_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CompleteRenderer__SlideRoutine_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CompleteRenderer__SlideRoutine_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CompleteRenderer__SlideRoutine_d__26, "Celeste.CompleteRenderer+<SlideRoutine>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_CompleteRenderer__SlideRoutine_d__26), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer__SlideRoutine_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer__SlideRoutine_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CompleteRenderer__SlideRoutine_d__26, onDoneSlide)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CompleteRenderer__SlideRoutine_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CompleteRenderer__SlideRoutine_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CompleteRenderer__SlideRoutine_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
