// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Editor_LevelTemplate Celeste_Editor_LevelTemplate;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Editor_LevelTemplate_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Editor.LevelTemplate

// [1-1-2] Class layout
/* public class */ struct Celeste_Editor_LevelTemplate
{
    Celeste_Editor_LevelTemplate_VTABLE_DECL__* vptr0__;
    System_String* Name;
    Celeste_Editor_LevelTemplateType Type;
    int32_t X;
    int32_t Y;
    int32_t Width;
    int32_t Height;
    int32_t ActualWidth;
    int32_t ActualHeight;
    Monocle_Grid* Grid;
    Monocle_Grid* Back;
    System_Collections_Generic_List_Vector2_* Spawns;
    System_Collections_Generic_List_Vector2_* Strawberries;
    System_Collections_Generic_List_String_* StrawberryMetadata;
    System_Collections_Generic_List_Vector2_* Checkpoints;
    System_Collections_Generic_List_Rectangle_* Jumpthrus;
    bool Dummy;
    int32_t EditorColorIndex;
    Microsoft_Xna_Framework_Vector2 moveAnchor;
    Microsoft_Xna_Framework_Vector2 resizeAnchor;
    System_Collections_Generic_List_Rectangle_* solids;
    System_Collections_Generic_List_Rectangle_* backs;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Editor_LevelTemplate_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Editor_LevelTemplate);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Editor.LevelTemplate

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_bgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_bgTilesColor_REF__ (Celeste_Editor_LevelTemplate_bgTilesColor_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Editor_LevelTemplate_fgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_fgTilesColor_REF__ (Celeste_Editor_LevelTemplate_fgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_inactiveBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_inactiveBorderColor_REF__ (Celeste_Editor_LevelTemplate_inactiveBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_selectedBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_selectedBorderColor_REF__ (Celeste_Editor_LevelTemplate_selectedBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_hoveredBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_hoveredBorderColor_REF__ (Celeste_Editor_LevelTemplate_hoveredBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyBgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyBgTilesColor_REF__ (Celeste_Editor_LevelTemplate_dummyBgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyFgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyFgTilesColor_REF__ (Celeste_Editor_LevelTemplate_dummyFgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_REF__ (Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_firstBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_firstBorderColor_REF__ (Celeste_Editor_LevelTemplate_firstBorderColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Editor.LevelTemplate

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Editor_LevelTemplate_get_resizeHoldSize(Celeste_Editor_LevelTemplate* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_Editor_LevelTemplate_get_Rect(Celeste_Editor_LevelTemplate* this__);
extern /* public */ int32_t Celeste_Editor_LevelTemplate_get_Left(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_set_Left__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value);
extern /* public */ int32_t Celeste_Editor_LevelTemplate_get_Top(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_set_Top__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value);
extern /* public */ int32_t Celeste_Editor_LevelTemplate_get_Right(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_set_Right__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value);
extern /* public */ int32_t Celeste_Editor_LevelTemplate_get_Bottom(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_set_Bottom__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value);
extern /* public */ void Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData(Celeste_Editor_LevelTemplate* this__, Celeste_LevelData* data);
extern /* public */ void Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t x, int32_t y, int32_t w, int32_t h);
extern /* public */ void Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate_(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera, System_Collections_Generic_List_LevelTemplate_* allLevels);
extern /* public */ void Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera);
extern /* public */ void Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera, bool hovered, bool selected);
extern /* private */ void Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_Editor_LevelTemplate* this__, float x, float y, float w, float h, float t, Microsoft_Xna_Framework_Color color);
extern /* public */ bool Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ bool Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ void Celeste_Editor_LevelTemplate_StartMoving(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 relativeMove, System_Collections_Generic_List_LevelTemplate_* allLevels, bool snap);
extern /* public */ void Celeste_Editor_LevelTemplate_StartResizing(Celeste_Editor_LevelTemplate* this__);
extern /* public */ void Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 relativeMove);
extern /* public */ bool Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 mouse);

#endif

#ifdef __cplusplus
}
#endif
