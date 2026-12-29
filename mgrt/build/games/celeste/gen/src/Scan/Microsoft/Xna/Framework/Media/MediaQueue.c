// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Media.MediaQueue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Media.MediaQueue

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaQueue..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaQueue__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_0__;
    System_Collections_Generic_List_Song_* stack1_0__;
} Microsoft_Xna_Framework_Media_MediaQueue__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaQueue__ctor(Microsoft_Xna_Framework_Media_MediaQueue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaQueue__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Song_);
    System_Collections_Generic_List_Song___ctor(frame__.stack1_0__);
    frame__.stack0_0__->songs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->_activeSongIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaQueue.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaQueue_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_0__;
    System_Collections_Generic_List_Song_* stack0_1__;
} Microsoft_Xna_Framework_Media_MediaQueue_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Media_MediaQueue_get_Count(Microsoft_Xna_Framework_Media_MediaQueue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaQueue_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->songs;
    stack0_2__ = System_Collections_Generic_List_Song__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaQueue.get_ActiveSongIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_0__;
} Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex(Microsoft_Xna_Framework_Media_MediaQueue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_activeSongIndex;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaQueue.set_ActiveSongIndex(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_0__;
} Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32(Microsoft_Xna_Framework_Media_MediaQueue* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_activeSongIndex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaQueue.GetNextSong(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_1__;
    System_Random* stack0_2__;
    System_Collections_Generic_List_Song_* stack0_3__;
    Microsoft_Xna_Framework_Media_Song* stack0_4__;
    System_Random* stack1_0__;
    Microsoft_Xna_Framework_Media_MediaQueue* stack1_1__;
    Microsoft_Xna_Framework_Media_MediaQueue* stack2_0__;
    System_Collections_Generic_List_Song_* stack2_1__;
    Microsoft_Xna_Framework_Media_MediaQueue* stack3_0__;
    System_Collections_Generic_List_Song_* stack3_1__;
} Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Media_Song* Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean(Microsoft_Xna_Framework_Media_MediaQueue* this__, int32_t direction, bool shuffle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack1_2__;
    int32_t stack2_2__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = shuffle;
    if (stack0_0__ == false) goto IL_0034;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->random;
    if (frame__.stack0_2__ != NULL) goto IL_0016;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor(frame__.stack1_0__);
    frame__.stack0_1__->random = frame__.stack1_0__;
IL_0016:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->random;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->songs;
    stack2_2__ = System_Collections_Generic_List_Song__get_Count(frame__.stack2_1__);
    stack1_2__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__->_activeSongIndex = stack1_2__;
    goto IL_0055;
IL_0034:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_activeSongIndex;
    stack2_2__ = direction;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->songs;
    stack3_2__ = System_Collections_Generic_List_Song__get_Count(frame__.stack3_1__);
    stack4_0__ = 1;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Int32_System_Int32_System_Int32(stack1_2__, stack2_2__, stack3_2__);
    frame__.stack0_1__->_activeSongIndex = stack1_2__;
IL_0055:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->songs;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_activeSongIndex;
    frame__.stack0_4__ = System_Collections_Generic_List_Song__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Media_MediaQueue, "Microsoft.Xna.Framework.Media.MediaQueue", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Media_MediaQueue), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Media_MediaQueue, songs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Media_MediaQueue, random)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
