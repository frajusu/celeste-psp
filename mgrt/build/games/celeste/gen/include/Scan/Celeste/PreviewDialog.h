// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PreviewDialog Celeste_PreviewDialog;
/* private class */ typedef struct Celeste_PreviewDialog_Renderer Celeste_PreviewDialog_Renderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_PreviewDialog_VTABLE_DECL__;
typedef const struct Celeste_HiresRenderer_VTABLE_DECL___ Celeste_PreviewDialog_Renderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewDialog

// [1-1-2] Class layout
/* public class */ struct Celeste_PreviewDialog
{
    Celeste_PreviewDialog_VTABLE_DECL__* vptr0__;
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
    Celeste_Language* language;
    System_Collections_Generic_List_String_* list;
    Microsoft_Xna_Framework_Vector2 listScroll;
    System_String* current;
    System_Collections_Generic_List_Object_* elements;
    Microsoft_Xna_Framework_Vector2 textboxScroll;
    float delay;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_PreviewDialog_VTABLE_DECL__ Celeste_PreviewDialog_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewDialog);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PreviewDialog

extern float* Celeste_PreviewDialog_scale_HANDLER__(void);
/* private const */ #define Celeste_PreviewDialog_scale_REF__ (Celeste_PreviewDialog_scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewDialog

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_PreviewDialog_get_Mouse(Celeste_PreviewDialog* this__);
extern /* public */ void Celeste_PreviewDialog__ctor__Celeste_Language_System_Single_System_Single_System_String(Celeste_PreviewDialog* this__, Celeste_Language* language, float listScroll, float textboxScroll, System_String* dialog);
extern /* public override */ void Celeste_PreviewDialog_End(Celeste_PreviewDialog* this__);
extern /* public override */ void Celeste_PreviewDialog_Update(Celeste_PreviewDialog* this__);
extern /* private */ void Celeste_PreviewDialog_ClearTextboxes(Celeste_PreviewDialog* this__);
extern /* private */ void Celeste_PreviewDialog_SetCurrent__System_String(Celeste_PreviewDialog* this__, System_String* id);
extern /* private */ void Celeste_PreviewDialog_SetLanguage__Celeste_Language(Celeste_PreviewDialog* this__, Celeste_Language* lan);
extern /* private */ void Celeste_PreviewDialog_UnsetLanguage(Celeste_PreviewDialog* this__);
extern /* private */ void Celeste_PreviewDialog_RenderContent(Celeste_PreviewDialog* this__);
extern /* private */ bool Celeste_PreviewDialog_MouseOverOption__System_Int32(Celeste_PreviewDialog* this__, int32_t i);

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewDialog.Renderer

// [1-1-2] Class layout
/* private class */ struct Celeste_PreviewDialog_Renderer
{
    Celeste_PreviewDialog_Renderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Celeste_PreviewDialog* previewer;
};

// [1-5-2] VTable (Derived from Celeste.HiresRenderer)
extern Celeste_PreviewDialog_Renderer_VTABLE_DECL__ Celeste_PreviewDialog_Renderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewDialog_Renderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewDialog.Renderer

extern /* public */ void Celeste_PreviewDialog_Renderer__ctor__Celeste_PreviewDialog(Celeste_PreviewDialog_Renderer* this__, Celeste_PreviewDialog* previewer);
extern /* public override */ void Celeste_PreviewDialog_Renderer_RenderContent__Monocle_Scene(Celeste_PreviewDialog_Renderer* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
