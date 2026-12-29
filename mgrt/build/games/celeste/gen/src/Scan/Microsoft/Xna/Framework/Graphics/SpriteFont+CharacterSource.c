// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* this__, System_String* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_0__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = s;
    stack0_0__->_string = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = NULL;
    stack0_0__->_builder = (System_Text_StringBuilder*)stack1_1__;
    stack0_0__ = this__;
    frame__.stack1_0__ = s;
    stack1_2__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__->Length = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_string;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_string;
    stack1_0__ = index;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_0__ = this__;
    frame__.stack0_3__ = stack0_0__->_builder;
    stack1_0__ = index;
    stack0_2__ = System_Text_StringBuilder_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource.get_Item(System.Int32)
static wchar_t Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource);
    return Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32(pUnboxedValue__, index);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource, "Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource, _string)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource, _builder)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
