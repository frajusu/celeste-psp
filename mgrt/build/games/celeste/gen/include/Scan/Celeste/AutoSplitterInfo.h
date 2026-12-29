// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AutoSplitterInfo Celeste_AutoSplitterInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AutoSplitterInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AutoSplitterInfo

// [1-1-2] Class layout
/* public class */ struct Celeste_AutoSplitterInfo
{
    Celeste_AutoSplitterInfo_VTABLE_DECL__* vptr0__;
    int32_t Chapter;
    int32_t Mode;
    System_String* Level;
    bool TimerActive;
    bool ChapterStarted;
    bool ChapterComplete;
    int64_t ChapterTime;
    int32_t ChapterStrawberries;
    bool ChapterCassette;
    bool ChapterHeart;
    int64_t FileTime;
    int32_t FileStrawberries;
    int32_t FileCassettes;
    int32_t FileHearts;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AutoSplitterInfo_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AutoSplitterInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AutoSplitterInfo

extern /* public */ void Celeste_AutoSplitterInfo_Update(Celeste_AutoSplitterInfo* this__);
extern /* public */ void Celeste_AutoSplitterInfo__ctor(Celeste_AutoSplitterInfo* this__);

#endif

#ifdef __cplusplus
}
#endif
