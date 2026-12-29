// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.TextureCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.TextureCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.TextureCollection.set_Item(System.Int32,Microsoft.Xna.Framework.Graphics.Texture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_0__;
} Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(Microsoft_Xna_Framework_Graphics_TextureCollection* this__, int32_t index, Microsoft_Xna_Framework_Graphics_Texture* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = index;
    frame__.stack2_0__ = value;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_Texture*, stack1_0__) = frame__.stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.TextureCollection.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture* stack0_2__;
} Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture* Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32(Microsoft_Xna_Framework_Graphics_TextureCollection* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    stack1_0__ = index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_Texture*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.TextureCollection..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCollection__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture)* stack1_1__;
} Microsoft_Xna_Framework_Graphics_TextureCollection__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_TextureCollection__ctor(Microsoft_Xna_Framework_Graphics_TextureCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCollection__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_Texture, stack1_0__);
    frame__.stack0_0__->textures = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_TextureCollection, "Microsoft.Xna.Framework.Graphics.TextureCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_TextureCollection), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_TextureCollection, textures)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
