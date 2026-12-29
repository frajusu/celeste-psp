// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_RendererList Monocle_RendererList;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_RendererList_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.RendererList

// [1-1-2] Class layout
/* public class */ struct Monocle_RendererList
{
    Monocle_RendererList_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Renderer_* Renderers;
    System_Collections_Generic_List_Renderer_* adding;
    System_Collections_Generic_List_Renderer_* removing;
    Monocle_Scene* scene;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_RendererList_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_RendererList);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.RendererList

extern /* internal */ void Monocle_RendererList__ctor__Monocle_Scene(Monocle_RendererList* this__, Monocle_Scene* scene);
extern /* internal */ void Monocle_RendererList_UpdateLists(Monocle_RendererList* this__);
extern /* private */ bool Monocle_RendererList_PendingRemoval__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* r);
extern /* internal */ void Monocle_RendererList_Update(Monocle_RendererList* this__);
extern /* internal */ void Monocle_RendererList_BeforeRender(Monocle_RendererList* this__);
extern /* internal */ void Monocle_RendererList_Render(Monocle_RendererList* this__);
extern /* internal */ void Monocle_RendererList_AfterRender(Monocle_RendererList* this__);
extern /* public */ void Monocle_RendererList_MoveToFront__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer);
extern /* public */ void Monocle_RendererList_Add__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer);
extern /* public */ void Monocle_RendererList_Remove__Monocle_Renderer(Monocle_RendererList* this__, Monocle_Renderer* renderer);

#endif

#ifdef __cplusplus
}
#endif
