// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PreviewRecording Celeste_PreviewRecording;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_PreviewRecording_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewRecording

// [1-1-2] Class layout
/* public class */ struct Celeste_PreviewRecording
{
    Celeste_PreviewRecording_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    System_String* Filename;
    System_Collections_Generic_List_Player_ChaserState_* Timeline;
    Celeste_PlayerPlayback* entity;
    float ScreenWidth;
    float ScreenHeight;
    float Width;
    float Height;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_PreviewRecording_VTABLE_DECL__ Celeste_PreviewRecording_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewRecording);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewRecording

extern /* private */ Microsoft_Xna_Framework_Matrix Celeste_PreviewRecording_get_Matrix(Celeste_PreviewRecording* this__);
extern /* public */ void Celeste_PreviewRecording__ctor__System_String(Celeste_PreviewRecording* this__, System_String* filename);
extern /* public override */ void Celeste_PreviewRecording_Update(Celeste_PreviewRecording* this__);
extern /* public override */ void Celeste_PreviewRecording_Render(Celeste_PreviewRecording* this__);

#endif

#ifdef __cplusplus
}
#endif
