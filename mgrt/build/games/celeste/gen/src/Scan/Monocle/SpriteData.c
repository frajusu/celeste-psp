// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SpriteData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SpriteData

extern /* private */ bool Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32(Monocle_SpriteData* this__, Monocle_Atlas* atlas, System_String* path, il2c_arraytype(System_Int32)* frames);
extern /* private */ void Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String_(Monocle_SpriteData* this__, System_Xml_XmlElement* xml, System_String* prefix, System_Collections_Generic_HashSet_String_* ids);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SpriteData

///////////////////////////////////////
// [3] Monocle.SpriteData..ctor(Monocle.Atlas)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData__ctor__Monocle_Atlas_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* stack0_0__;
    System_Collections_Generic_List_SpriteDataSource_* stack1_0__;
    Monocle_Atlas* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack2_0__;
} Monocle_SpriteData__ctor__Monocle_Atlas_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteData__ctor__Monocle_Atlas(Monocle_SpriteData* this__, Monocle_Atlas* atlas)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData__ctor__Monocle_Atlas_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SpriteDataSource_);
    System_Collections_Generic_List_SpriteDataSource___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Sources = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = atlas;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_2__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->Sprite = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = atlas;
    frame__.stack0_0__->Atlas = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteData.Add(System.Xml.XmlElement,System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteDataSource* spriteDataSource;
    System_String* text;
    System_Collections_Generic_HashSet_String_* hashSet;
    System_String* text2;
    System_Collections_IEnumerator* local5__;
    System_Xml_XmlElement* item;
    System_IDisposable* local7__;
    System_Xml_XmlElement* item2;
    System_Xml_XmlElement* item3;
    Monocle_Chooser_String_* into;
    System_String* id;
    System_String* text3;
    il2c_arraytype(System_Int32)* frames;
    System_Xml_XmlElement* item4;
    System_String* id2;
    System_String* text4;
    il2c_arraytype(System_Int32)* frames2;
    Monocle_SpriteDataSource* stack0_0__;
    System_String* stack0_1__;
    System_Xml_XmlElement* stack0_2__;
    System_Exception* stack0_4__;
    System_Collections_IEnumerator* stack0_5__;
    System_IDisposable* stack0_6__;
    System_Collections_Generic_HashSet_String_* stack0_7__;
    System_Xml_XmlNodeList* stack0_8__;
    System_Object* stack0_9__;
    Monocle_SpriteData* stack0_10__;
    Monocle_Chooser_String_* stack0_12__;
    il2c_arraytype(System_Int32)* stack0_14__;
    Monocle_Sprite* stack0_15__;
    Monocle_Image* stack0_16__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_17__;
    System_Xml_XmlElement* stack1_0__;
    Monocle_SpriteDataSource* stack1_1__;
    System_String* stack1_2__;
    Monocle_SpriteData* stack1_3__;
    Monocle_Atlas* stack1_4__;
    System_String* stack2_0__;
    Monocle_SpriteDataSource* stack2_1__;
    System_Xml_XmlElement* stack2_2__;
    System_Collections_Generic_HashSet_String_* stack3_0__;
    System_String* stack3_1__;
    il2c_arraytype(System_Int32)* stack3_2__;
    System_Xml_XmlElement* stack3_3__;
    System_String* stack4_0__;
    Monocle_Chooser_String_* stack4_1__;
    il2c_arraytype(System_Int32)* stack4_2__;
    il2c_arraytype(System_Int32)* stack5_1__;
} Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteData_Add__System_Xml_XmlElement_System_String(Monocle_SpriteData* this__, System_Xml_XmlElement* xml, System_String* overridePath)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float defaultValue = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_11__;
    untyped_ptr stack0_13__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    System_Nullable_Vector2_ stack1_7__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_4__;
    int32_t stack3_5__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 48 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_SpriteDataSource);
    Monocle_SpriteDataSource__ctor(frame__.stack0_0__);
    frame__.spriteDataSource = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack1_0__ = xml;
    frame__.stack0_0__->XML = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string644__;
    frame__.stack1_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Path = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack1_2__ = overridePath;
    frame__.stack0_0__->OverridePath = frame__.stack1_2__;
    frame__.stack0_1__ = Scan_string647__;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack1_2__ = frame__.stack1_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack1_0__);
    frame__.stack2_0__ = Scan_string648__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
    frame__.text = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string644__;
    stack0_3__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ != false) goto IL_0070;
    frame__.stack0_1__ = overridePath;
    stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_3__ == false) goto IL_0070;
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_2__ = Scan_string649__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_0070:
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack0_7__);
    frame__.hashSet = frame__.stack0_7__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string650__;
    frame__.stack0_8__ = frame__.stack0_2__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local5__ = frame__.stack0_5__;
    il2c_try(nest0, Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter0__)
    {
        goto IL_00a7;
    IL_008f:
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_9__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.item = frame__.stack0_2__;
        frame__.stack0_10__ = this__;
        frame__.stack1_0__ = frame__.item;
        frame__.stack2_0__ = frame__.text;
        frame__.stack3_0__ = frame__.hashSet;
        Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_10__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    IL_00a7:
        frame__.stack0_5__ = frame__.local5__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_008f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local7__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local7__;
        if (frame__.stack0_6__ == NULL) goto IL_00c6;
        frame__.stack0_6__ = frame__.local7__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_00c6:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c7);
    }
    il2c_end_try(nest0);
IL_00c7:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string651__;
    frame__.stack0_8__ = frame__.stack0_2__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local5__ = frame__.stack0_5__;
    il2c_try(nest0, Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter1__)
    {
        goto IL_00f8;
    IL_00e0:
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_9__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.item2 = frame__.stack0_2__;
        frame__.stack0_10__ = this__;
        frame__.stack1_0__ = frame__.item2;
        frame__.stack2_0__ = frame__.text;
        frame__.stack3_0__ = frame__.hashSet;
        Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_10__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    IL_00f8:
        frame__.stack0_5__ = frame__.local5__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_00e0;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local7__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local7__;
        if (frame__.stack0_6__ == NULL) goto IL_0117;
        frame__.stack0_6__ = frame__.local7__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_0117:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0118);
    }
    il2c_end_try(nest0);
IL_0118:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string652__;
    stack0_3__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_0168;
    frame__.stack0_7__ = frame__.hashSet;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string652__;
    frame__.stack1_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack0_3__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_3__ != false) goto IL_0168;
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_2__ = Scan_string653__;
    frame__.stack2_1__ = frame__.spriteDataSource;
    frame__.stack2_2__ = frame__.stack2_1__->XML;
    frame__.stack3_1__ = Scan_string652__;
    frame__.stack2_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_1__ = Scan_string654__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, frame__.stack3_1__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_0168:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string655__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_019d;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string656__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_019d;
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_2__ = Scan_string657__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_019d:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string644__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
    frame__.text2 = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string658__;
    stack2_3__ = 0.0f;
    stack0_11__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack0_2__, frame__.stack1_2__, stack2_3__);
    defaultValue = stack0_11__;
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string650__;
    frame__.stack0_8__ = frame__.stack0_2__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local5__ = frame__.stack0_5__;
    il2c_try(nest0, Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter2__)
    {
        goto IL_02a6;
    IL_01e6:
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_9__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.item3 = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.item3;
        frame__.stack1_2__ = Scan_string659__;
        stack0_3__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_3__ == false) goto IL_0215;
        frame__.stack0_2__ = frame__.item3;
        frame__.stack1_2__ = Scan_string659__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
        frame__.stack0_12__ = Monocle_Chooser_String__FromString_String___System_String(frame__.stack0_1__);
        { stack0_13__ = (untyped_ptr)frame__.stack0_12__; goto IL_0216; };
    IL_0215:
        stack0_13__ = NULL;
    IL_0216:
        frame__.into = (Monocle_Chooser_String_*)stack0_13__;
        frame__.stack0_2__ = frame__.item3;
        frame__.stack1_2__ = Scan_string534__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
        frame__.id = frame__.stack0_1__;
        frame__.stack0_2__ = frame__.item3;
        frame__.stack1_2__ = Scan_string644__;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text3 = frame__.stack0_1__;
        frame__.stack0_2__ = frame__.item3;
        frame__.stack1_2__ = Scan_string660__;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.stack0_14__ = Monocle_Calc_ReadCSVIntWithTricks__System_String(frame__.stack0_1__);
        frame__.frames = frame__.stack0_14__;
        frame__.stack0_1__ = overridePath;
        stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
        if (stack0_3__ != false) goto IL_027b;
        frame__.stack0_10__ = this__;
        frame__.stack1_3__ = this__;
        frame__.stack1_4__ = frame__.stack1_3__->Atlas;
        frame__.stack2_0__ = overridePath;
        frame__.stack3_1__ = frame__.text3;
        frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_1__);
        frame__.stack3_2__ = frame__.frames;
        stack0_3__ = Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32(frame__.stack0_10__, frame__.stack1_4__, frame__.stack2_0__, frame__.stack3_2__);
        if (stack0_3__ == false) goto IL_027b;
        frame__.stack0_1__ = overridePath;
        frame__.stack1_2__ = frame__.text3;
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
        goto IL_0283;
    IL_027b:
        frame__.stack0_1__ = frame__.text2;
        frame__.stack1_2__ = frame__.text3;
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    IL_0283:
        frame__.text3 = frame__.stack0_1__;
        frame__.stack0_10__ = this__;
        frame__.stack0_15__ = frame__.stack0_10__->Sprite;
        frame__.stack1_2__ = frame__.id;
        frame__.stack2_0__ = frame__.text3;
        frame__.stack3_3__ = frame__.item3;
        frame__.stack4_0__ = Scan_string658__;
        stack5_0__ = defaultValue;
        stack3_4__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack3_3__, frame__.stack4_0__, stack5_0__);
        frame__.stack4_1__ = frame__.into;
        frame__.stack5_1__ = frame__.frames;
        Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32(frame__.stack0_15__, frame__.stack1_2__, frame__.stack2_0__, stack3_4__, frame__.stack4_1__, frame__.stack5_1__);
    IL_02a6:
        frame__.stack0_5__ = frame__.local5__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_01e6;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local7__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local7__;
        if (frame__.stack0_6__ == NULL) goto IL_02c8;
        frame__.stack0_6__ = frame__.local7__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_02c8:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_02c9);
    }
    il2c_end_try(nest0);
IL_02c9:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string651__;
    frame__.stack0_8__ = frame__.stack0_2__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_5__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local5__ = frame__.stack0_5__;
    il2c_try(nest0, Monocle_SpriteData_Add__System_Xml_XmlElement_System_String_ExceptionFilter3__)
    {
        goto IL_037f;
    IL_02e5:
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_9__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.item4 = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.item4;
        frame__.stack1_2__ = Scan_string534__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
        frame__.id2 = frame__.stack0_1__;
        frame__.stack0_2__ = frame__.item4;
        frame__.stack1_2__ = Scan_string644__;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text4 = frame__.stack0_1__;
        frame__.stack0_2__ = frame__.item4;
        frame__.stack1_2__ = Scan_string660__;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.stack0_14__ = Monocle_Calc_ReadCSVIntWithTricks__System_String(frame__.stack0_1__);
        frame__.frames2 = frame__.stack0_14__;
        frame__.stack0_1__ = overridePath;
        stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
        if (stack0_3__ != false) goto IL_0356;
        frame__.stack0_10__ = this__;
        frame__.stack1_3__ = this__;
        frame__.stack1_4__ = frame__.stack1_3__->Atlas;
        frame__.stack2_0__ = overridePath;
        frame__.stack3_1__ = frame__.text4;
        frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_1__);
        frame__.stack3_2__ = frame__.frames2;
        stack0_3__ = Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32(frame__.stack0_10__, frame__.stack1_4__, frame__.stack2_0__, frame__.stack3_2__);
        if (stack0_3__ == false) goto IL_0356;
        frame__.stack0_1__ = overridePath;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
        goto IL_035e;
    IL_0356:
        frame__.stack0_1__ = frame__.text2;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    IL_035e:
        frame__.text4 = frame__.stack0_1__;
        frame__.stack0_10__ = this__;
        frame__.stack0_15__ = frame__.stack0_10__->Sprite;
        frame__.stack1_2__ = frame__.id2;
        frame__.stack2_0__ = frame__.text4;
        frame__.stack3_3__ = frame__.item4;
        frame__.stack4_0__ = Scan_string658__;
        stack5_0__ = defaultValue;
        stack3_4__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack3_3__, frame__.stack4_0__, stack5_0__);
        frame__.stack4_2__ = frame__.frames2;
        Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_15__, frame__.stack1_2__, frame__.stack2_0__, stack3_4__, frame__.stack4_2__);
    IL_037f:
        frame__.stack0_5__ = frame__.local5__;
        stack0_3__ = frame__.stack0_5__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_3__ != false) goto IL_02e5;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local5__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_IDisposable);
        frame__.local7__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local7__;
        if (frame__.stack0_6__ == NULL) goto IL_03a1;
        frame__.stack0_6__ = frame__.local7__;
        frame__.stack0_6__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_03a1:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_03a2);
    }
    il2c_end_try(nest0);
IL_03a2:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string661__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_03e4;
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack0_16__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_15__);
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    stack1_5__ = 0.5f;
    stack2_3__ = 0.5f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_3__);
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_7__, stack1_6__);
    frame__.stack0_15__->Justify = stack1_7__;
    goto IL_0461;
IL_03e4:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string655__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_0434;
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string655__;
    stack1_6__ = Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_16__ = Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2((Monocle_Image*)frame__.stack0_15__, stack1_6__);
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string655__;
    stack1_6__ = Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_7__, stack1_6__);
    frame__.stack0_15__->Justify = stack1_7__;
    goto IL_0461;
IL_0434:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string656__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_0461;
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string656__;
    stack1_6__ = Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_15__->Origin = stack1_6__;
IL_0461:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string662__;
    stack0_3__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_048e;
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string662__;
    stack1_6__ = Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_15__->Position = stack1_6__;
IL_048e:
    frame__.stack0_0__ = frame__.spriteDataSource;
    frame__.stack0_2__ = frame__.stack0_0__->XML;
    frame__.stack1_2__ = Scan_string652__;
    stack0_3__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_04bd;
    frame__.stack0_10__ = this__;
    frame__.stack0_15__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = frame__.spriteDataSource;
    frame__.stack1_0__ = frame__.stack1_1__->XML;
    frame__.stack2_0__ = Scan_string652__;
    frame__.stack1_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_4__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_15__, frame__.stack1_2__, (bool)stack2_4__, (bool)stack3_5__);
IL_04bd:
    frame__.stack0_10__ = this__;
    frame__.stack0_17__ = frame__.stack0_10__->Sources;
    frame__.stack1_1__ = frame__.spriteDataSource;
    System_Collections_Generic_List_SpriteDataSource__Add__Monocle_SpriteDataSource(frame__.stack0_17__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteData.HasFrames(Monocle.Atlas,System.String,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_0__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_String* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Int32)* stack2_1__;
} Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32(Monocle_SpriteData* this__, Monocle_Atlas* atlas, System_String* path, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_4__;
    untyped_ptr stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = frames;
    if (frame__.stack0_0__ == NULL) goto IL_0007;
    frame__.stack0_0__ = frames;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    if (stack0_1__ != 0) goto IL_0013;
IL_0007:
    frame__.stack0_2__ = atlas;
    frame__.stack1_0__ = path;
    stack2_0__ = 0;
    frame__.stack0_3__ = Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    stack1_1__ = NULL;
    stack0_4__ = (uintptr_t)frame__.stack0_3__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0013:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0029;
IL_0017:
    frame__.stack0_2__ = atlas;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = frames;
    stack3_0__ = i;
    stack2_0__ = il2c_array_item(frame__.stack2_1__, int32_t, stack3_0__);
    frame__.stack0_3__ = Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (frame__.stack0_3__ != NULL) goto IL_0025;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0025:
    stack0_4__ = i;
    stack1_4__ = 1;
    stack0_4__ = stack0_4__ + stack1_4__;
    i = stack0_4__;
IL_0029:
    stack0_4__ = i;
    frame__.stack1_2__ = frames;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_4__) goto IL_0017;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.SpriteData.CheckAnimXML(System.Xml.XmlElement,System.String,System.Collections.Generic.HashSet(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_2__;
    System_Exception* stack0_3__;
    System_Collections_Generic_HashSet_String_* stack0_4__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_Xml_XmlElement* stack2_0__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String_(Monocle_SpriteData* this__, System_Xml_XmlElement* xml, System_String* prefix, System_Collections_Generic_HashSet_String_* ids)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string534__;
    stack0_1__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0029;
    frame__.stack0_2__ = prefix;
    frame__.stack1_0__ = Scan_string663__;
    frame__.stack2_0__ = xml;
    frame__.stack2_1__ = frame__.stack2_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack2_0__);
    frame__.stack3_0__ = Scan_string223__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0029:
    frame__.stack0_4__ = ids;
    frame__.stack1_1__ = xml;
    frame__.stack2_1__ = Scan_string534__;
    frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_1__, frame__.stack2_1__);
    stack0_1__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_005d;
    frame__.stack0_2__ = prefix;
    frame__.stack1_0__ = Scan_string664__;
    frame__.stack2_0__ = xml;
    frame__.stack3_0__ = Scan_string534__;
    frame__.stack2_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_0__ = Scan_string642__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_005d:
    frame__.stack0_4__ = ids;
    frame__.stack1_1__ = xml;
    frame__.stack2_1__ = Scan_string534__;
    frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_1__, frame__.stack2_1__);
    stack0_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_4__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteData.Create()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData_Create_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Monocle_SpriteData_Create_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_SpriteData_Create(Monocle_SpriteData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData_Create_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__ = Monocle_Sprite_CreateClone(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteData.CreateOn(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteData_CreateOn__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Sprite* stack1_0__;
} Monocle_SpriteData_CreateOn__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_SpriteData_CreateOn__Monocle_Sprite(Monocle_SpriteData* this__, Monocle_Sprite* sprite)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteData_CreateOn__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = sprite;
    frame__.stack0_1__ = Monocle_Sprite_CloneInto__Monocle_Sprite(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SpriteData, "Monocle.SpriteData", IL2C_TYPE_REFERENCE, sizeof(Monocle_SpriteData), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteData, Sources)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteData, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteData, Atlas)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
