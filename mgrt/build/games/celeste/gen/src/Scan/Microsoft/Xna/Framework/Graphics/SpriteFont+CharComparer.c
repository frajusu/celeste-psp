// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

static void Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* Default;
} Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer** Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_STATIC_FIELDS__.Default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer);
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_STATIC_FIELDS__.Default = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer.Equals(System.Char,System.Char)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Equals__System_Char_System_Char(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__, wchar_t x, wchar_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    wchar_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer.GetHashCode(System.Char)

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_GetHashCode__System_Char(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__, wchar_t b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    wchar_t stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = b;
    stack1_0__ = b;
    stack2_0__ = 16;
    stack1_1__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_0__ | stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(Char)
System_Collections_Generic_IEqualityComparer_Char__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_System_Collections_Generic_IEqualityComparer_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer, System_Collections_Generic_IEqualityComparer_Char_),
    .Equals__System_Char_System_Char = (bool (*)(void*, wchar_t, wchar_t))Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Equals__System_Char_System_Char,
    .GetHashCode__System_Char = (int32_t (*)(void*, wchar_t))Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_GetHashCode__System_Char,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer, "Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer, System_Collections_Generic_IEqualityComparer_Char_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
