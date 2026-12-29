// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Media_MediaQueue Microsoft_Xna_Framework_Media_MediaQueue;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Media_MediaQueue_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Media.MediaQueue

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Media_MediaQueue
{
    Microsoft_Xna_Framework_Media_MediaQueue_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Song_* songs;
    int32_t _activeSongIndex;
    System_Random* random;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Media_MediaQueue_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Media_MediaQueue);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Media.MediaQueue

extern /* public sealed */ void Microsoft_Xna_Framework_Media_MediaQueue__ctor(Microsoft_Xna_Framework_Media_MediaQueue* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Media_MediaQueue_get_Count(Microsoft_Xna_Framework_Media_MediaQueue* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex(Microsoft_Xna_Framework_Media_MediaQueue* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32(Microsoft_Xna_Framework_Media_MediaQueue* this__, int32_t value);
extern /* internal sealed */ Microsoft_Xna_Framework_Media_Song* Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean(Microsoft_Xna_Framework_Media_MediaQueue* this__, int32_t direction, bool shuffle);

#endif

#ifdef __cplusplus
}
#endif
