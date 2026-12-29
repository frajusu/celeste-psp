// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelFontCharacter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelFontCharacter

///////////////////////////////////////
// [3] Monocle.PixelFontCharacter..ctor(System.Int32,Monocle.MTexture,System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Xml_XmlElement(Monocle_PixelFontCharacter* this__, int32_t character, Monocle_MTexture* texture, System_Xml_XmlElement* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string546__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontCharacter..ctor(System.Int32,Monocle.MTexture,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* stack0_0__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack1_0__;
    Monocle_MTexture* stack1_2__;
} Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Monocle_PixelFontCharacter* this__, int32_t character, Monocle_MTexture* texture, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xoffset, int32_t yoffset, int32_t xadvance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Int32_Int32_);
    System_Collections_Generic_Dictionary_Int32_Int32___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Kerning = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = character;
    frame__.stack0_0__->Character = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = texture;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = width;
    stack5_0__ = height;
    stack6_0__ = NULL;
    frame__.stack1_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->Texture = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = xoffset;
    frame__.stack0_0__->XOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = yoffset;
    frame__.stack0_0__->YOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = xadvance;
    frame__.stack0_0__->XAdvance = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelFontCharacter, "Monocle.PixelFontCharacter", IL2C_TYPE_REFERENCE, sizeof(Monocle_PixelFontCharacter), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFontCharacter, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFontCharacter, Kerning)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
