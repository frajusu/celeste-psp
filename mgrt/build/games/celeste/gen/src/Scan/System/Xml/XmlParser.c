// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlParser

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlParser

extern /* private static sealed */ void System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32(System_Xml_XmlNode* current, System_String* text, int32_t start, int32_t length);
extern /* private static sealed */ bool System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(System_String* text, int32_t pos, System_String* prefix);
extern /* private static sealed */ bool System_Xml_XmlParser_IsNameEnd__System_Char(wchar_t c);
extern /* private static sealed */ bool System_Xml_XmlParser_IsSpace__System_Char(wchar_t c);
extern /* private static sealed */ System_String* System_Xml_XmlParser_DecodeEntities__System_String(System_String* s);
extern /* private static sealed */ int32_t System_Xml_XmlParser_DecodeEntity__System_String(System_String* entity);
extern /* private static sealed */ int32_t System_Xml_XmlParser_HexValue__System_Char(wchar_t c);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlParser

///////////////////////////////////////
// [3] System.Xml.XmlParser.ParseInto(System.Xml.XmlDocument,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_XmlElement_* local2__;
    System_Xml_XmlNode* local3__;
    System_String* local13__;
    System_Xml_XmlElement* local14__;
    System_String* local19__;
    System_String* local20__;
    System_Xml_XmlAttribute* local23__;
    System_String* stack0_1__;
    System_Collections_Generic_List_XmlElement_* stack0_3__;
    System_Xml_XmlDocument* stack0_4__;
    System_Xml_XmlNode* stack0_5__;
    System_Xml_XmlElement* stack0_7__;
    System_Xml_XmlAttribute* stack0_8__;
    System_Xml_XmlAttributeCollection* stack0_9__;
    System_String* stack1_1__;
    System_Xml_XmlDocument* stack1_2__;
    System_Xml_XmlComment* stack1_3__;
    System_Xml_XmlText* stack1_4__;
    System_Collections_Generic_List_XmlElement_* stack1_5__;
    System_Xml_XmlElement* stack1_6__;
    System_Xml_XmlAttribute* stack1_7__;
    System_String* stack2_1__;
} System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String(System_Xml_XmlDocument* doc, System_String* text)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    int32_t local7__ = 0;
    int32_t local8__ = 0;
    int32_t local9__ = 0;
    int32_t local10__ = 0;
    int32_t local11__ = 0;
    int32_t local12__ = 0;
    bool local15__ = false;
    bool local16__ = false;
    wchar_t local17__ = L'\x0000';
    int32_t local18__ = 0;
    wchar_t local21__ = L'\x0000';
    int32_t local22__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    bool stack0_6__;
    int32_t stack1_0__;
    wchar_t stack1_8__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    frame__.stack0_1__ = text;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    local1__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_001d;
    frame__.stack0_1__ = text;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 65279;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    stack0_0__ = 1;
    local0__ = stack0_0__;
IL_001d:
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_XmlElement_);
    System_Collections_Generic_List_XmlElement___ctor(frame__.stack0_3__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_4__ = doc;
    frame__.local3__ = (System_Xml_XmlNode*)frame__.stack0_4__;
    goto IL_0394;
IL_002a:
    frame__.stack0_1__ = text;
    stack1_0__ = 60;
    stack2_0__ = local0__;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_0__, stack2_0__);
    local4__ = stack0_0__;
    stack0_0__ = local4__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0046;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_1__ = text;
    stack2_0__ = local0__;
    stack3_0__ = local1__;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32(frame__.stack0_5__, frame__.stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
IL_0046:
    stack0_0__ = local4__;
    stack1_0__ = local0__;
    if (stack0_0__ <= stack1_0__) goto IL_0057;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_1__ = text;
    stack2_0__ = local0__;
    stack3_0__ = local4__;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32(frame__.stack0_5__, frame__.stack1_1__, stack2_0__, stack3_0__);
IL_0057:
    stack0_0__ = local4__;
    local0__ = stack0_0__;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    frame__.stack2_1__ = Scan_string635__;
    stack0_6__ = System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    if (stack0_6__ == false) goto IL_00ba;
    frame__.stack0_1__ = text;
    frame__.stack1_1__ = Scan_string636__;
    stack2_0__ = local0__;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
    local5__ = stack0_0__;
    stack0_0__ = local5__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0081;
    stack0_0__ = local5__;
    goto IL_0082;
IL_0081:
    stack0_0__ = local1__;
IL_0082:
    local6__ = stack0_0__;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, System_Xml_XmlDocument);
    if (frame__.stack0_4__ != NULL) goto IL_00a8;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_2__ = doc;
    frame__.stack2_1__ = text;
    stack3_0__ = local0__;
    stack4_0__ = 4;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = local6__;
    stack5_0__ = local0__;
    stack6_0__ = 4;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack4_0__ = stack4_0__ - stack5_0__;
    frame__.stack2_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    frame__.stack1_3__ = System_Xml_XmlDocument_CreateComment__System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_5__ = frame__.stack0_5__->vptr0__->AppendChild__System_Xml_XmlNode(frame__.stack0_5__, (System_Xml_XmlNode*)frame__.stack1_3__);
IL_00a8:
    stack0_0__ = local5__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_00b3;
    stack0_0__ = local5__;
    stack1_0__ = 3;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_00b4;
IL_00b3:
    stack0_0__ = local1__;
IL_00b4:
    local0__ = stack0_0__;
    goto IL_0394;
IL_00ba:
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    frame__.stack2_1__ = Scan_string637__;
    stack0_6__ = System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    if (stack0_6__ == false) goto IL_011c;
    frame__.stack0_1__ = text;
    frame__.stack1_1__ = Scan_string638__;
    stack2_0__ = local0__;
    stack3_0__ = 9;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
    local7__ = stack0_0__;
    stack0_0__ = local7__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_00e2;
    stack0_0__ = local7__;
    goto IL_00e3;
IL_00e2:
    stack0_0__ = local1__;
IL_00e3:
    local8__ = stack0_0__;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, System_Xml_XmlDocument);
    if (frame__.stack0_4__ != NULL) goto IL_010a;
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_1__ = text;
    stack2_0__ = local0__;
    stack3_0__ = 9;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = local8__;
    stack4_0__ = local0__;
    stack5_0__ = 9;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Xml_XmlText);
    System_Xml_XmlText__ctor__System_String(frame__.stack1_4__, frame__.stack1_1__);
    frame__.stack0_5__ = frame__.stack0_5__->vptr0__->AppendChild__System_Xml_XmlNode(frame__.stack0_5__, (System_Xml_XmlNode*)frame__.stack1_4__);
IL_010a:
    stack0_0__ = local7__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0115;
    stack0_0__ = local7__;
    stack1_0__ = 3;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_0116;
IL_0115:
    stack0_0__ = local1__;
IL_0116:
    local0__ = stack0_0__;
    goto IL_0394;
IL_011c:
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    frame__.stack2_1__ = Scan_string639__;
    stack0_6__ = System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    if (stack0_6__ == false) goto IL_014c;
    frame__.stack0_1__ = text;
    frame__.stack1_1__ = Scan_string640__;
    stack2_0__ = local0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
    local9__ = stack0_0__;
    stack0_0__ = local9__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0145;
    stack0_0__ = local9__;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_0146;
IL_0145:
    stack0_0__ = local1__;
IL_0146:
    local0__ = stack0_0__;
    goto IL_0394;
IL_014c:
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    frame__.stack2_1__ = Scan_string5955__;
    stack0_6__ = System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    if (stack0_6__ == false) goto IL_0179;
    frame__.stack0_1__ = text;
    stack1_0__ = 62;
    stack2_0__ = local0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_0__, stack2_0__);
    local10__ = stack0_0__;
    stack0_0__ = local10__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0172;
    stack0_0__ = local10__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_0173;
IL_0172:
    stack0_0__ = local1__;
IL_0173:
    local0__ = stack0_0__;
    goto IL_0394;
IL_0179:
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    frame__.stack2_1__ = Scan_string1975__;
    stack0_6__ = System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    if (stack0_6__ == false) goto IL_01db;
    frame__.stack0_1__ = text;
    stack1_0__ = 62;
    stack2_0__ = local0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_0__, stack2_0__);
    local11__ = stack0_0__;
    stack0_0__ = local11__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_019f;
    stack0_0__ = local11__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_01a0;
IL_019f:
    stack0_0__ = local1__;
IL_01a0:
    local0__ = stack0_0__;
    frame__.stack0_3__ = frame__.local2__;
    stack0_0__ = System_Collections_Generic_List_XmlElement__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0394;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_5__ = frame__.local2__;
    stack1_0__ = System_Collections_Generic_List_XmlElement__get_Count(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    System_Collections_Generic_List_XmlElement__RemoveAt__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_3__ = frame__.local2__;
    stack0_0__ = System_Collections_Generic_List_XmlElement__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_01c7;
    frame__.stack0_4__ = doc;
    { frame__.stack0_7__ = (System_Xml_XmlElement*)frame__.stack0_4__; goto IL_01d5; };
IL_01c7:
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_5__ = frame__.local2__;
    stack1_0__ = System_Collections_Generic_List_XmlElement__get_Count(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_7__ = System_Collections_Generic_List_XmlElement__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
IL_01d5:
    frame__.local3__ = (System_Xml_XmlNode*)frame__.stack0_7__;
    goto IL_0394;
IL_01db:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    local12__ = stack0_0__;
    goto IL_01e8;
IL_01e4:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_01e8:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_01fa;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Xml_XmlParser_IsNameEnd__System_Char(stack0_2__);
    if (stack0_6__ == false) goto IL_01e4;
IL_01fa:
    frame__.stack0_1__ = text;
    stack1_0__ = local12__;
    stack2_0__ = local0__;
    stack3_0__ = local12__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.local13__ = frame__.stack0_1__;
    frame__.stack0_4__ = doc;
    frame__.stack1_1__ = frame__.local13__;
    frame__.stack0_7__ = System_Xml_XmlDocument_CreateElement__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.local14__ = frame__.stack0_7__;
    stack0_0__ = 0;
    local15__ = (bool)stack0_0__;
    stack0_0__ = 0;
    local16__ = (bool)stack0_0__;
    goto IL_0371;
IL_021d:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0221:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_0233;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Xml_XmlParser_IsSpace__System_Char(stack0_2__);
    if (stack0_6__ != false) goto IL_021d;
IL_0233:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_037c;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    local17__ = stack0_2__;
    stack0_2__ = local17__;
    stack1_0__ = 62;
    if (stack0_2__ != stack1_0__) goto IL_0255;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = 1;
    local16__ = (bool)stack0_0__;
    goto IL_037c;
IL_0255:
    stack0_2__ = local17__;
    stack1_0__ = 47;
    if (stack0_2__ != stack1_0__) goto IL_0267;
    stack0_0__ = 1;
    local15__ = (bool)stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    goto IL_0371;
IL_0267:
    stack0_0__ = local0__;
    local18__ = stack0_0__;
    goto IL_0270;
IL_026c:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0270:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_028d;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Xml_XmlParser_IsNameEnd__System_Char(stack0_2__);
    if (stack0_6__ != false) goto IL_028d;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_2__ != stack1_0__) goto IL_026c;
IL_028d:
    frame__.stack0_1__ = text;
    stack1_0__ = local18__;
    stack2_0__ = local0__;
    stack3_0__ = local18__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.local19__ = frame__.stack0_1__;
    goto IL_02a1;
IL_029d:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_02a1:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_02b3;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Xml_XmlParser_IsSpace__System_Char(stack0_2__);
    if (stack0_6__ != false) goto IL_029d;
IL_02b3:
    frame__.stack0_1__ = Scan_string18__;
    frame__.local20__ = frame__.stack0_1__;
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_0345;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_2__ != stack1_0__) goto IL_0345;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    goto IL_02d9;
IL_02d5:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_02d9:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_02eb;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Xml_XmlParser_IsSpace__System_Char(stack0_2__);
    if (stack0_6__ != false) goto IL_02d5;
IL_02eb:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_0345;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 34;
    if (stack0_2__ == stack1_0__) goto IL_0305;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 39;
    if (stack0_2__ != stack1_0__) goto IL_0345;
IL_0305:
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    local21__ = stack0_2__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    local22__ = stack0_0__;
    goto IL_031b;
IL_0317:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_031b:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_032a;
    frame__.stack0_1__ = text;
    stack1_0__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_8__ = local21__;
    if (stack0_2__ != stack1_8__) goto IL_0317;
IL_032a:
    frame__.stack0_1__ = text;
    stack1_0__ = local22__;
    stack2_0__ = local0__;
    stack3_0__ = local22__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_1__ = System_Xml_XmlParser_DecodeEntities__System_String(frame__.stack0_1__);
    frame__.local20__ = frame__.stack0_1__;
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_0345;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0345:
    frame__.stack0_1__ = frame__.local19__;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0371;
    frame__.stack0_4__ = doc;
    frame__.stack1_1__ = frame__.local19__;
    frame__.stack0_8__ = System_Xml_XmlDocument_CreateAttribute__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.local23__ = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.local23__;
    frame__.stack1_1__ = frame__.local20__;
    frame__.stack0_8__->vptr0__->set_Value__System_String((System_Xml_XmlNode*)frame__.stack0_8__, frame__.stack1_1__);
    frame__.stack0_7__ = frame__.local14__;
    frame__.stack0_9__ = frame__.stack0_7__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_7__);
    frame__.stack1_7__ = frame__.local23__;
    stack0_0__ = System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute(frame__.stack0_9__, frame__.stack1_7__);
IL_0371:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ >= stack1_0__) goto IL_037c;
    stack0_6__ = local16__;
    if (stack0_6__ == false) goto IL_0221;
IL_037c:
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_6__ = frame__.local14__;
    frame__.stack0_5__ = frame__.stack0_5__->vptr0__->AppendChild__System_Xml_XmlNode(frame__.stack0_5__, (System_Xml_XmlNode*)frame__.stack1_6__);
    stack0_6__ = local15__;
    if (stack0_6__ != false) goto IL_0394;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_6__ = frame__.local14__;
    System_Collections_Generic_List_XmlElement__Add__System_Xml_XmlElement(frame__.stack0_3__, frame__.stack1_6__);
    frame__.stack0_7__ = frame__.local14__;
    frame__.local3__ = (System_Xml_XmlNode*)frame__.stack0_7__;
IL_0394:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    if (stack0_0__ < stack1_0__) goto IL_002a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.AppendTextChunk(System.Xml.XmlNode,System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local2__;
    System_Xml_XmlNode* stack0_0__;
    System_Xml_XmlDocument* stack0_1__;
    System_String* stack0_3__;
    System_String* stack1_1__;
    System_Xml_XmlText* stack1_2__;
} System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32(System_Xml_XmlNode* current, System_String* text, int32_t start, int32_t length)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = current;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Xml_XmlDocument);
    if (frame__.stack0_1__ == NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = start;
    local0__ = stack0_2__;
    stack0_2__ = start;
    stack1_0__ = length;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
    goto IL_0015;
IL_0011:
    stack0_2__ = local0__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local0__ = stack0_2__;
IL_0015:
    stack0_2__ = local0__;
    stack1_0__ = local1__;
    if (stack0_2__ >= stack1_0__) goto IL_0027;
    frame__.stack0_3__ = text;
    stack1_0__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    stack0_5__ = System_Xml_XmlParser_IsSpace__System_Char(stack0_4__);
    if (stack0_5__ != false) goto IL_0011;
IL_0027:
    stack0_2__ = local0__;
    stack1_0__ = local1__;
    if (stack0_2__ < stack1_0__) goto IL_002c;
    il2c_return_unlink(&frame__);
IL_002c:
    frame__.stack0_3__ = text;
    stack1_0__ = start;
    stack2_0__ = length;
    frame__.stack0_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_0__ = current;
    frame__.stack1_1__ = frame__.local2__;
    frame__.stack1_1__ = System_Xml_XmlParser_DecodeEntities__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Xml_XmlText);
    System_Xml_XmlText__ctor__System_String(frame__.stack1_2__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->AppendChild__System_Xml_XmlNode(frame__.stack0_0__, (System_Xml_XmlNode*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.StartsWith(System.String,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(System_String* text, int32_t pos, System_String* prefix)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = pos;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_0__ = text;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ <= stack1_1__) goto IL_0012;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0012:
    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_002e;
IL_0016:
    frame__.stack0_1__ = text;
    stack1_1__ = pos;
    stack2_0__ = local0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = prefix;
    stack2_0__ = local0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_002a;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_002a:
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_002e:
    stack0_0__ = local0__;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0016;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.IsNameEnd(System.Char)

//-------------------
// [3-2] Function body:

bool System_Xml_XmlParser_IsNameEnd__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack0_1__ = System_Xml_XmlParser_IsSpace__System_Char(stack0_0__);
    if (stack0_1__ != false) goto IL_0018;
    stack0_0__ = c;
    stack1_0__ = 62;
    if (stack0_0__ == stack1_0__) goto IL_0018;
    stack0_0__ = c;
    stack1_0__ = 47;
    if (stack0_0__ == stack1_0__) goto IL_0018;
    stack0_0__ = c;
    stack1_0__ = 61;
    stack0_2__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_2__);
IL_0018:
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.IsSpace(System.Char)

//-------------------
// [3-2] Function body:

bool System_Xml_XmlParser_IsSpace__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 32;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 9;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 13;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 10;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
IL_0015:
    stack0_1__ = 1;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.DecodeEntities(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlParser_DecodeEntities__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local1__;
    System_String* stack0_0__;
    System_Text_StringBuilder* stack0_2__;
    System_String* stack1_1__;
} System_Xml_XmlParser_DecodeEntities__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlParser_DecodeEntities__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    uint16_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlParser_DecodeEntities__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    stack1_0__ = 38;
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_000f;
    frame__.stack0_0__ = s;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_000f:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_0094;
IL_001c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = s;
    stack2_0__ = local2__;
    stack3_0__ = local0__;
    stack4_0__ = local2__;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_0__ = s;
    stack1_0__ = 59;
    stack2_0__ = local0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_0__, stack2_0__);
    local3__ = stack0_1__;
    stack0_1__ = local3__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0044;
    stack0_1__ = local3__;
    stack1_0__ = local0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 12;
    if (stack0_1__ <= stack1_0__) goto IL_0053;
IL_0044:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 38;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, (wchar_t)stack1_0__);
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
    goto IL_008a;
IL_0053:
    frame__.stack0_0__ = s;
    stack1_0__ = local0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local3__;
    stack3_0__ = local0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = System_Xml_XmlParser_DecodeEntity__System_String(frame__.stack0_0__);
    local4__ = stack0_1__;
    stack0_1__ = local4__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_007d;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local4__;
    stack1_2__ = (uint16_t)stack1_0__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, (wchar_t)stack1_2__);
    stack0_1__ = local3__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
    goto IL_008a;
IL_007d:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 38;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, (wchar_t)stack1_0__);
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
IL_008a:
    frame__.stack0_0__ = s;
    stack1_0__ = 38;
    stack2_0__ = local2__;
    stack0_1__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_0__, stack2_0__);
    local0__ = stack0_1__;
IL_0094:
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_001c;
    stack0_1__ = local2__;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_00af;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = s;
    stack2_0__ = local2__;
    frame__.stack1_1__ = System_String_Substring__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_1__);
IL_00af:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_0__ = frame__.stack0_2__->vptr0__->ToString((System_Object*)frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.DecodeEntity(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlParser_DecodeEntity__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_Xml_XmlParser_DecodeEntity__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Xml_XmlParser_DecodeEntity__System_String(System_String* entity)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    wchar_t local4__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    wchar_t stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlParser_DecodeEntity__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = Scan_string5956__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0010;
    stack0_2__ = 38;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0010:
    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = Scan_string5957__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0020;
    stack0_2__ = 60;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = Scan_string5958__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0030;
    stack0_2__ = 62;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0030:
    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = Scan_string5959__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0040;
    stack0_2__ = 34;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0040:
    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = Scan_string5960__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0050;
    stack0_2__ = 39;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0050:
    frame__.stack0_0__ = entity;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    stack1_1__ = 2;
    if (stack0_2__ < stack1_1__) goto IL_00ef;
    frame__.stack0_0__ = entity;
    stack1_1__ = 0;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 35;
    if (stack0_3__ != stack1_1__) goto IL_00ef;
    stack0_2__ = 0;
    local0__ = stack0_2__;
    frame__.stack0_0__ = entity;
    stack1_1__ = 1;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 120;
    if (stack0_3__ == stack1_1__) goto IL_0082;
    frame__.stack0_0__ = entity;
    stack1_1__ = 1;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 88;
    if (stack0_3__ != stack1_1__) goto IL_00ba;
IL_0082:
    frame__.stack0_0__ = entity;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    stack1_1__ = 3;
    if (stack0_2__ >= stack1_1__) goto IL_008d;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_008d:
    stack0_2__ = 2;
    local1__ = stack0_2__;
    goto IL_00af;
IL_0091:
    frame__.stack0_0__ = entity;
    stack1_1__ = local1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_2__ = System_Xml_XmlParser_HexValue__System_Char(stack0_3__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_00a4;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00a4:
    stack0_2__ = local0__;
    stack1_1__ = 16;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = local2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local1__ = stack0_2__;
IL_00af:
    stack0_2__ = local1__;
    frame__.stack1_0__ = entity;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_0091;
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00ba:
    stack0_2__ = 1;
    local3__ = stack0_2__;
    goto IL_00e4;
IL_00be:
    frame__.stack0_0__ = entity;
    stack1_1__ = local3__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    local4__ = stack0_3__;
    stack0_3__ = local4__;
    stack1_1__ = 48;
    if (stack0_3__ < stack1_1__) goto IL_00d3;
    stack0_3__ = local4__;
    stack1_1__ = 57;
    if (stack0_3__ <= stack1_1__) goto IL_00d5;
IL_00d3:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00d5:
    stack0_2__ = local0__;
    stack1_1__ = 10;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_2__ = local4__;
    stack2_0__ = 48;
    stack1_1__ = stack1_2__ - stack2_0__;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = local3__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local3__ = stack0_2__;
IL_00e4:
    stack0_2__ = local3__;
    frame__.stack1_0__ = entity;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_00be;
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00ef:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlParser.HexValue(System.Char)

//-------------------
// [3-2] Function body:

int32_t System_Xml_XmlParser_HexValue__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 48;
    if (stack0_0__ < stack1_0__) goto IL_000f;
    stack0_0__ = c;
    stack1_0__ = 57;
    if (stack0_0__ > stack1_0__) goto IL_000f;
    stack0_0__ = c;
    stack1_0__ = 48;
    stack0_1__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_000f:
    stack0_0__ = c;
    stack1_0__ = 97;
    if (stack0_0__ < stack1_0__) goto IL_0021;
    stack0_0__ = c;
    stack1_0__ = 102;
    if (stack0_0__ > stack1_0__) goto IL_0021;
    stack0_0__ = c;
    stack1_0__ = 97;
    stack0_1__ = stack0_0__ - stack1_0__;
    stack1_0__ = 10;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_0021:
    stack0_0__ = c;
    stack1_0__ = 65;
    if (stack0_0__ < stack1_0__) goto IL_0033;
    stack0_0__ = c;
    stack1_0__ = 70;
    if (stack0_0__ > stack1_0__) goto IL_0033;
    stack0_0__ = c;
    stack1_0__ = 65;
    stack0_1__ = stack0_0__ - stack1_0__;
    stack1_0__ = 10;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_0033:
    stack0_1__ = -1;
    il2c_return_with_value(stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlParser, "System.Xml.XmlParser", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlParser), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
