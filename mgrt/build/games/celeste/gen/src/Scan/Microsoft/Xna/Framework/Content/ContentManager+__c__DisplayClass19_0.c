// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack0_0__;
} Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ctor(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0.<ReadAsset>b__0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack0_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_2__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__0__System_String(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = name;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->Load_Texture2D___System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0.<ReadAsset>b__1(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__1__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack0_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentReader* stack0_2__;
    System_Object* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_0__;
    System_IO_MemoryStream* stack1_1__;
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack2_0__;
    System_String* stack2_1__;
} Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__1__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__1__System_Array__System_Byte(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* this__, il2c_arraytype(System_Byte)* xnb)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__1__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = xnb;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte(frame__.stack1_1__, frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->assetName;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentReader);
    Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String(frame__.stack0_2__, frame__.stack0_1__, (System_IO_Stream*)frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Content_ContentReader_ReadAsset(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0, "Microsoft.Xna.Framework.Content.ContentManager+<>c__DisplayClass19_0", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0, assetName)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
