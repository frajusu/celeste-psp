// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_Editor_MapEditor_MouseModes;
/* public class */ typedef struct Celeste_Editor_MapEditor Celeste_Editor_MapEditor;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Editor_MapEditor_MouseModes_VTABLE_DECL__;
typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_Editor_MapEditor_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Editor.MapEditor.MouseModes

// [1-1-1] Enum layout
/* private enum */ static const Celeste_Editor_MapEditor_MouseModes Celeste_Editor_MapEditor_MouseModes_Hover = 0;
/* private enum */ static const Celeste_Editor_MapEditor_MouseModes Celeste_Editor_MapEditor_MouseModes_Pan = 1;
/* private enum */ static const Celeste_Editor_MapEditor_MouseModes Celeste_Editor_MapEditor_MouseModes_Select = 2;
/* private enum */ static const Celeste_Editor_MapEditor_MouseModes Celeste_Editor_MapEditor_MouseModes_Move = 3;
/* private enum */ static const Celeste_Editor_MapEditor_MouseModes Celeste_Editor_MapEditor_MouseModes_Resize = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Editor_MapEditor_MouseModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Editor_MapEditor_MouseModes);

////////////////////////////////////////////////////////////
// [1] Celeste.Editor.MapEditor

// [1-1-2] Class layout
/* public class */ struct Celeste_Editor_MapEditor
{
    Celeste_Editor_MapEditor_VTABLE_DECL__* vptr0__;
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
    Celeste_MapData* mapData;
    System_Collections_Generic_List_LevelTemplate_* levels;
    Microsoft_Xna_Framework_Vector2 mousePosition;
    Celeste_Editor_MapEditor_MouseModes mouseMode;
    Microsoft_Xna_Framework_Vector2 lastMouseScreenPosition;
    Microsoft_Xna_Framework_Vector2 mouseDragStart;
    System_Collections_Generic_HashSet_LevelTemplate_* selection;
    System_Collections_Generic_HashSet_LevelTemplate_* hovered;
    float fade;
    System_Collections_Generic_List_Vector2___* undoStack;
    System_Collections_Generic_List_Vector2___* redoStack;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_Editor_MapEditor_VTABLE_DECL__ Celeste_Editor_MapEditor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Editor_MapEditor);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Editor.MapEditor

extern Microsoft_Xna_Framework_Color* Celeste_Editor_MapEditor_gridColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_MapEditor_gridColor_REF__ (Celeste_Editor_MapEditor_gridColor_HANDLER__())

extern Monocle_Camera** Celeste_Editor_MapEditor_Camera_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_Camera_REF__ (Celeste_Editor_MapEditor_Camera_HANDLER__())

extern Celeste_AreaKey* Celeste_Editor_MapEditor_area_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_area_REF__ (Celeste_Editor_MapEditor_area_HANDLER__())

extern float* Celeste_Editor_MapEditor_saveFlash_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_saveFlash_REF__ (Celeste_Editor_MapEditor_saveFlash_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Editor.MapEditor

extern /* public */ void Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean(Celeste_Editor_MapEditor* this__, Celeste_AreaKey area, bool reloadMapData);
extern /* public override */ void Celeste_Editor_MapEditor_GainFocus(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_SelectAll(Celeste_Editor_MapEditor* this__);
extern /* public */ void Celeste_Editor_MapEditor_Rename__System_String_System_String(Celeste_Editor_MapEditor* this__, System_String* oldName, System_String* newName);
extern /* private */ void Celeste_Editor_MapEditor_Save(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_SaveAndReload(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_UpdateMouse(Celeste_Editor_MapEditor* this__);
extern /* public override */ void Celeste_Editor_MapEditor_Update(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_SetEditorColor__System_Int32(Celeste_Editor_MapEditor* this__, int32_t index);
extern /* public override */ void Celeste_Editor_MapEditor_Render(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Celeste_Editor_LevelTemplate* level, Microsoft_Xna_Framework_Vector2 at);
extern /* private */ void Celeste_Editor_MapEditor_StoreUndo(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_Undo(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_Redo(Celeste_Editor_MapEditor* this__);
extern /* private */ Microsoft_Xna_Framework_Rectangle Celeste_Editor_MapEditor_GetMouseRect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* private */ Celeste_Editor_LevelTemplate* Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ void Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* private */ void Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect);

#endif

#ifdef __cplusplus
}
#endif
