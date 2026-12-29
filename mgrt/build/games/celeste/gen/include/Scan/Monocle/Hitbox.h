// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Hitbox Monocle_Hitbox;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Collider_VTABLE_DECL___ Monocle_Hitbox_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Hitbox

// [1-1-2] Class layout
/* public class */ struct Monocle_Hitbox
{
    Monocle_Hitbox_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_Entity* baseField1__;
    float width;
    float height;
};

// [1-5-2] VTable (Derived from Monocle.Collider)
extern Monocle_Hitbox_VTABLE_DECL__ Monocle_Hitbox_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Hitbox);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Hitbox

extern /* public override */ float Monocle_Hitbox_get_Width(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Width__System_Single(Monocle_Hitbox* this__, float value);
extern /* public override */ float Monocle_Hitbox_get_Height(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Height__System_Single(Monocle_Hitbox* this__, float value);
extern /* public override */ float Monocle_Hitbox_get_Left(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Left__System_Single(Monocle_Hitbox* this__, float value);
extern /* public override */ float Monocle_Hitbox_get_Top(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Top__System_Single(Monocle_Hitbox* this__, float value);
extern /* public override */ float Monocle_Hitbox_get_Right(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Right__System_Single(Monocle_Hitbox* this__, float value);
extern /* public override */ float Monocle_Hitbox_get_Bottom(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_set_Bottom__System_Single(Monocle_Hitbox* this__, float value);
extern /* public */ void Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float width, float height, float x, float y);
extern /* public */ bool Monocle_Hitbox_Intersects__Monocle_Hitbox(Monocle_Hitbox* this__, Monocle_Hitbox* hitbox);
extern /* public */ bool Monocle_Hitbox_Intersects__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float x, float y, float width, float height);
extern /* public override */ Monocle_Collider* Monocle_Hitbox_Clone(Monocle_Hitbox* this__);
extern /* public override */ void Monocle_Hitbox_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Hitbox* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_Hitbox_SetFromRectangle__Microsoft_Xna_Framework_Rectangle(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ void Monocle_Hitbox_Set__System_Single_System_Single_System_Single_System_Single(Monocle_Hitbox* this__, float x, float y, float w, float h);
extern /* public */ void Monocle_Hitbox_GetTopEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to);
extern /* public */ void Monocle_Hitbox_GetBottomEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to);
extern /* public */ void Monocle_Hitbox_GetLeftEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to);
extern /* public */ void Monocle_Hitbox_GetRightEdge__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2* from, Microsoft_Xna_Framework_Vector2* to);
extern /* public override */ bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public override */ bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public override */ bool Monocle_Hitbox_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Hitbox* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ bool Monocle_Hitbox_Collide__Monocle_Hitbox(Monocle_Hitbox* this__, Monocle_Hitbox* hitbox);
extern /* public override */ bool Monocle_Hitbox_Collide__Monocle_Grid(Monocle_Hitbox* this__, Monocle_Grid* grid);
extern /* public override */ bool Monocle_Hitbox_Collide__Monocle_Circle(Monocle_Hitbox* this__, Monocle_Circle* circle);
extern /* public override */ bool Monocle_Hitbox_Collide__Monocle_ColliderList(Monocle_Hitbox* this__, Monocle_ColliderList* list);

#endif

#ifdef __cplusplus
}
#endif
