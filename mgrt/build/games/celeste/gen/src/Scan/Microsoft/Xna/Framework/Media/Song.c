// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Media.Song

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Media.Song

extern /* private sealed */ void Microsoft_Xna_Framework_Media_Song_set_Name__System_String(Microsoft_Xna_Framework_Media_Song* this__, System_String* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Media.Song

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.Equals(Microsoft.Xna.Framework.Media.Song)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_String* stack0_1__;
    Microsoft_Xna_Framework_Media_Song* stack1_0__;
    System_String* stack1_1__;
} Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* this__, Microsoft_Xna_Framework_Media_Song* song)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = song;
    if (frame__.stack0_0__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Media_Song_get_Name(frame__.stack0_0__);
    frame__.stack1_0__ = song;
    frame__.stack1_1__ = Microsoft_Xna_Framework_Media_Song_get_Name(frame__.stack1_0__);
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Media.Song.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_Object* stack1_0__;
    Microsoft_Xna_Framework_Media_Song* stack1_1__;
} Microsoft_Xna_Framework_Media_Song_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Media_Song_Equals__System_Object(Microsoft_Xna_Framework_Media_Song* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Microsoft_Xna_Framework_Media_Song);
    stack0_1__ = Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Media.Song.GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_String* stack0_1__;
} Microsoft_Xna_Framework_Media_Song_GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Media_Song_GetHashCode(Microsoft_Xna_Framework_Media_Song* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Media_Song_get_Name(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Media_Song_get_Name(frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->GetHashCode((System_Object*)frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    Microsoft_Xna_Framework_Media_Song* stack1_0__;
} Microsoft_Xna_Framework_Media_Song_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_Song_Dispose(Microsoft_Xna_Framework_Media_Song* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isDisposed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_REF__;
    frame__.stack1_0__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0016;
    Microsoft_Xna_Framework_Media_MediaPlayer_Stop();
IL_0016:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->handle;
    Microsoft_Xna_Framework_Native_mgrt_song_unload__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->_isDisposed = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song..ctor(System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_String* stack1_3__;
} Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String(Microsoft_Xna_Framework_Media_Song* this__, int32_t handle, int32_t durationMs, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    double stack1_1__;
    System_TimeSpan stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = handle;
    frame__.stack0_0__->handle = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = durationMs;
    stack1_1__ = (double)stack1_0__;
    stack1_2__ = System_TimeSpan_FromMilliseconds__System_Double(stack1_1__);
    frame__.stack0_0__->_duration = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = name;
    Microsoft_Xna_Framework_Media_Song_set_Name__System_String(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_String* stack0_1__;
} Microsoft_Xna_Framework_Media_Song_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Media_Song_get_Name(Microsoft_Xna_Framework_Media_Song* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Name_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Media_Song_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_Song_set_Name__System_String(Microsoft_Xna_Framework_Media_Song* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.get_PlayCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_get_PlayCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
} Microsoft_Xna_Framework_Media_Song_get_PlayCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Media_Song_get_PlayCount(Microsoft_Xna_Framework_Media_Song* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_get_PlayCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PlayCount_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.Song.set_PlayCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
} Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32(Microsoft_Xna_Framework_Media_Song* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PlayCount_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Media_Song_VTABLE_DECL__ Microsoft_Xna_Framework_Media_Song_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Media_Song_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Media_Song_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Media_Song_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Media_Song, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Media_Song_Dispose,
};

// [7-13] VTable for System.IEquatable(Song)
System_IEquatable_Song__VTABLE_DECL__ Microsoft_Xna_Framework_Media_Song_System_IEquatable_Song__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Media_Song, System_IEquatable_Song_),
    .Equals__Microsoft_Xna_Framework_Media_Song = (bool (*)(void*, Microsoft_Xna_Framework_Media_Song*))Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Media_Song, "Microsoft.Xna.Framework.Media.Song", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Media_Song), System_Object, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Media_Song, System_TimeSpan, _duration)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Media_Song, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Media_Song, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Media_Song, System_IEquatable_Song_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
