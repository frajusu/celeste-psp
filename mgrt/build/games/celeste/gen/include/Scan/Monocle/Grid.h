// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Grid Monocle_Grid;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Collider_VTABLE_DECL___ Monocle_Grid_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Grid

// [1-1-2] Class layout
/* public class */ struct Monocle_Grid
{
    Monocle_Grid_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_Entity* baseField1__;
    Monocle_VirtualMap_Boolean_* Data;
    float _CellWidth_k__BackingField;
    float _CellHeight_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Collider)
extern Monocle_Grid_VTABLE_DECL__ Monocle_Grid_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Grid);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Grid

extern /* public */ float Monocle_Grid_get_CellWidth(Monocle_Grid* this__);
extern /* private */ void Monocle_Grid_set_CellWidth__System_Single(Monocle_Grid* this__, float value);
extern /* public */ float Monocle_Grid_get_CellHeight(Monocle_Grid* this__);
extern /* private */ void Monocle_Grid_set_CellHeight__System_Single(Monocle_Grid* this__, float value);
extern /* public */ bool Monocle_Grid_get_Item__System_Int32_System_Int32(Monocle_Grid* this__, int32_t x, int32_t y);
extern /* public */ void Monocle_Grid_set_Item__System_Int32_System_Int32_System_Boolean(Monocle_Grid* this__, int32_t x, int32_t y, bool value);
extern /* public */ int32_t Monocle_Grid_get_CellsX(Monocle_Grid* this__);
extern /* public */ int32_t Monocle_Grid_get_CellsY(Monocle_Grid* this__);
extern /* public override */ float Monocle_Grid_get_Width(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Width__System_Single(Monocle_Grid* this__, float value);
extern /* public override */ float Monocle_Grid_get_Height(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Height__System_Single(Monocle_Grid* this__, float value);
extern /* public */ bool Monocle_Grid_get_IsEmpty(Monocle_Grid* this__);
extern /* public override */ float Monocle_Grid_get_Left(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Left__System_Single(Monocle_Grid* this__, float value);
extern /* public override */ float Monocle_Grid_get_Top(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Top__System_Single(Monocle_Grid* this__, float value);
extern /* public override */ float Monocle_Grid_get_Right(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Right__System_Single(Monocle_Grid* this__, float value);
extern /* public override */ float Monocle_Grid_get_Bottom(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_set_Bottom__System_Single(Monocle_Grid* this__, float value);
extern /* public */ void Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single(Monocle_Grid* this__, int32_t cellsX, int32_t cellsY, float cellWidth, float cellHeight);
extern /* public */ void Monocle_Grid__ctor__System_Single_System_Single_System_String(Monocle_Grid* this__, float cellWidth, float cellHeight, System_String* bitstring);
extern /* public */ void Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean_(Monocle_Grid* this__, float cellWidth, float cellHeight, System_Runtime_CompilerServices_MgrtArray2_Boolean_* data);
extern /* public */ void Monocle_Grid__ctor__System_Single_System_Single_Monocle_VirtualMap_Boolean_(Monocle_Grid* this__, float cellWidth, float cellHeight, Monocle_VirtualMap_Boolean_* data);
extern /* public */ void Monocle_Grid_Extend__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_Grid* this__, int32_t left, int32_t right, int32_t up, int32_t down);
extern /* public */ void Monocle_Grid_LoadBitstring__System_String(Monocle_Grid* this__, System_String* bitstring);
extern /* public */ System_String* Monocle_Grid_GetBitstring(Monocle_Grid* this__);
extern /* public */ void Monocle_Grid_Clear__System_Boolean(Monocle_Grid* this__, bool to);
extern /* public */ void Monocle_Grid_SetRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(Monocle_Grid* this__, int32_t x, int32_t y, int32_t width, int32_t height, bool to);
extern /* public */ bool Monocle_Grid_CheckRect__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_Grid* this__, int32_t x, int32_t y, int32_t width, int32_t height);
extern /* public */ bool Monocle_Grid_CheckColumn__System_Int32(Monocle_Grid* this__, int32_t x);
extern /* public */ bool Monocle_Grid_CheckRow__System_Int32(Monocle_Grid* this__, int32_t y);
extern /* public override */ Monocle_Collider* Monocle_Grid_Clone(Monocle_Grid* this__);
extern /* public override */ void Monocle_Grid_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Grid* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color);
extern /* public override */ bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Grid* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public override */ bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Grid* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public override */ bool Monocle_Grid_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Grid* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ bool Monocle_Grid_Collide__Monocle_Hitbox(Monocle_Grid* this__, Monocle_Hitbox* hitbox);
extern /* public override */ bool Monocle_Grid_Collide__Monocle_Grid(Monocle_Grid* this__, Monocle_Grid* grid);
extern /* public override */ bool Monocle_Grid_Collide__Monocle_Circle(Monocle_Grid* this__, Monocle_Circle* circle);
extern /* public override */ bool Monocle_Grid_Collide__Monocle_ColliderList(Monocle_Grid* this__, Monocle_ColliderList* list);
extern /* public static */ bool Monocle_Grid_IsBitstringEmpty__System_String(System_String* bitstring);

#endif

#ifdef __cplusplus
}
#endif
