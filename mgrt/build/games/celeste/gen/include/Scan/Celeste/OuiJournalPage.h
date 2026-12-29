// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_OuiJournalPage_Cell Celeste_OuiJournalPage_Cell;
/* public abstract class */ typedef struct Celeste_OuiJournalPage Celeste_OuiJournalPage;
/* public class */ typedef struct Celeste_OuiJournalPage_Table Celeste_OuiJournalPage_Table;
/* public class */ typedef struct Celeste_OuiJournalPage_Row Celeste_OuiJournalPage_Row;
/* public class */ typedef struct Celeste_OuiJournalPage_EmptyCell Celeste_OuiJournalPage_EmptyCell;
/* public class */ typedef struct Celeste_OuiJournalPage_TextCell Celeste_OuiJournalPage_TextCell;
/* public class */ typedef struct Celeste_OuiJournalPage_IconCell Celeste_OuiJournalPage_IconCell;
/* public class */ typedef struct Celeste_OuiJournalPage_IconsCell Celeste_OuiJournalPage_IconsCell;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___ Celeste_OuiJournalPage_Cell_VTABLE_DECL__;
typedef const struct Celeste_OuiJournalPage_VTABLE_DECL___ Celeste_OuiJournalPage_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournalPage_Table_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournalPage_Row_VTABLE_DECL__;
typedef const struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___ Celeste_OuiJournalPage_EmptyCell_VTABLE_DECL__;
typedef const struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___ Celeste_OuiJournalPage_TextCell_VTABLE_DECL__;
typedef const struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___ Celeste_OuiJournalPage_IconCell_VTABLE_DECL__;
typedef const struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___ Celeste_OuiJournalPage_IconsCell_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.Cell

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_OuiJournalPage_Cell_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Render__Microsoft_Xna_Framework_Vector2_System_Single)(void* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth);
    float (*Width)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_OuiJournalPage_Cell
{
    Celeste_OuiJournalPage_Cell_VTABLE_DECL__* vptr0__;
    int32_t SpreadOverColumns;
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_OuiJournalPage_Cell_VTABLE_DECL__ Celeste_OuiJournalPage_Cell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_Cell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.Cell

extern /* public virtual */ float Celeste_OuiJournalPage_Cell_Width(Celeste_OuiJournalPage_Cell* this__);
extern /* public virtual */ void Celeste_OuiJournalPage_Cell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_Cell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth);
extern /* protected */ void Celeste_OuiJournalPage_Cell__ctor(Celeste_OuiJournalPage_Cell* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_OuiJournalPage_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Redraw__Monocle_VirtualRenderTarget)(void* this__, Monocle_VirtualRenderTarget* buffer);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_OuiJournalPage
{
    Celeste_OuiJournalPage_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 TextJustify;
    Microsoft_Xna_Framework_Color TextColor;
    int32_t PageIndex;
    System_String* PageTexture;
    Celeste_OuiJournal* Journal;
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_OuiJournalPage_VTABLE_DECL__ Celeste_OuiJournalPage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournalPage

extern int32_t* Celeste_OuiJournalPage_PageWidth_HANDLER__(void);
/* public const */ #define Celeste_OuiJournalPage_PageWidth_REF__ (Celeste_OuiJournalPage_PageWidth_HANDLER__())

extern int32_t* Celeste_OuiJournalPage_PageHeight_HANDLER__(void);
/* public const */ #define Celeste_OuiJournalPage_PageHeight_REF__ (Celeste_OuiJournalPage_PageHeight_HANDLER__())

extern float* Celeste_OuiJournalPage_TextScale_HANDLER__(void);
/* public const */ #define Celeste_OuiJournalPage_TextScale_REF__ (Celeste_OuiJournalPage_TextScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage

extern /* public */ void Celeste_OuiJournalPage__ctor__Celeste_OuiJournal(Celeste_OuiJournalPage* this__, Celeste_OuiJournal* journal);
extern /* public virtual */ void Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalPage* this__, Monocle_VirtualRenderTarget* buffer);
extern /* public virtual */ void Celeste_OuiJournalPage_Update(Celeste_OuiJournalPage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.Table

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_Table
{
    Celeste_OuiJournalPage_Table_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_OuiJournalPage_Row_* rows;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournalPage_Table_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_Table);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournalPage.Table

extern float* Celeste_OuiJournalPage_Table_headerHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_headerHeight_REF__ (Celeste_OuiJournalPage_Table_headerHeight_HANDLER__())

extern float* Celeste_OuiJournalPage_Table_headerBottomMargin_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_headerBottomMargin_REF__ (Celeste_OuiJournalPage_Table_headerBottomMargin_HANDLER__())

extern float* Celeste_OuiJournalPage_Table_rowHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_rowHeight_REF__ (Celeste_OuiJournalPage_Table_rowHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.Table

extern /* public */ int32_t Celeste_OuiJournalPage_Table_get_Rows(Celeste_OuiJournalPage_Table* this__);
extern /* public */ Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Table_get_Header(Celeste_OuiJournalPage_Table* this__);
extern /* public */ Celeste_OuiJournalPage_Table* Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Table* this__, Celeste_OuiJournalPage_Cell* label);
extern /* public */ Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Table_AddRow(Celeste_OuiJournalPage_Table* this__);
extern /* public */ float Celeste_OuiJournalPage_Table_Height(Celeste_OuiJournalPage_Table* this__);
extern /* public */ void Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2(Celeste_OuiJournalPage_Table* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_OuiJournalPage_Table__ctor(Celeste_OuiJournalPage_Table* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.Row

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_Row
{
    Celeste_OuiJournalPage_Row_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_OuiJournalPage_Cell_* Entries;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournalPage_Row_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_Row);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.Row

extern /* public */ int32_t Celeste_OuiJournalPage_Row_get_Count(Celeste_OuiJournalPage_Row* this__);
extern /* public */ Celeste_OuiJournalPage_Cell* Celeste_OuiJournalPage_Row_get_Item__System_Int32(Celeste_OuiJournalPage_Row* this__, int32_t index);
extern /* public */ Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Row* this__, Celeste_OuiJournalPage_Cell* entry);
extern /* public */ void Celeste_OuiJournalPage_Row__ctor(Celeste_OuiJournalPage_Row* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.EmptyCell

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_EmptyCell
{
    Celeste_OuiJournalPage_EmptyCell_VTABLE_DECL__* vptr0__;
    int32_t SpreadOverColumns;
    float width;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage.Cell)
extern Celeste_OuiJournalPage_EmptyCell_VTABLE_DECL__ Celeste_OuiJournalPage_EmptyCell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_EmptyCell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.EmptyCell

extern /* public */ void Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(Celeste_OuiJournalPage_EmptyCell* this__, float width);
extern /* public override */ float Celeste_OuiJournalPage_EmptyCell_Width(Celeste_OuiJournalPage_EmptyCell* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.TextCell

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_TextCell
{
    Celeste_OuiJournalPage_TextCell_VTABLE_DECL__* vptr0__;
    int32_t SpreadOverColumns;
    System_String* text;
    Microsoft_Xna_Framework_Vector2 justify;
    float scale;
    Microsoft_Xna_Framework_Color color;
    float width;
    bool forceWidth;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage.Cell)
extern Celeste_OuiJournalPage_TextCell_VTABLE_DECL__ Celeste_OuiJournalPage_TextCell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_TextCell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.TextCell

extern /* public */ void Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(Celeste_OuiJournalPage_TextCell* this__, System_String* text, Microsoft_Xna_Framework_Vector2 justify, float scale, Microsoft_Xna_Framework_Color color, float width, bool forceWidth);
extern /* public override */ float Celeste_OuiJournalPage_TextCell_Width(Celeste_OuiJournalPage_TextCell* this__);
extern /* public override */ void Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_TextCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.IconCell

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_IconCell
{
    Celeste_OuiJournalPage_IconCell_VTABLE_DECL__* vptr0__;
    int32_t SpreadOverColumns;
    System_String* icon;
    float width;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage.Cell)
extern Celeste_OuiJournalPage_IconCell_VTABLE_DECL__ Celeste_OuiJournalPage_IconCell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_IconCell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.IconCell

extern /* public */ void Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(Celeste_OuiJournalPage_IconCell* this__, System_String* icon, float width);
extern /* public override */ float Celeste_OuiJournalPage_IconCell_Width(Celeste_OuiJournalPage_IconCell* this__);
extern /* public override */ void Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_IconCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPage.IconsCell

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPage_IconsCell
{
    Celeste_OuiJournalPage_IconsCell_VTABLE_DECL__* vptr0__;
    int32_t SpreadOverColumns;
    float iconSpacing;
    il2c_arraytype(System_String)* icons;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage.Cell)
extern Celeste_OuiJournalPage_IconsCell_VTABLE_DECL__ Celeste_OuiJournalPage_IconsCell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPage_IconsCell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPage.IconsCell

extern /* public */ void Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String(Celeste_OuiJournalPage_IconsCell* this__, float iconSpacing, il2c_arraytype(System_String)* icons);
extern /* public */ void Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String(Celeste_OuiJournalPage_IconsCell* this__, il2c_arraytype(System_String)* icons);
extern /* public override */ float Celeste_OuiJournalPage_IconsCell_Width(Celeste_OuiJournalPage_IconsCell* this__);
extern /* public override */ void Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_IconsCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth);

#endif

#ifdef __cplusplus
}
#endif
