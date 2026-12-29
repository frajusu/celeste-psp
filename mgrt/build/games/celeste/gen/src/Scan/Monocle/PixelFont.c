// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelFont

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFont

extern /* private static */ bool Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ bool Monocle_PixelFont_FntSpace__System_Char(wchar_t c);
extern /* private static */ int32_t Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len);
extern /* private static */ float Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len);
extern /* private */ Monocle_PixelFontSize* Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String_(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline, float size, int32_t lineHeight, System_Collections_Generic_List_String_* pageFiles);
extern /* private */ Monocle_PixelFontSize* Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelFont

///////////////////////////////////////
// [3] Monocle.PixelFont..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    System_Collections_Generic_List_VirtualTexture_* stack1_1__;
    System_String* stack1_2__;
} Monocle_PixelFont__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont__ctor__System_String(Monocle_PixelFont* this__, System_String* face)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_PixelFontSize_);
    System_Collections_Generic_List_PixelFontSize___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Sizes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualTexture_);
    System_Collections_Generic_List_VirtualTexture___ctor(frame__.stack1_1__);
    frame__.stack0_0__->managedTextures = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = face;
    frame__.stack0_0__->Face = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.AddFontSize(System.String,Monocle.Atlas,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
    System_String* stack1_0__;
    Monocle_Atlas* stack2_0__;
} Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = atlas;
    stack3_0__ = outline;
    frame__.stack0_1__ = Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.FntAttrIs(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name)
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

    Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.PixelFont.FntSpace(System.Char)

//-------------------
// [3-2] Function body:

bool Monocle_PixelFont_FntSpace__System_Char(wchar_t c)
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
// [3] Monocle.PixelFont.FntInt(System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t v = 0;
    int32_t i = 0;
    int32_t end = 0;
    bool neg = false;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    v = stack0_0__;
    stack0_0__ = start;
    i = stack0_0__;
    stack0_0__ = start;
    stack1_0__ = len;
    stack0_0__ = stack0_0__ + stack1_0__;
    end = stack0_0__;
    stack0_0__ = 0;
    neg = (bool)stack0_0__;
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_0045;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 45;
    if (stack0_2__ != stack1_0__) goto IL_0045;
    stack0_0__ = 1;
    neg = (bool)stack0_0__;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
    goto IL_0045;
IL_0021:
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    c = stack0_2__;
    stack0_2__ = c;
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_0041;
    stack0_2__ = c;
    stack1_0__ = 57;
    if (stack0_2__ > stack1_0__) goto IL_0041;
    stack0_0__ = v;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_1__ = c;
    stack2_0__ = 48;
    stack1_0__ = stack1_1__ - stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    v = stack0_0__;
IL_0041:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0045:
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ < stack1_0__) goto IL_0021;
    stack0_3__ = neg;
    if (stack0_3__ != false) goto IL_004e;
    stack0_0__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_004e:
    stack0_0__ = v;
    stack0_0__ = -stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.FntFloat(System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_2__;
} Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t end = 0;
    bool neg = false;
    float v = 0.0f;
    float f = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    float stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    wchar_t stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    i = stack0_0__;
    stack0_0__ = start;
    stack1_0__ = len;
    stack0_0__ = stack0_0__ + stack1_0__;
    end = stack0_0__;
    stack0_0__ = 0;
    neg = (bool)stack0_0__;
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_001d;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 45;
    if (stack0_2__ != stack1_0__) goto IL_001d;
    stack0_0__ = 1;
    neg = (bool)stack0_0__;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_001d:
    stack0_3__ = 0.0f;
    v = stack0_3__;
    goto IL_003d;
IL_0025:
    stack0_3__ = v;
    stack1_1__ = 10.0f;
    stack0_3__ = stack0_3__ * stack1_1__;
    frame__.stack1_2__ = s;
    stack2_0__ = i;
    stack1_3__ = System_String_get_Chars__System_Int32(frame__.stack1_2__, stack2_0__);
    stack2_0__ = 48;
    stack1_0__ = stack1_3__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack0_3__ = stack0_3__ + stack1_1__;
    v = stack0_3__;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_003d:
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_0057;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_0057;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ <= stack1_0__) goto IL_0025;
IL_0057:
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_00ac;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 46;
    if (stack0_2__ != stack1_0__) goto IL_00ac;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
    stack0_3__ = 0.1f;
    f = stack0_3__;
    goto IL_0092;
IL_0073:
    stack0_3__ = v;
    frame__.stack1_2__ = s;
    stack2_0__ = i;
    stack1_3__ = System_String_get_Chars__System_Int32(frame__.stack1_2__, stack2_0__);
    stack2_0__ = 48;
    stack1_0__ = stack1_3__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_1__ = f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_3__ = stack0_3__ + stack1_1__;
    v = stack0_3__;
    stack0_3__ = f;
    stack1_1__ = 0.1f;
    stack0_3__ = stack0_3__ * stack1_1__;
    f = stack0_3__;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0092:
    stack0_0__ = i;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_00ac;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_00ac;
    frame__.stack0_1__ = s;
    stack1_0__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ <= stack1_0__) goto IL_0073;
IL_00ac:
    stack0_4__ = neg;
    if (stack0_4__ != false) goto IL_00b1;
    stack0_3__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_00b1:
    stack0_3__ = v;
    stack0_3__ = -stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.MakeFontSize(System.String,Monocle.Atlas,System.Boolean,System.Single,System.Int32,System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* list;
    System_String* text;
    System_String* fileNameWithoutExtension;
    Monocle_VirtualTexture* virtualTexture;
    System_Collections_Generic_List_MTexture_* stack0_0__;
    Monocle_PixelFontSize* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack0_4__;
    Monocle_Atlas* stack0_5__;
    Monocle_VirtualTexture* stack0_7__;
    Monocle_PixelFont* stack0_8__;
    System_Collections_Generic_List_VirtualTexture_* stack0_9__;
    System_Collections_Generic_List_String_* stack1_0__;
    Monocle_PixelFontSize* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_VirtualTexture* stack1_6__;
    System_Collections_Generic_List_MTexture_* stack2_0__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack2_1__;
    System_String* stack2_5__;
} Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String_(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline, float size, int32_t lineHeight, System_Collections_Generic_List_String_* pageFiles)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    int32_t stack1_1__;
    int32_t stack2_2__;
    float stack2_3__;
    bool stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0077;
IL_000a:
    frame__.stack0_3__ = pageFiles;
    stack1_1__ = i;
    frame__.stack0_4__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.text = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.text;
    frame__.stack0_4__ = System_IO_Path_GetFileNameWithoutExtension__System_String(frame__.stack0_4__);
    frame__.fileNameWithoutExtension = frame__.stack0_4__;
    frame__.stack0_5__ = atlas;
    if (frame__.stack0_5__ == NULL) goto IL_0035;
    frame__.stack0_5__ = atlas;
    frame__.stack1_3__ = frame__.fileNameWithoutExtension;
    stack0_6__ = Monocle_Atlas_Has__System_String(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_0035;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_4__ = atlas;
    frame__.stack2_5__ = frame__.fileNameWithoutExtension;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_5__);
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_5__);
    goto IL_0073;
IL_0035:
    frame__.stack0_4__ = path;
    frame__.stack0_4__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_4__);
    frame__.stack1_3__ = Monocle_Engine_get_ContentDirectory();
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    stack2_2__ = 1;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_4__ = System_String_Substring__System_Int32(frame__.stack0_4__, stack1_1__);
    frame__.stack1_3__ = frame__.text;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__);
    frame__.stack0_7__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack0_4__);
    frame__.virtualTexture = frame__.stack0_7__;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_6__ = frame__.virtualTexture;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack1_5__, frame__.stack1_6__);
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_8__ = this__;
    frame__.stack0_9__ = frame__.stack0_8__->managedTextures;
    frame__.stack1_6__ = frame__.virtualTexture;
    System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack0_9__, frame__.stack1_6__);
IL_0073:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0077:
    stack0_1__ = i;
    frame__.stack1_0__ = pageFiles;
    stack1_1__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_000a;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_PixelFontSize);
    Monocle_PixelFontSize__ctor(frame__.stack0_2__);
    frame__.stack1_2__ = frame__.stack0_2__;
    frame__.stack2_0__ = frame__.list;
    frame__.stack1_2__->Textures = frame__.stack2_0__;
    frame__.stack1_2__ = frame__.stack0_2__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_);
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter___ctor(frame__.stack2_1__);
    frame__.stack1_2__->Characters = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_2__ = lineHeight;
    frame__.stack1_2__->LineHeight = stack2_2__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_3__ = size;
    frame__.stack1_2__->Size = stack2_3__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_4__ = outline;
    frame__.stack1_2__->Outline = stack2_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.AddFontSizeFromFnt(System.String,Monocle.Atlas,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* raw;
    System_String* text;
    System_Collections_Generic_List_String_* pageFiles;
    Monocle_PixelFontSize* pfs;
    System_Collections_Generic_List_Int32_* kern;
    Monocle_PixelFontCharacter* target;
    Monocle_PixelFontSize* size;
    Monocle_PixelFontSize* local39__;
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_Text_Encoding* stack0_5__;
    System_Collections_Generic_List_String_* stack0_7__;
    System_Collections_Generic_List_Int32_* stack0_9__;
    Monocle_PixelFontSize* stack0_11__;
    Monocle_PixelFont* stack0_12__;
    System_Collections_Generic_List_PixelFontSize_* stack0_14__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_16__;
    Monocle_PixelFontCharacter* stack0_18__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack0_19__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_String* stack1_2__;
    System_Collections_Generic_List_Int32_* stack1_3__;
    Monocle_PixelFontSize* stack1_4__;
    System_Comparison_PixelFontSize_* stack1_6__;
    Monocle_PixelFont___c* stack1_7__;
    System_Collections_Generic_List_MTexture_* stack1_8__;
    Monocle_Atlas* stack2_1__;
    System_Collections_Generic_List_Int32_* stack2_3__;
    System_Comparison_PixelFontSize_* stack2_4__;
    Monocle_PixelFontCharacter* stack2_6__;
    il2c_arraytype(System_Byte)* stack3_0__;
    Monocle_PixelFontSize* stack3_4__;
    System_Collections_Generic_List_MTexture_* stack3_5__;
    Monocle_MTexture* stack3_6__;
    System_String* stack3_7__;
    System_Collections_Generic_List_String_* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local37___type__;
    const System_Collections_Generic_List_PixelFontSize__Enumerator* local37___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_15___type__;
    const System_Collections_Generic_List_PixelFontSize__Enumerator* stack0_15___value_ptr__;
} Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t roff = 0;
    volatile int32_t pos = 0;
    volatile int32_t len = 0;
    volatile float fontSize = 0.0f;
    volatile int32_t lineHeight = 0;
    volatile int32_t lt = 0;
    volatile wchar_t c0 = L'\x0000';
    volatile int32_t nameStart = 0;
    volatile int32_t nameLen = 0;
    volatile int32_t kind = 0;
    volatile int32_t cid = 0;
    volatile int32_t cx = 0;
    volatile int32_t cy = 0;
    volatile int32_t cw = 0;
    volatile int32_t ch = 0;
    volatile int32_t cox = 0;
    volatile int32_t coy = 0;
    volatile int32_t cad = 0;
    volatile int32_t cpage = 0;
    volatile int32_t kfirst = 0;
    volatile int32_t ksecond = 0;
    volatile int32_t kamount = 0;
    volatile bool attrsEnd = false;
    volatile int32_t gt0 = 0;
    volatile wchar_t cc = L'\x0000';
    volatile int32_t anStart = 0;
    volatile int32_t anLen = 0;
    volatile int32_t avStart = 0;
    volatile int32_t avLen = 0;
    volatile wchar_t q = L'\x0000';
    volatile int32_t k = 0;
    volatile System_Collections_Generic_List_PixelFontSize__Enumerator local37__;
    memset((void*)&local37__, 0x00, sizeof local37__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack0_3__;
    uint8_t stack0_4__;
    float stack0_6__;
    untyped_ptr stack0_8__;
    System_Collections_Generic_List_PixelFontSize__Enumerator* stack0_10__;
    wchar_t stack0_13__;
    System_Collections_Generic_List_PixelFontSize__Enumerator stack0_15__;
    memset(&stack0_15__, 0, sizeof stack0_15__);
    bool stack0_17__;
    int32_t stack1_0__;
    float stack1_5__;
    wchar_t stack1_9__;
    int32_t stack2_0__;
    Monocle_PixelFontCharacter** stack2_2__;
    intptr_t stack2_5__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    bool stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;
    int32_t stack8_0__;
    int32_t stack9_0__;
    int32_t stack10_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 36, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_PixelFontSize__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_PixelFontSize__Enumerator), NULL };
    frame__.local37___value_ptr__ = &local37__;
    frame__.stack0_15___value_ptr__ = &stack0_15__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_0__);
    frame__.raw = frame__.stack0_1__;
    stack0_2__ = 0;
    roff = stack0_2__;
    frame__.stack0_1__ = frame__.raw;
    stack0_3__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_2__ = (int32_t)stack0_3__;
    stack1_0__ = 3;
    if (stack0_2__ < stack1_0__) goto IL_002f;
    frame__.stack0_1__ = frame__.raw;
    stack1_0__ = 0;
    stack0_4__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 239;
    if (stack0_4__ != stack1_0__) goto IL_002f;
    frame__.stack0_1__ = frame__.raw;
    stack1_0__ = 1;
    stack0_4__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 187;
    if (stack0_4__ != stack1_0__) goto IL_002f;
    frame__.stack0_1__ = frame__.raw;
    stack1_0__ = 2;
    stack0_4__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 191;
    if (stack0_4__ != stack1_0__) goto IL_002f;
    stack0_2__ = 3;
    roff = stack0_2__;
IL_002f:
    frame__.stack0_5__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_1__ = frame__.raw;
    stack2_0__ = roff;
    frame__.stack3_0__ = frame__.raw;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    stack4_0__ = roff;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack0_0__ = frame__.stack0_5__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_5__, frame__.stack1_1__, stack2_0__, stack3_2__);
    frame__.text = frame__.stack0_0__;
    stack0_2__ = 0;
    pos = stack0_2__;
    frame__.stack0_0__ = frame__.text;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    len = stack0_2__;
    stack0_6__ = 0.0f;
    fontSize = stack0_6__;
    stack0_2__ = 0;
    lineHeight = stack0_2__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_7__);
    frame__.pageFiles = frame__.stack0_7__;
    stack0_8__ = NULL;
    frame__.pfs = (Monocle_PixelFontSize*)stack0_8__;
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack0_9__);
    frame__.kern = frame__.stack0_9__;
    goto IL_069f;
IL_006b:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = 60;
    stack2_0__ = pos;
    stack0_2__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_0__, stack2_0__);
    lt = stack0_2__;
    stack0_2__ = lt;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_06a7;
    stack0_2__ = lt;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_06a7;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    c0 = stack0_13__;
    stack0_13__ = c0;
    stack1_0__ = 47;
    if (stack0_13__ == stack1_0__) goto IL_00a6;
    stack0_13__ = c0;
    stack1_0__ = 63;
    if (stack0_13__ == stack1_0__) goto IL_00a6;
    stack0_13__ = c0;
    stack1_0__ = 33;
    if (stack0_13__ != stack1_0__) goto IL_00c3;
IL_00a6:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = 62;
    stack2_0__ = pos;
    stack0_2__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_0__, stack2_0__);
    gt0 = stack0_2__;
    stack0_2__ = gt0;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_06a7;
    stack0_2__ = gt0;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
    goto IL_069f;
IL_00c3:
    stack0_2__ = pos;
    nameStart = stack0_2__;
    goto IL_00cc;
IL_00c8:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_00cc:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_00f5;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_17__ = Monocle_PixelFont_FntSpace__System_Char(stack0_13__);
    if (stack0_17__ != false) goto IL_00f5;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_13__ == stack1_0__) goto IL_00f5;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_13__ != stack1_0__) goto IL_00c8;
IL_00f5:
    stack0_2__ = pos;
    stack1_0__ = nameStart;
    stack0_2__ = stack0_2__ - stack1_0__;
    nameLen = stack0_2__;
    stack0_2__ = 0;
    kind = stack0_2__;
    stack0_2__ = nameLen;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_0141;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 105;
    if (stack0_13__ != stack1_0__) goto IL_0141;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 110;
    if (stack0_13__ != stack1_0__) goto IL_0141;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 102;
    if (stack0_13__ != stack1_0__) goto IL_0141;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 111;
    if (stack0_13__ != stack1_0__) goto IL_0141;
    stack0_2__ = 1;
    kind = stack0_2__;
    goto IL_028e;
IL_0141:
    stack0_2__ = nameLen;
    stack1_0__ = 6;
    if (stack0_2__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 99;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 111;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 109;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 109;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 111;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 5;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 110;
    if (stack0_13__ != stack1_0__) goto IL_01a0;
    stack0_2__ = 2;
    kind = stack0_2__;
    goto IL_028e;
IL_01a0:
    stack0_2__ = nameLen;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_01e3;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 112;
    if (stack0_13__ != stack1_0__) goto IL_01e3;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 97;
    if (stack0_13__ != stack1_0__) goto IL_01e3;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 103;
    if (stack0_13__ != stack1_0__) goto IL_01e3;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 101;
    if (stack0_13__ != stack1_0__) goto IL_01e3;
    stack0_2__ = 3;
    kind = stack0_2__;
    goto IL_028e;
IL_01e3:
    stack0_2__ = nameLen;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_0226;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 99;
    if (stack0_13__ != stack1_0__) goto IL_0226;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 104;
    if (stack0_13__ != stack1_0__) goto IL_0226;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 97;
    if (stack0_13__ != stack1_0__) goto IL_0226;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 114;
    if (stack0_13__ != stack1_0__) goto IL_0226;
    stack0_2__ = 4;
    kind = stack0_2__;
    goto IL_028e;
IL_0226:
    stack0_2__ = nameLen;
    stack1_0__ = 7;
    if (stack0_2__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 107;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 101;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 114;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 110;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 105;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 5;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 110;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = nameStart;
    stack2_0__ = 6;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 103;
    if (stack0_13__ != stack1_0__) goto IL_028e;
    stack0_2__ = 5;
    kind = stack0_2__;
IL_028e:
    stack0_2__ = -1;
    cid = stack0_2__;
    stack0_2__ = 0;
    cx = stack0_2__;
    stack0_2__ = 0;
    cy = stack0_2__;
    stack0_2__ = 0;
    cw = stack0_2__;
    stack0_2__ = 0;
    ch = stack0_2__;
    stack0_2__ = 0;
    cox = stack0_2__;
    stack0_2__ = 0;
    coy = stack0_2__;
    stack0_2__ = 0;
    cad = stack0_2__;
    stack0_2__ = 0;
    cpage = stack0_2__;
    stack0_2__ = 0;
    kfirst = stack0_2__;
    stack0_2__ = 0;
    ksecond = stack0_2__;
    stack0_2__ = 0;
    kamount = stack0_2__;
    stack0_2__ = 0;
    attrsEnd = (bool)stack0_2__;
    goto IL_060c;
IL_02ba:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_02be:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_02d1;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_17__ = Monocle_PixelFont_FntSpace__System_Char(stack0_13__);
    if (stack0_17__ != false) goto IL_02ba;
IL_02d1:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_0618;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    cc = stack0_13__;
    stack0_13__ = cc;
    stack1_0__ = 62;
    if (stack0_13__ != stack1_0__) goto IL_02f4;
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
    stack0_2__ = 1;
    attrsEnd = (bool)stack0_2__;
    goto IL_0618;
IL_02f4:
    stack0_13__ = cc;
    stack1_0__ = 47;
    if (stack0_13__ != stack1_0__) goto IL_0303;
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
    goto IL_060c;
IL_0303:
    stack0_2__ = pos;
    anStart = stack0_2__;
    goto IL_030c;
IL_0308:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_030c:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_0340;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_17__ = Monocle_PixelFont_FntSpace__System_Char(stack0_13__);
    if (stack0_17__ != false) goto IL_0340;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_13__ == stack1_0__) goto IL_0340;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_13__ == stack1_0__) goto IL_0340;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_13__ != stack1_0__) goto IL_0308;
IL_0340:
    stack0_2__ = pos;
    stack1_0__ = anStart;
    stack0_2__ = stack0_2__ - stack1_0__;
    anLen = stack0_2__;
    goto IL_034c;
IL_0348:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_034c:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_035f;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_17__ = Monocle_PixelFont_FntSpace__System_Char(stack0_13__);
    if (stack0_17__ != false) goto IL_0348;
IL_035f:
    stack0_2__ = 0;
    avStart = stack0_2__;
    stack0_2__ = 0;
    avLen = stack0_2__;
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_03e8;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_13__ != stack1_0__) goto IL_03e8;
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
    goto IL_0385;
IL_0381:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_0385:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_0398;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_17__ = Monocle_PixelFont_FntSpace__System_Char(stack0_13__);
    if (stack0_17__ != false) goto IL_0381;
IL_0398:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_03e8;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 34;
    if (stack0_13__ == stack1_0__) goto IL_03b3;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 39;
    if (stack0_13__ != stack1_0__) goto IL_03e8;
IL_03b3:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack2_0__ = stack1_0__;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ + stack3_2__;
    pos = stack2_0__;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    q = stack0_13__;
    stack0_2__ = pos;
    avStart = stack0_2__;
    goto IL_03c9;
IL_03c5:
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_03c9:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_03d9;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = pos;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_9__ = q;
    if (stack0_13__ != stack1_9__) goto IL_03c5;
IL_03d9:
    stack0_2__ = pos;
    stack1_0__ = avStart;
    stack0_2__ = stack0_2__ - stack1_0__;
    avLen = stack0_2__;
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_03e8;
    stack0_2__ = pos;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    pos = stack0_2__;
IL_03e8:
    stack0_2__ = anLen;
    if (stack0_2__ == 0) goto IL_060c;
    stack0_2__ = kind;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0419;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string531__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_060c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_6__ = Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    fontSize = stack0_6__;
    goto IL_060c;
IL_0419:
    stack0_2__ = kind;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0443;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string532__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_060c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    lineHeight = stack0_2__;
    goto IL_060c;
IL_0443:
    stack0_2__ = kind;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0472;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string533__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_060c;
    frame__.stack0_7__ = frame__.pageFiles;
    frame__.stack1_2__ = frame__.text;
    stack2_0__ = avStart;
    stack3_2__ = avLen;
    frame__.stack1_2__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_2__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_7__, frame__.stack1_2__);
    goto IL_060c;
IL_0472:
    stack0_2__ = kind;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_05ac;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string534__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_049c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cid = stack0_2__;
    goto IL_060c;
IL_049c:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string33__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_04be;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cx = stack0_2__;
    goto IL_060c;
IL_04be:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string34__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_04e0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cy = stack0_2__;
    goto IL_060c;
IL_04e0:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string113__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_0502;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cw = stack0_2__;
    goto IL_060c;
IL_0502:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string115__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_0524;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    ch = stack0_2__;
    goto IL_060c;
IL_0524:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string538__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_0546;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cox = stack0_2__;
    goto IL_060c;
IL_0546:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string539__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_0568;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    coy = stack0_2__;
    goto IL_060c;
IL_0568:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string540__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_058a;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cad = stack0_2__;
    goto IL_060c;
IL_058a:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string541__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_060c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    cpage = stack0_2__;
    goto IL_060c;
IL_05ac:
    stack0_2__ = kind;
    stack1_0__ = 5;
    if (stack0_2__ != stack1_0__) goto IL_060c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string535__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_05d0;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    kfirst = stack0_2__;
    goto IL_060c;
IL_05d0:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string536__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_05ef;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    ksecond = stack0_2__;
    goto IL_060c;
IL_05ef:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = anStart;
    stack2_0__ = anLen;
    frame__.stack3_7__ = Scan_string537__;
    stack0_17__ = Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_7__);
    if (stack0_17__ == false) goto IL_060c;
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = avStart;
    stack2_0__ = avLen;
    stack0_2__ = Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    kamount = stack0_2__;
IL_060c:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ >= stack1_0__) goto IL_0618;
    stack0_17__ = attrsEnd;
    if (stack0_17__ == false) goto IL_02be;
IL_0618:
    stack0_2__ = kind;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_067f;
    stack0_2__ = cid;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_067f;
    frame__.stack0_11__ = frame__.pfs;
    if (frame__.stack0_11__ != NULL) goto IL_0637;
    frame__.stack0_12__ = this__;
    frame__.stack1_2__ = path;
    frame__.stack2_1__ = atlas;
    stack3_3__ = outline;
    stack4_1__ = fontSize;
    stack5_0__ = lineHeight;
    frame__.stack6_0__ = frame__.pageFiles;
    frame__.stack0_11__ = Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String_(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_1__, stack3_3__, stack4_1__, stack5_0__, frame__.stack6_0__);
    frame__.pfs = frame__.stack0_11__;
IL_0637:
    stack0_2__ = cpage;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_069f;
    stack0_2__ = cpage;
    frame__.stack1_4__ = frame__.pfs;
    frame__.stack1_8__ = frame__.stack1_4__->Textures;
    stack1_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_8__);
    if (stack0_2__ >= stack1_0__) goto IL_069f;
    frame__.stack0_11__ = frame__.pfs;
    frame__.stack0_16__ = frame__.stack0_11__->Characters;
    stack1_0__ = cid;
    stack2_0__ = cid;
    frame__.stack3_4__ = frame__.pfs;
    frame__.stack3_5__ = frame__.stack3_4__->Textures;
    stack4_0__ = cpage;
    frame__.stack3_6__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack3_5__, stack4_0__);
    stack4_0__ = cx;
    stack5_0__ = cy;
    stack6_1__ = cw;
    stack7_0__ = ch;
    stack8_0__ = cox;
    stack9_0__ = coy;
    stack10_0__ = cad;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_PixelFontCharacter);
    Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack2_6__, stack2_0__, frame__.stack3_6__, stack4_0__, stack5_0__, stack6_1__, stack7_0__, stack8_0__, stack9_0__, stack10_0__);
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__set_Item__System_Int32_Monocle_PixelFontCharacter(frame__.stack0_16__, stack1_0__, frame__.stack2_6__);
    goto IL_069f;
IL_067f:
    stack0_2__ = kind;
    stack1_0__ = 5;
    if (stack0_2__ != stack1_0__) goto IL_069f;
    frame__.stack0_9__ = frame__.kern;
    stack1_0__ = kfirst;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_9__ = frame__.kern;
    stack1_0__ = ksecond;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_9__ = frame__.kern;
    stack1_0__ = kamount;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_9__, stack1_0__);
IL_069f:
    stack0_2__ = pos;
    stack1_0__ = len;
    if (stack0_2__ < stack1_0__) goto IL_006b;
IL_06a7:
    frame__.stack0_11__ = frame__.pfs;
    if (frame__.stack0_11__ != NULL) goto IL_06bc;
    frame__.stack0_12__ = this__;
    frame__.stack1_2__ = path;
    frame__.stack2_1__ = atlas;
    stack3_3__ = outline;
    stack4_1__ = fontSize;
    stack5_0__ = lineHeight;
    frame__.stack6_0__ = frame__.pageFiles;
    frame__.stack0_11__ = Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String_(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_1__, stack3_3__, stack4_1__, stack5_0__, frame__.stack6_0__);
    frame__.pfs = frame__.stack0_11__;
IL_06bc:
    stack0_2__ = 0;
    k = stack0_2__;
    goto IL_0705;
IL_06c1:
    stack0_8__ = NULL;
    frame__.target = (Monocle_PixelFontCharacter*)stack0_8__;
    frame__.stack0_11__ = frame__.pfs;
    frame__.stack0_16__ = frame__.stack0_11__->Characters;
    frame__.stack1_3__ = frame__.kern;
    stack2_0__ = k;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    stack2_2__ = &frame__.target;
    stack0_17__ = System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__TryGetValue__System_Int32_Monocle_PixelFontCharacter_REF(frame__.stack0_16__, stack1_0__, stack2_2__);
    if (stack0_17__ == false) goto IL_06ff;
    frame__.stack0_18__ = frame__.target;
    frame__.stack0_19__ = frame__.stack0_18__->Kerning;
    frame__.stack1_3__ = frame__.kern;
    stack2_0__ = k;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    frame__.stack2_3__ = frame__.kern;
    stack3_2__ = k;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack2_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack2_3__, stack3_2__);
    System_Collections_Generic_Dictionary_Int32_Int32__set_Item__System_Int32_System_Int32(frame__.stack0_19__, stack1_0__, stack2_0__);
IL_06ff:
    stack0_2__ = k;
    stack1_0__ = 3;
    stack0_2__ = stack0_2__ + stack1_0__;
    k = stack0_2__;
IL_0705:
    stack0_2__ = k;
    stack1_0__ = 2;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_3__ = frame__.kern;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack1_3__);
    if (stack0_2__ < stack1_0__) goto IL_06c1;
    frame__.stack0_12__ = this__;
    frame__.stack0_14__ = frame__.stack0_12__->Sizes;
    stack0_15__ = System_Collections_Generic_List_PixelFontSize__GetEnumerator(frame__.stack0_14__);
    local37__ = stack0_15__;
    il2c_try(nest0, Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0740;
    IL_0721:
        stack0_10__ = &local37__;
        frame__.stack0_11__ = System_Collections_Generic_List_PixelFontSize__Enumerator_get_Current(stack0_10__);
        frame__.size = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.size;
        stack0_6__ = frame__.stack0_11__->Size;
        frame__.stack1_4__ = frame__.pfs;
        stack1_5__ = frame__.stack1_4__->Size;
        if (stack0_6__ != stack1_5__) goto IL_0740;
        frame__.stack0_11__ = frame__.size;
        frame__.local39__ = frame__.stack0_11__;
        il2c_leave(nest0, 1);
    IL_0740:
        stack0_10__ = &local37__;
        stack0_17__ = System_Collections_Generic_List_PixelFontSize__Enumerator_MoveNext(stack0_10__);
        if (stack0_17__ != false) goto IL_0721;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local37__;
        System_Collections_Generic_List_PixelFontSize__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0759);
        il2c_leave_bind(nest0, 1, IL_0793);
    }
    il2c_end_try(nest0);
IL_0759:
    frame__.stack0_12__ = this__;
    frame__.stack0_14__ = frame__.stack0_12__->Sizes;
    frame__.stack1_4__ = frame__.pfs;
    System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize(frame__.stack0_14__, frame__.stack1_4__);
    frame__.stack0_12__ = this__;
    frame__.stack0_14__ = frame__.stack0_12__->Sizes;
    frame__.stack1_6__ = *Monocle_PixelFont___c___9__10_0_REF__;
    frame__.stack2_4__ = frame__.stack1_6__;
    if (frame__.stack2_4__ != NULL) goto IL_078b;
    frame__.stack1_7__ = *Monocle_PixelFont___c___9_REF__;
    stack2_5__ = (intptr_t)Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize;
    frame__.stack1_6__ = il2c_new_delegate(System_Comparison_PixelFontSize_, (System_Object*)frame__.stack1_7__, stack2_5__);
    frame__.stack2_4__ = frame__.stack1_6__;
    *Monocle_PixelFont___c___9__10_0_REF__ = frame__.stack2_4__;
IL_078b:
    System_Collections_Generic_List_PixelFontSize__Sort__System_Comparison_PixelFontSize_(frame__.stack0_14__, frame__.stack1_6__);
    frame__.stack0_11__ = frame__.pfs;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_11__);
IL_0793:
    frame__.stack0_11__ = frame__.local39__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_11__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.AddFontSize(System.String,System.Xml.XmlElement,Monocle.Atlas,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_AddFontSize__System_String_System_Xml_XmlElement_Monocle_Atlas_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFont_AddFontSize__System_String_System_Xml_XmlElement_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Monocle_PixelFont_AddFontSize__System_String_System_Xml_XmlElement_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, System_Xml_XmlElement* data, Monocle_Atlas* atlas, bool outline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_AddFontSize__System_String_System_Xml_XmlElement_Monocle_Atlas_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string542__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Get(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Get__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_1__;
    System_Collections_Generic_List_PixelFontSize_* stack0_2__;
    Monocle_PixelFontSize* stack0_3__;
    Monocle_PixelFont* stack1_1__;
    System_Collections_Generic_List_PixelFontSize_* stack1_2__;
} Monocle_PixelFont_Get__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Monocle_PixelFont_Get__System_Single(Monocle_PixelFont* this__, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Get__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Sizes;
    stack0_0__ = System_Collections_Generic_List_PixelFontSize__get_Count(frame__.stack0_2__);
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    num = stack0_0__;
    goto IL_0037;
IL_0012:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Sizes;
    stack1_0__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = frame__.stack0_3__->Size;
    stack1_3__ = size;
    if (!(stack0_4__ >= stack1_3__)) goto IL_0033;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Sizes;
    stack1_0__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0033:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0037:
    stack0_0__ = i;
    stack1_0__ = num;
    if (stack0_0__ < stack1_0__) goto IL_0012;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Sizes;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sizes;
    stack1_0__ = System_Collections_Generic_List_PixelFontSize__get_Count(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_3__ = System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Has(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Has__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFont_Has__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_PixelFont_Has__System_Single(Monocle_PixelFont* this__, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Has__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string543__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Draw(System.Single,System.Char,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Monocle_PixelFont* stack0_1__;
    Monocle_PixelFontSize* stack0_2__;
    Monocle_PixelFontSize* stack2_2__;
} Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack1_0__;
    wchar_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = baseSize;
    stack2_0__ = local1__;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = local1__;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack0_2__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.pixelFontSize = frame__.stack0_2__;
    stack0_0__ = local1__;
    stack1_0__ = baseSize;
    frame__.stack2_2__ = frame__.pixelFontSize;
    stack2_1__ = frame__.stack2_2__->Size;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    local1__ = stack0_0__;
    frame__.stack0_2__ = frame__.pixelFontSize;
    stack1_1__ = character;
    stack2_0__ = position;
    stack3_0__ = justify;
    stack4_0__ = local1__;
    stack5_0__ = color;
    Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Draw(System.Single,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Monocle_PixelFont* stack0_1__;
    Monocle_PixelFontSize* stack0_2__;
    System_String* stack1_1__;
    Monocle_PixelFontSize* stack2_2__;
} Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    float stack8_0__;
    Microsoft_Xna_Framework_Color stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = baseSize;
    stack2_0__ = local1__;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = local1__;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack0_2__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.pixelFontSize = frame__.stack0_2__;
    stack0_0__ = local1__;
    stack1_0__ = baseSize;
    frame__.stack2_2__ = frame__.pixelFontSize;
    stack2_1__ = frame__.stack2_2__->Size;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    local1__ = stack0_0__;
    frame__.stack0_2__ = frame__.pixelFontSize;
    frame__.stack1_1__ = text;
    stack2_0__ = position;
    stack3_0__ = justify;
    stack4_0__ = local1__;
    stack5_0__ = color;
    stack6_0__ = edgeDepth;
    stack7_0__ = edgeColor;
    stack8_0__ = stroke;
    stack9_0__ = strokeColor;
    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Draw(System.Single,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string544__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Draw(System.Single,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Monocle_PixelFont* stack0_1__;
    Monocle_PixelFontSize* stack0_2__;
    System_String* stack1_1__;
    Monocle_PixelFontSize* stack2_2__;
} Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    float stack8_0__;
    Microsoft_Xna_Framework_Color stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = baseSize;
    stack2_0__ = local1__;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = local1__;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack0_2__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.pixelFontSize = frame__.stack0_2__;
    stack0_0__ = local1__;
    stack1_0__ = baseSize;
    frame__.stack2_2__ = frame__.pixelFontSize;
    stack2_1__ = frame__.stack2_2__->Size;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    local1__ = stack0_0__;
    frame__.stack0_2__ = frame__.pixelFontSize;
    frame__.stack1_1__ = text;
    stack2_0__ = position;
    stack3_0__ = justify;
    stack4_0__ = local1__;
    stack5_0__ = color;
    stack6_0__ = 0.0f;
    stack7_0__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack8_0__ = 0.0f;
    stack9_0__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.DrawOutline(System.Single,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Monocle_PixelFont* stack0_1__;
    Monocle_PixelFontSize* stack0_2__;
    System_String* stack1_1__;
    Monocle_PixelFontSize* stack2_2__;
} Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    float stack8_0__;
    Microsoft_Xna_Framework_Color stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = baseSize;
    stack2_0__ = local1__;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = local1__;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack0_2__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.pixelFontSize = frame__.stack0_2__;
    stack0_0__ = local1__;
    stack1_0__ = baseSize;
    frame__.stack2_2__ = frame__.pixelFontSize;
    stack2_1__ = frame__.stack2_2__->Size;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    local1__ = stack0_0__;
    frame__.stack0_2__ = frame__.pixelFontSize;
    frame__.stack1_1__ = text;
    stack2_0__ = position;
    stack3_0__ = justify;
    stack4_0__ = local1__;
    stack5_0__ = color;
    stack6_0__ = 0.0f;
    stack7_0__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack8_0__ = stroke;
    stack9_0__ = strokeColor;
    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.DrawEdgeOutline(System.Single,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_DrawEdgeOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFont_DrawEdgeOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_DrawEdgeOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_DrawEdgeOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string545__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_PixelFont_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    System_Collections_Generic_List_VirtualTexture_* stack0_1__;
    Monocle_VirtualTexture* stack0_5__;
    System_Collections_Generic_List_PixelFontSize_* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_VirtualTexture__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_VirtualTexture__Enumerator* stack0_2___value_ptr__;
} Monocle_PixelFont_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont_Dispose(Monocle_PixelFont* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_VirtualTexture__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VirtualTexture__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_VirtualTexture__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VirtualTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_VirtualTexture__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->managedTextures;
    stack0_2__ = System_Collections_Generic_List_VirtualTexture__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_PixelFont_Dispose_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_VirtualTexture__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_VirtualTexture__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_VirtualTexture__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sizes;
    System_Collections_Generic_List_PixelFontSize__Clear(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelFont, "Monocle.PixelFont", IL2C_TYPE_REFERENCE, sizeof(Monocle_PixelFont), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFont, Face)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFont, Sizes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFont, managedTextures)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelFont

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.PixelFont.<>c

extern Monocle_PixelFont___c** Monocle_PixelFont___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_PixelFont___c___9_REF__ (Monocle_PixelFont___c___9_HANDLER__())

extern System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__10_0_HANDLER__(void);
/* public static */ #define Monocle_PixelFont___c___9__10_0_REF__ (Monocle_PixelFont___c___9__10_0_HANDLER__())

extern System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__11_0_HANDLER__(void);
/* public static */ #define Monocle_PixelFont___c___9__11_0_REF__ (Monocle_PixelFont___c___9__11_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFont.<>c

static void Monocle_PixelFont___c__cctor(void);
extern /* public sealed */ void Monocle_PixelFont___c__ctor(Monocle_PixelFont___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_PixelFont___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_PixelFont___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont___c* __9;
    System_Comparison_PixelFontSize_* __9__10_0;
    System_Comparison_PixelFontSize_* __9__11_0;
} Monocle_PixelFont___c_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_PixelFont___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_PixelFont___c_TYPE_INITIALIZER_INFORMATION__, &Monocle_PixelFont___c_STATIC_FIELDS__, Monocle_PixelFont___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_PixelFont___c** Monocle_PixelFont___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_PixelFont___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_PixelFont___c__TryIntialize__();
    }
    return &Monocle_PixelFont___c_STATIC_FIELDS__.__9;
}

System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__10_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_PixelFont___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_PixelFont___c__TryIntialize__();
    }
    return &Monocle_PixelFont___c_STATIC_FIELDS__.__9__10_0;
}

System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__11_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_PixelFont___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_PixelFont___c__TryIntialize__();
    }
    return &Monocle_PixelFont___c_STATIC_FIELDS__.__9__11_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelFont.<>c

///////////////////////////////////////
// [3] Monocle.PixelFont.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont___c* stack0_0__;
} Monocle_PixelFont___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_PixelFont___c);
    Monocle_PixelFont___c__ctor(frame__.stack0_0__);
    Monocle_PixelFont___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont___c* stack0_0__;
} Monocle_PixelFont___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFont___c__ctor(Monocle_PixelFont___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.<>c.<AddFontSizeFromFnt>b__10_0(Monocle.PixelFontSize,Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* stack0_0__;
    Monocle_PixelFontSize* stack1_0__;
} Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize(Monocle_PixelFont___c* this__, Monocle_PixelFontSize* a, Monocle_PixelFontSize* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Size;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->Size;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.PixelFont.<>c.<AddFontSize>b__11_0(Monocle.PixelFontSize,Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFont___c__AddFontSize_b__11_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* stack0_0__;
    Monocle_PixelFontSize* stack1_0__;
} Monocle_PixelFont___c__AddFontSize_b__11_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_PixelFont___c__AddFontSize_b__11_0__Monocle_PixelFontSize_Monocle_PixelFontSize(Monocle_PixelFont___c* this__, Monocle_PixelFontSize* a, Monocle_PixelFontSize* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFont___c__AddFontSize_b__11_0__Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Size;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->Size;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelFont___c, "Monocle.PixelFont+<>c", IL2C_TYPE_REFERENCE, sizeof(Monocle_PixelFont___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
