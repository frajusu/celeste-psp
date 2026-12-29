// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

static void Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph__cctor(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack3_1__;
    wchar_t* stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_4__;
    float* stack3_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 12;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5918__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Character;
    frame__.stack3_0__ = System_Char_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5919__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_3__ = stack3_1__->BoundsInTexture;
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Rectangle_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5920__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    stack3_1__ = this__;
    stack3_3__ = stack3_1__->Cropping;
    local0__ = stack3_3__;
    stack3_4__ = &local0__;
    frame__.stack3_0__ = Microsoft_Xna_Framework_Rectangle_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string5921__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    stack3_1__ = this__;
    stack3_5__ = &stack3_1__->LeftSideBearing;
    frame__.stack3_0__ = System_Single_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string251__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 9;
    stack3_1__ = this__;
    stack3_5__ = &stack3_1__->Width;
    frame__.stack3_0__ = System_Single_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string251__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 11;
    stack3_1__ = this__;
    stack3_5__ = &stack3_1__->RightSideBearing;
    frame__.stack3_0__ = System_Single_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph.ToString()
static System_String* Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    return Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_ValueType_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_ValueType_GetHashCode,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph, "Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph, Microsoft_Xna_Framework_Rectangle, BoundsInTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph, Microsoft_Xna_Framework_Rectangle, Cropping)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
