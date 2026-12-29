// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Circle Monocle_Circle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Collider_VTABLE_DECL___ Monocle_Circle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Circle

// [1-1-2] Class layout
/* public class */ struct Monocle_Circle
{
    Monocle_Circle_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_Entity* baseField1__;
    float Radius;
};

// [1-5-2] VTable (Derived from Monocle.Collider)
extern Monocle_Circle_VTABLE_DECL__ Monocle_Circle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Circle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Circle

extern /* public override */ float Monocle_Circle_get_Width(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Width__System_Single(Monocle_Circle* this__, float value);
extern /* public override */ float Monocle_Circle_get_Height(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Height__System_Single(Monocle_Circle* this__, float value);
extern /* public override */ float Monocle_Circle_get_Left(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Left__System_Single(Monocle_Circle* this__, float value);
extern /* public override */ float Monocle_Circle_get_Top(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Top__System_Single(Monocle_Circle* this__, float value);
extern /* public override */ float Monocle_Circle_get_Right(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Right__System_Single(Monocle_Circle* this__, float value);
extern /* public override */ float Monocle_Circle_get_Bottom(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_set_Bottom__System_Single(Monocle_Circle* this__, float value);
extern /* public */ void Monocle_Circle__ctor__System_Single_System_Single_System_Single(Monocle_Circle* this__, float radius, float x, float y);
extern /* public override */ Monocle_Collider* Monocle_Circle_Clone(Monocle_Circle* this__);
extern /* public override */ void Monocle_Circle_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_Circle* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color);
extern /* public override */ bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2(Monocle_Circle* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public override */ bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_Circle* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public override */ bool Monocle_Circle_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Circle* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ bool Monocle_Circle_Collide__Monocle_Circle(Monocle_Circle* this__, Monocle_Circle* circle);
extern /* public override */ bool Monocle_Circle_Collide__Monocle_Hitbox(Monocle_Circle* this__, Monocle_Hitbox* hitbox);
extern /* public override */ bool Monocle_Circle_Collide__Monocle_Grid(Monocle_Circle* this__, Monocle_Grid* grid);
extern /* public override */ bool Monocle_Circle_Collide__Monocle_ColliderList(Monocle_Circle* this__, Monocle_ColliderList* list);

#endif

#ifdef __cplusplus
}
#endif
