// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SpriteBank

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SpriteBank

extern /* private static */ bool Monocle_SpriteBank_IsSpace__System_Char(wchar_t c);
extern /* private static */ bool Monocle_SpriteBank_IsNameEnd__System_Char(wchar_t c);
extern /* private static */ int32_t Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(System_String* s, int32_t start);
extern /* private static */ bool Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(System_String* s, int32_t pos, System_String* prefix);
extern /* private static */ bool Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ int32_t Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String(System_String* s, int32_t tagStart, System_String* name);
extern /* private static */ System_Collections_Generic_Dictionary_String_String_* Monocle_SpriteBank_SplitDefs__System_String(System_String* xml);
extern /* private static */ bool Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String(System_Collections_Generic_Dictionary_String_String_* d, System_String* key);
extern /* private static */ System_Xml_XmlElement* Monocle_SpriteBank_ParseRaw__System_String(System_String* raw);
extern /* private */ Monocle_SpriteData* Monocle_SpriteBank_FindOrBuild__System_String(Monocle_SpriteBank* this__, System_String* id);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SpriteBank

///////////////////////////////////////
// [3] Monocle.SpriteBank..ctor(Monocle.Atlas,System.Xml.XmlDocument)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank__ctor__Monocle_Atlas_System_Xml_XmlDocument_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SpriteBank__ctor__Monocle_Atlas_System_Xml_XmlDocument_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteBank__ctor__Monocle_Atlas_System_Xml_XmlDocument(Monocle_SpriteBank* this__, Monocle_Atlas* atlas, System_Xml_XmlDocument* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank__ctor__Monocle_Atlas_System_Xml_XmlDocument_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string634__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank..ctor(Monocle.Atlas,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* data;
    System_String* text;
    Monocle_SpriteBank* stack0_0__;
    Monocle_Engine* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_4__;
    System_Text_Encoding* stack0_8__;
    Monocle_Atlas* stack1_0__;
    System_StringComparer* stack1_1__;
    System_Collections_Generic_Dictionary_String_SpriteData_* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_Byte)* stack1_5__;
    System_Collections_Generic_Dictionary_String_String_* stack1_6__;
    il2c_arraytype(System_Byte)* stack3_0__;
} Monocle_SpriteBank__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteBank__ctor__Monocle_Atlas_System_String(Monocle_SpriteBank* this__, Monocle_Atlas* atlas, System_String* xmlPath)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t start = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    uintptr_t stack0_6__;
    uint8_t stack0_7__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = atlas;
    frame__.stack0_0__->Atlas = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_SpriteData_);
    System_Collections_Generic_Dictionary_String_SpriteData___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_1__));
    frame__.stack0_0__->SpriteData = frame__.stack1_2__;
    frame__.stack0_1__ = Monocle_Engine_get_Instance();
    frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(frame__.stack0_2__);
    frame__.stack1_3__ = xmlPath;
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_4__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_3__);
    frame__.data = frame__.stack0_4__;
    stack0_5__ = 0;
    start = stack0_5__;
    frame__.stack0_4__ = frame__.data;
    stack0_6__ = (uintptr_t)frame__.stack0_4__->Length;
    stack0_5__ = (int32_t)stack0_6__;
    stack1_4__ = 3;
    if (stack0_5__ < stack1_4__) goto IL_0060;
    frame__.stack0_4__ = frame__.data;
    stack1_4__ = 0;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_4__);
    stack1_4__ = 239;
    if (stack0_7__ != stack1_4__) goto IL_0060;
    frame__.stack0_4__ = frame__.data;
    stack1_4__ = 1;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_4__);
    stack1_4__ = 187;
    if (stack0_7__ != stack1_4__) goto IL_0060;
    frame__.stack0_4__ = frame__.data;
    stack1_4__ = 2;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_4__);
    stack1_4__ = 191;
    if (stack0_7__ != stack1_4__) goto IL_0060;
    stack0_5__ = 3;
    start = stack0_5__;
IL_0060:
    frame__.stack0_8__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_5__ = frame__.data;
    stack2_0__ = start;
    frame__.stack3_0__ = frame__.data;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    stack4_0__ = start;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack0_3__ = frame__.stack0_8__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_8__, frame__.stack1_5__, stack2_0__, stack3_2__);
    frame__.text = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.text;
    frame__.stack1_6__ = Monocle_SpriteBank_SplitDefs__System_String(frame__.stack1_3__);
    frame__.stack0_0__->rawDefs = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.IsSpace(System.Char)

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_IsSpace__System_Char(wchar_t c)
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
// [3] Monocle.SpriteBank.IsNameEnd(System.Char)

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_IsNameEnd__System_Char(wchar_t c)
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
    stack0_1__ = Monocle_SpriteBank_IsSpace__System_Char(stack0_0__);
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
// [3] Monocle.SpriteBank.FindTagEnd(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_FindTagEnd__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Monocle_SpriteBank_FindTagEnd__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(System_String* s, int32_t start)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t quote = L'\x0000';
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_FindTagEnd__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    stack0_0__ = start;
    i = stack0_0__;
    goto IL_0032;
IL_0006:
    frame__.stack0_1__ = s;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_2__;
    stack0_2__ = quote;
    if (stack0_2__ == 0) goto IL_0019;
    stack0_2__ = c;
    stack1_2__ = quote;
    if (stack0_2__ != stack1_2__) goto IL_002e;
    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    goto IL_002e;
IL_0019:
    stack0_2__ = c;
    stack1_1__ = 34;
    if (stack0_2__ == stack1_1__) goto IL_0023;
    stack0_2__ = c;
    stack1_1__ = 39;
    if (stack0_2__ != stack1_1__) goto IL_0027;
IL_0023:
    stack0_2__ = c;
    quote = stack0_2__;
    goto IL_002e;
IL_0027:
    stack0_2__ = c;
    stack1_1__ = 62;
    if (stack0_2__ != stack1_1__) goto IL_002e;
    stack0_0__ = i;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_002e:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0032:
    stack0_0__ = i;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
    frame__.stack0_1__ = s;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.StartsWith(System.String,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(System_String* s, int32_t pos, System_String* prefix)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = pos;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ <= stack1_1__) goto IL_0012;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0012:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_002e;
IL_0016:
    frame__.stack0_1__ = s;
    stack1_1__ = pos;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = prefix;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_002a;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_002a:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_002e:
    stack0_0__ = i;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0016;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.NameEq(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = len;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ == stack1_1__) goto IL_000b;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_000b:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0027;
IL_000f:
    frame__.stack0_1__ = s;
    stack1_1__ = start;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = name;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_0023;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0023:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0027:
    stack0_0__ = i;
    stack1_1__ = len;
    if (stack0_0__ < stack1_1__) goto IL_000f;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.FindElementEnd(System.String,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack3_1__;
} Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String(System_String* s, int32_t tagStart, System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t gt = 0;
    int32_t depth = 0;
    int32_t p = 0;
    int32_t lt = 0;
    int32_t ons = 0;
    int32_t one = 0;
    int32_t ogt = 0;
    int32_t e = 0;
    int32_t e2 = 0;
    int32_t e3 = 0;
    int32_t ns = 0;
    int32_t ne = 0;
    int32_t cgt = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    stack1_0__ = tagStart;
    stack0_1__ = Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(frame__.stack0_0__, stack1_0__);
    gt = stack0_1__;
    stack0_1__ = gt;
    stack1_0__ = tagStart;
    if (stack0_1__ <= stack1_0__) goto IL_001d;
    frame__.stack0_0__ = s;
    stack1_0__ = gt;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    stack0_1__ = gt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_001d:
    stack0_1__ = 1;
    depth = stack0_1__;
    stack0_1__ = gt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    goto IL_01b4;
IL_0028:
    frame__.stack0_0__ = s;
    stack1_0__ = 60;
    stack2_0__ = p;
    stack0_1__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_0__, stack2_0__);
    lt = stack0_1__;
    stack0_1__ = lt;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_003d;
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_003d:
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    frame__.stack2_1__ = Scan_string635__;
    stack0_3__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    if (stack0_3__ == false) goto IL_0072;
    frame__.stack0_0__ = s;
    frame__.stack1_1__ = Scan_string636__;
    stack2_0__ = lt;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    e = stack0_1__;
    stack0_1__ = e;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0066;
    stack0_1__ = e;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ + stack1_0__;
    goto IL_006c;
IL_0066:
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
IL_006c:
    p = stack0_1__;
    goto IL_01b4;
IL_0072:
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    frame__.stack2_1__ = Scan_string637__;
    stack0_3__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    if (stack0_3__ == false) goto IL_00a8;
    frame__.stack0_0__ = s;
    frame__.stack1_1__ = Scan_string638__;
    stack2_0__ = lt;
    stack3_0__ = 9;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    e2 = stack0_1__;
    stack0_1__ = e2;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_009c;
    stack0_1__ = e2;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ + stack1_0__;
    goto IL_00a2;
IL_009c:
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
IL_00a2:
    p = stack0_1__;
    goto IL_01b4;
IL_00a8:
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    frame__.stack2_1__ = Scan_string639__;
    stack0_3__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    if (stack0_3__ == false) goto IL_00dd;
    frame__.stack0_0__ = s;
    frame__.stack1_1__ = Scan_string640__;
    stack2_0__ = lt;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    e3 = stack0_1__;
    stack0_1__ = e3;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_00d1;
    stack0_1__ = e3;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ + stack1_0__;
    goto IL_00d7;
IL_00d1:
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
IL_00d7:
    p = stack0_1__;
    goto IL_01b4;
IL_00dd:
    stack0_1__ = lt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_0150;
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ != stack1_0__) goto IL_0150;
    stack0_1__ = lt;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ + stack1_0__;
    ns = stack0_1__;
    stack0_1__ = ns;
    ne = stack0_1__;
    goto IL_0106;
IL_0100:
    stack0_1__ = ne;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    ne = stack0_1__;
IL_0106:
    stack0_1__ = ne;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_011f;
    frame__.stack0_0__ = s;
    stack1_0__ = ne;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_3__ = Monocle_SpriteBank_IsNameEnd__System_Char(stack0_2__);
    if (stack0_3__ == false) goto IL_0100;
IL_011f:
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    stack0_1__ = Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(frame__.stack0_0__, stack1_0__);
    cgt = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = ns;
    stack2_0__ = ne;
    stack3_0__ = ns;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = name;
    stack0_3__ = Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_1__);
    if (stack0_3__ == false) goto IL_0149;
    stack0_1__ = depth;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    depth = stack0_1__;
    stack0_1__ = cgt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    stack0_1__ = depth;
    if (stack0_1__ != 0) goto IL_01b4;
    stack0_1__ = p;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0149:
    stack0_1__ = cgt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    goto IL_01b4;
IL_0150:
    stack0_1__ = lt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    ons = stack0_1__;
    stack0_1__ = ons;
    one = stack0_1__;
    goto IL_0161;
IL_015b:
    stack0_1__ = one;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    one = stack0_1__;
IL_0161:
    stack0_1__ = one;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_017a;
    frame__.stack0_0__ = s;
    stack1_0__ = one;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_3__ = Monocle_SpriteBank_IsNameEnd__System_Char(stack0_2__);
    if (stack0_3__ == false) goto IL_015b;
IL_017a:
    frame__.stack0_0__ = s;
    stack1_0__ = lt;
    stack0_1__ = Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(frame__.stack0_0__, stack1_0__);
    ogt = stack0_1__;
    stack0_1__ = ogt;
    stack1_0__ = lt;
    if (stack0_1__ <= stack1_0__) goto IL_0198;
    frame__.stack0_0__ = s;
    stack1_0__ = ogt;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    stack0_1__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    goto IL_0199;
IL_0198:
    stack0_1__ = 0;
IL_0199:
    if (stack0_1__ != 0) goto IL_01af;
    frame__.stack0_0__ = s;
    stack1_0__ = ons;
    stack2_0__ = one;
    stack3_0__ = ons;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = name;
    stack0_3__ = Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_1__);
    if (stack0_3__ == false) goto IL_01af;
    stack0_1__ = depth;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    depth = stack0_1__;
IL_01af:
    stack0_1__ = ogt;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_01b4:
    stack0_1__ = p;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ < stack1_0__) goto IL_0028;
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.SplitDefs(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_SplitDefs__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* res;
    System_String* name;
    System_StringComparer* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_String* stack0_2__;
    System_Exception* stack0_6__;
    System_String* stack1_1__;
    System_String* stack2_1__;
} Monocle_SpriteBank_SplitDefs__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_String_String_* Monocle_SpriteBank_SplitDefs__System_String(System_String* xml)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;
    int32_t pos = 0;
    int32_t lt = 0;
    int32_t nameEnd = 0;
    int32_t e = 0;
    int32_t e2 = 0;
    int32_t ns = 0;
    int32_t ne = 0;
    int32_t end = 0;
    int32_t e_2 = 0;
    int32_t e2_2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    wchar_t stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_SplitDefs__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack0_0__));
    frame__.res = frame__.stack0_1__;
    frame__.stack0_2__ = xml;
    stack0_3__ = System_String_get_Length(frame__.stack0_2__);
    len = stack0_3__;
    stack0_3__ = 0;
    pos = stack0_3__;
    goto IL_00c3;
IL_0019:
    frame__.stack0_2__ = xml;
    stack1_0__ = 60;
    stack2_0__ = pos;
    stack0_3__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_2__, (wchar_t)stack1_0__, stack2_0__);
    lt = stack0_3__;
    stack0_3__ = lt;
    stack1_0__ = 0;
    if (stack0_3__ >= stack1_0__) goto IL_0029;
    frame__.stack0_1__ = frame__.res;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0029:
    frame__.stack0_2__ = xml;
    stack1_0__ = lt;
    frame__.stack2_1__ = Scan_string635__;
    stack0_4__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    if (stack0_4__ == false) goto IL_0059;
    frame__.stack0_2__ = xml;
    frame__.stack1_1__ = Scan_string636__;
    stack2_0__ = lt;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_3__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_0__);
    e = stack0_3__;
    stack0_3__ = e;
    stack1_0__ = 0;
    if (stack0_3__ < stack1_0__) goto IL_0052;
    stack0_3__ = e;
    stack1_0__ = 3;
    stack0_3__ = stack0_3__ + stack1_0__;
    goto IL_0053;
IL_0052:
    stack0_3__ = len;
IL_0053:
    pos = stack0_3__;
    goto IL_00c3;
IL_0059:
    frame__.stack0_2__ = xml;
    stack1_0__ = lt;
    frame__.stack2_1__ = Scan_string639__;
    stack0_4__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    if (stack0_4__ == false) goto IL_0086;
    frame__.stack0_2__ = xml;
    frame__.stack1_1__ = Scan_string640__;
    stack2_0__ = lt;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_3__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_0__);
    e2 = stack0_3__;
    stack0_3__ = e2;
    stack1_0__ = 0;
    if (stack0_3__ < stack1_0__) goto IL_0082;
    stack0_3__ = e2;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ + stack1_0__;
    goto IL_0083;
IL_0082:
    stack0_3__ = len;
IL_0083:
    pos = stack0_3__;
    goto IL_00c3;
IL_0086:
    stack0_3__ = lt;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    nameEnd = stack0_3__;
    goto IL_0093;
IL_008d:
    stack0_3__ = nameEnd;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    nameEnd = stack0_3__;
IL_0093:
    stack0_3__ = nameEnd;
    stack1_0__ = len;
    if (stack0_3__ >= stack1_0__) goto IL_00a7;
    frame__.stack0_2__ = xml;
    stack1_0__ = nameEnd;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Monocle_SpriteBank_IsNameEnd__System_Char(stack0_5__);
    if (stack0_4__ == false) goto IL_008d;
IL_00a7:
    stack0_3__ = nameEnd;
    stack1_0__ = lt;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_3__ != stack1_0__) goto IL_00b4;
    stack0_3__ = lt;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    pos = stack0_3__;
    goto IL_00c3;
IL_00b4:
    frame__.stack0_2__ = xml;
    stack1_0__ = lt;
    stack0_3__ = Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    pos = stack0_3__;
    goto IL_01ec;
IL_00c3:
    stack0_3__ = pos;
    stack1_0__ = len;
    if (stack0_3__ < stack1_0__) goto IL_0019;
    goto IL_01ec;
IL_00cf:
    stack0_3__ = pos;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    pos = stack0_3__;
IL_00d3:
    stack0_3__ = pos;
    stack1_0__ = len;
    if (stack0_3__ >= stack1_0__) goto IL_00e5;
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Monocle_SpriteBank_IsSpace__System_Char(stack0_5__);
    if (stack0_4__ != false) goto IL_00cf;
IL_00e5:
    stack0_3__ = pos;
    stack1_0__ = len;
    if (stack0_3__ >= stack1_0__) goto IL_01f3;
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 60;
    if (stack0_5__ == stack1_0__) goto IL_0100;
    stack0_3__ = pos;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    pos = stack0_3__;
    goto IL_01ec;
IL_0100:
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    frame__.stack2_1__ = Scan_string635__;
    stack0_4__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    if (stack0_4__ == false) goto IL_0130;
    frame__.stack0_2__ = xml;
    frame__.stack1_1__ = Scan_string636__;
    stack2_0__ = pos;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_3__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_0__);
    e_2 = stack0_3__;
    stack0_3__ = e_2;
    stack1_0__ = 0;
    if (stack0_3__ < stack1_0__) goto IL_0129;
    stack0_3__ = e_2;
    stack1_0__ = 3;
    stack0_3__ = stack0_3__ + stack1_0__;
    goto IL_012a;
IL_0129:
    stack0_3__ = len;
IL_012a:
    pos = stack0_3__;
    goto IL_01ec;
IL_0130:
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    frame__.stack2_1__ = Scan_string639__;
    stack0_4__ = Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    if (stack0_4__ == false) goto IL_0160;
    frame__.stack0_2__ = xml;
    frame__.stack1_1__ = Scan_string640__;
    stack2_0__ = pos;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_3__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_0__);
    e2_2 = stack0_3__;
    stack0_3__ = e2_2;
    stack1_0__ = 0;
    if (stack0_3__ < stack1_0__) goto IL_0159;
    stack0_3__ = e2_2;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ + stack1_0__;
    goto IL_015a;
IL_0159:
    stack0_3__ = len;
IL_015a:
    pos = stack0_3__;
    goto IL_01ec;
IL_0160:
    stack0_3__ = pos;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    stack1_0__ = len;
    if (stack0_3__ >= stack1_0__) goto IL_0176;
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_5__ == stack1_0__) goto IL_01f3;
IL_0176:
    stack0_3__ = pos;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    ns = stack0_3__;
    stack0_3__ = ns;
    ne = stack0_3__;
    goto IL_0187;
IL_0181:
    stack0_3__ = ne;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    ne = stack0_3__;
IL_0187:
    stack0_3__ = ne;
    stack1_0__ = len;
    if (stack0_3__ >= stack1_0__) goto IL_019b;
    frame__.stack0_2__ = xml;
    stack1_0__ = ne;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Monocle_SpriteBank_IsNameEnd__System_Char(stack0_5__);
    if (stack0_4__ == false) goto IL_0181;
IL_019b:
    frame__.stack0_2__ = xml;
    stack1_0__ = ns;
    stack2_0__ = ne;
    stack3_0__ = ns;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_2__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    frame__.name = frame__.stack0_2__;
    frame__.stack0_2__ = xml;
    stack1_0__ = pos;
    frame__.stack2_1__ = frame__.name;
    stack0_3__ = Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    end = stack0_3__;
    frame__.stack0_1__ = frame__.res;
    frame__.stack1_1__ = frame__.name;
    stack0_4__ = Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_01d6;
    frame__.stack0_2__ = Scan_string641__;
    frame__.stack1_1__ = frame__.name;
    frame__.stack2_1__ = Scan_string642__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_6__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_6__);
IL_01d6:
    frame__.stack0_1__ = frame__.res;
    frame__.stack1_1__ = frame__.name;
    frame__.stack2_1__ = xml;
    stack3_0__ = pos;
    stack4_0__ = end;
    stack5_0__ = pos;
    stack4_0__ = stack4_0__ - stack5_0__;
    frame__.stack2_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_1__);
    stack0_3__ = end;
    pos = stack0_3__;
IL_01ec:
    stack0_3__ = pos;
    stack1_0__ = len;
    if (stack0_3__ < stack1_0__) goto IL_00d3;
IL_01f3:
    frame__.stack0_1__ = frame__.res;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.rawDefsContains(System.Collections.Generic.Dictionary(String,String),System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* stack0_0__;
    System_String* stack1_0__;
} Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String(System_Collections_Generic_Dictionary_String_String_* d, System_String* key)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_String_String__ContainsKey__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.ParseRaw(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_ParseRaw__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_Xml_XmlDocument* stack1_0__;
    System_String* stack2_0__;
} Monocle_SpriteBank_ParseRaw__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* Monocle_SpriteBank_ParseRaw__System_String(System_String* raw)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_ParseRaw__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Xml_XmlDocument);
    System_Xml_XmlDocument__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = raw;
    System_Xml_XmlDocument_LoadXml__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = System_Xml_XmlDocument_get_DocumentElement(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.FindOrBuild(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_FindOrBuild__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* sd;
    System_String* raw;
    System_Xml_XmlElement* el;
    System_String* copyName;
    System_String* rawCopy;
    Monocle_SpriteBank* stack0_0__;
    System_Collections_Generic_Dictionary_String_SpriteData_* stack0_1__;
    Monocle_SpriteData* stack0_3__;
    System_Collections_Generic_Dictionary_String_String_* stack0_4__;
    System_String* stack0_6__;
    System_Xml_XmlElement* stack0_7__;
    Monocle_Atlas* stack0_8__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_9__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_Xml_XmlElement* stack2_2__;
    System_String* stack2_3__;
    Monocle_SpriteData* stack2_5__;
    System_String* stack3_0__;
} Monocle_SpriteBank_FindOrBuild__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_SpriteData* Monocle_SpriteBank_FindOrBuild__System_String(Monocle_SpriteBank* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack0_5__;
    Monocle_SpriteData** stack2_0__;
    System_String** stack2_1__;
    untyped_ptr stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_FindOrBuild__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpriteData;
    frame__.stack1_0__ = id;
    stack2_0__ = &frame__.sd;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SpriteData__TryGetValue__System_String_Monocle_SpriteData_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0012;
    frame__.stack0_3__ = frame__.sd;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->rawDefs;
    if (frame__.stack0_4__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->rawDefs;
    frame__.stack1_0__ = id;
    stack2_1__ = &frame__.raw;
    stack0_2__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
    if (stack0_2__ != false) goto IL_002c;
IL_002a:
    stack0_5__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_SpriteData*)stack0_5__);
IL_002c:
    frame__.stack0_6__ = frame__.raw;
    frame__.stack0_7__ = Monocle_SpriteBank_ParseRaw__System_String(frame__.stack0_6__);
    frame__.el = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Atlas;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_SpriteData);
    Monocle_SpriteData__ctor__Monocle_Atlas(frame__.stack0_3__, frame__.stack0_8__);
    frame__.sd = frame__.stack0_3__;
    frame__.stack0_7__ = frame__.el;
    frame__.stack1_0__ = Scan_string643__;
    stack0_2__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_7__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0080;
    frame__.stack0_7__ = frame__.el;
    frame__.stack1_0__ = Scan_string643__;
    frame__.stack0_6__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_7__, frame__.stack1_0__);
    frame__.copyName = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->rawDefs;
    frame__.stack1_0__ = frame__.copyName;
    stack2_1__ = &frame__.rawCopy;
    stack0_2__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
    if (stack0_2__ == false) goto IL_0080;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.rawCopy;
    frame__.stack1_1__ = Monocle_SpriteBank_ParseRaw__System_String(frame__.stack1_0__);
    frame__.stack2_2__ = frame__.el;
    frame__.stack3_0__ = Scan_string644__;
    frame__.stack2_3__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_2__, frame__.stack3_0__);
    Monocle_SpriteData_Add__System_Xml_XmlElement_System_String(frame__.stack0_3__, frame__.stack1_1__, frame__.stack2_3__);
IL_0080:
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_1__ = frame__.el;
    stack2_4__ = NULL;
    Monocle_SpriteData_Add__System_Xml_XmlElement_System_String(frame__.stack0_3__, frame__.stack1_1__, (System_String*)stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpriteData;
    frame__.stack1_0__ = id;
    frame__.stack2_5__ = frame__.sd;
    System_Collections_Generic_Dictionary_String_SpriteData__set_Item__System_String_Monocle_SpriteData(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_5__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->dropSources;
    if (stack0_2__ == false) goto IL_00a8;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack0_9__ = frame__.stack0_3__->Sources;
    System_Collections_Generic_List_SpriteDataSource__Clear(frame__.stack0_9__);
IL_00a8:
    frame__.stack0_3__ = frame__.sd;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.GetRawXml(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_GetRawXml__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* raw;
    Monocle_SpriteBank* stack0_1__;
    System_Collections_Generic_Dictionary_String_String_* stack0_2__;
    System_String* stack0_4__;
    System_String* stack1_0__;
} Monocle_SpriteBank_GetRawXml__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_SpriteBank_GetRawXml__System_String(Monocle_SpriteBank* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_3__;
    System_String** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_GetRawXml__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.raw = (System_String*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rawDefs;
    if (frame__.stack0_2__ == NULL) goto IL_0019;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rawDefs;
    frame__.stack1_0__ = id;
    stack2_0__ = &frame__.raw;
    stack0_3__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
IL_0019:
    frame__.stack0_4__ = frame__.raw;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.GetData(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_GetData__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteBank* stack0_0__;
    Monocle_SpriteData* stack0_1__;
    System_String* stack1_0__;
    Monocle_SpriteData* stack1_1__;
    System_Collections_Generic_KeyNotFoundException* stack1_2__;
    System_String* stack2_0__;
} Monocle_SpriteBank_GetData__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_SpriteData* Monocle_SpriteBank_GetData__System_String(Monocle_SpriteBank* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_GetData__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack0_1__ = Monocle_SpriteBank_FindOrBuild__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    if (frame__.stack1_1__ != NULL) goto IL_001b;
    frame__.stack1_0__ = Scan_string645__;
    frame__.stack2_0__ = id;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_KeyNotFoundException);
    System_Collections_Generic_KeyNotFoundException__ctor__System_String(frame__.stack1_2__, frame__.stack1_0__);
    il2c_throw(frame__.stack1_2__);
IL_001b:
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.MaterializeAll()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_SpriteBank_MaterializeAll_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_MaterializeAll_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* names;
    Monocle_SpriteBank* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_Collections_Generic_List_String_* stack0_3__;
    Monocle_SpriteData* stack0_8__;
    System_String* stack1_1__;
    System_Collections_Generic_List_String_* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const System_Collections_Generic_KeyValuePair_String_String_* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_String_String_* stack0_6___value_ptr__;
} Monocle_SpriteBank_MaterializeAll_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteBank_MaterializeAll(Monocle_SpriteBank* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_String__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_KeyValuePair_String_String_ item;
    memset((void*)&item, 0x00, sizeof item);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_2__;
    System_Collections_Generic_Dictionary_String_String__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    bool stack0_5__;
    System_Collections_Generic_KeyValuePair_String_String_ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack0_7__;
    System_Collections_Generic_KeyValuePair_String_String_* stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_MaterializeAll_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.item_value_ptr__ = &item;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rawDefs;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_3__);
    frame__.names = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rawDefs;
    stack0_4__ = System_Collections_Generic_Dictionary_String_String__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_4__;
    il2c_try(nest0, Monocle_SpriteBank_MaterializeAll_ExceptionFilter0__)
    {
        goto IL_0032;
    IL_001d:
        stack0_2__ = &local1__;
        stack0_6__ = System_Collections_Generic_Dictionary_String_String__Enumerator_get_Current(stack0_2__);
        item = stack0_6__;
        frame__.stack0_3__ = frame__.names;
        stack1_0__ = &item;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack1_0__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_1__);
    IL_0032:
        stack0_2__ = &local1__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_5__ != false) goto IL_001d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_Dictionary_String_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004b);
    }
    il2c_end_try(nest0);
IL_004b:
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0061;
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.names;
    stack2_0__ = i;
    frame__.stack1_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack0_8__ = Monocle_SpriteBank_FindOrBuild__System_String(frame__.stack0_0__, frame__.stack1_1__);
    stack0_7__ = i;
    stack1_3__ = 1;
    stack0_7__ = stack0_7__ + stack1_3__;
    i = stack0_7__;
IL_0061:
    stack0_7__ = i;
    frame__.stack1_2__ = frame__.names;
    stack1_3__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_7__ < stack1_3__) goto IL_004f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.ReleaseXml()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_SpriteBank_ReleaseXml_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_ReleaseXml_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteBank* stack0_0__;
    System_Collections_Generic_Dictionary_String_SpriteData_* stack0_1__;
    Monocle_SpriteData* stack0_7__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const System_Collections_Generic_KeyValuePair_String_SpriteData_* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_KeyValuePair_String_SpriteData_* stack0_5___value_ptr__;
} Monocle_SpriteBank_ReleaseXml_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteBank_ReleaseXml(Monocle_SpriteBank* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_SpriteData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_String_SpriteData_ item;
    memset((void*)&item, 0x00, sizeof item);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_SpriteData__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_Dictionary_String_SpriteData__Enumerator* stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_KeyValuePair_String_SpriteData_ stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_KeyValuePair_String_SpriteData_* stack0_6__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_ReleaseXml_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SpriteData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SpriteData_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SpriteData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SpriteData_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.item_value_ptr__ = &item;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->XML = (System_Xml_XmlDocument*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->dropSources = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpriteData;
    if (frame__.stack0_1__ == NULL) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpriteData;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SpriteData__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_SpriteBank_ReleaseXml_ExceptionFilter0__)
    {
        goto IL_003d;
    IL_0024:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_get_Current(stack0_3__);
        item = stack0_5__;
        stack0_6__ = &item;
        frame__.stack0_7__ = System_Collections_Generic_KeyValuePair_String_SpriteData__get_Value(stack0_6__);
        frame__.stack0_8__ = frame__.stack0_7__->Sources;
        System_Collections_Generic_List_SpriteDataSource__Clear(frame__.stack0_8__);
    IL_003d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0024;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_Dictionary_String_SpriteData__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0056);
    }
    il2c_end_try(nest0);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.Has(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_Has__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteBank* stack0_0__;
    System_Collections_Generic_Dictionary_String_SpriteData_* stack0_1__;
    System_Collections_Generic_Dictionary_String_String_* stack0_3__;
    System_String* stack1_0__;
} Monocle_SpriteBank_Has__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_SpriteBank_Has__System_String(Monocle_SpriteBank* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_Has__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpriteData;
    frame__.stack1_0__ = id;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SpriteData__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->rawDefs;
    if (frame__.stack0_3__ == NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->rawDefs;
    frame__.stack1_0__ = id;
    stack0_2__ = System_Collections_Generic_Dictionary_String_String__ContainsKey__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0023:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0025:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.Create(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_Create__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* sd;
    Monocle_SpriteBank* stack0_0__;
    Monocle_SpriteData* stack0_1__;
    Monocle_Sprite* stack0_2__;
    System_String* stack0_3__;
    System_Exception* stack0_4__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Monocle_SpriteBank_Create__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_SpriteBank_Create__System_String(Monocle_SpriteBank* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_Create__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack0_1__ = Monocle_SpriteBank_FindOrBuild__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.sd = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.sd;
    if (frame__.stack0_1__ == NULL) goto IL_0012;
    frame__.stack0_1__ = frame__.sd;
    frame__.stack0_2__ = Monocle_SpriteData_Create(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0012:
    frame__.stack0_3__ = Scan_string646__;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = Scan_string642__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.SpriteBank.CreateOn(Monocle.Sprite,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* sd;
    Monocle_SpriteBank* stack0_0__;
    Monocle_SpriteData* stack0_1__;
    Monocle_Sprite* stack0_2__;
    System_String* stack0_3__;
    System_Exception* stack0_4__;
    System_String* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack2_0__;
} Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String(Monocle_SpriteBank* this__, Monocle_Sprite* sprite, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack0_1__ = Monocle_SpriteBank_FindOrBuild__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.sd = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.sd;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_1__ = frame__.sd;
    frame__.stack1_1__ = sprite;
    frame__.stack0_2__ = Monocle_SpriteData_CreateOn__Monocle_Sprite(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0013:
    frame__.stack0_3__ = Scan_string646__;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = Scan_string642__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SpriteBank, "Monocle.SpriteBank", IL2C_TYPE_REFERENCE, sizeof(Monocle_SpriteBank), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteBank, Atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteBank, XML)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteBank, SpriteData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteBank, rawDefs)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
