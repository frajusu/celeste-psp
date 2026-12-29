// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_ColliderList Monocle_ColliderList;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Collider_VTABLE_DECL___ Monocle_ColliderList_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ColliderList

// [1-1-2] Class layout
/* public class */ struct Monocle_ColliderList
{
    Monocle_ColliderList_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_Entity* baseField1__;
    il2c_arraytype(Monocle_Collider)* _colliders_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Collider)
extern Monocle_ColliderList_VTABLE_DECL__ Monocle_ColliderList_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ColliderList);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ColliderList

extern /* public */ il2c_arraytype(Monocle_Collider)* Monocle_ColliderList_get_colliders(Monocle_ColliderList* this__);
extern /* private */ void Monocle_ColliderList_set_colliders__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* value);
extern /* public override */ float Monocle_ColliderList_get_Width(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Width__System_Single(Monocle_ColliderList* this__, float value);
extern /* public override */ float Monocle_ColliderList_get_Height(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Height__System_Single(Monocle_ColliderList* this__, float value);
extern /* public override */ float Monocle_ColliderList_get_Left(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Left__System_Single(Monocle_ColliderList* this__, float value);
extern /* public override */ float Monocle_ColliderList_get_Right(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Right__System_Single(Monocle_ColliderList* this__, float value);
extern /* public override */ float Monocle_ColliderList_get_Top(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Top__System_Single(Monocle_ColliderList* this__, float value);
extern /* public override */ float Monocle_ColliderList_get_Bottom(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_set_Bottom__System_Single(Monocle_ColliderList* this__, float value);
extern /* public */ void Monocle_ColliderList__ctor__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* colliders);
extern /* public */ void Monocle_ColliderList_Add__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* toAdd);
extern /* public */ void Monocle_ColliderList_Remove__System_Array__Monocle_Collider(Monocle_ColliderList* this__, il2c_arraytype(Monocle_Collider)* toRemove);
extern /* internal override */ void Monocle_ColliderList_Added__Monocle_Entity(Monocle_ColliderList* this__, Monocle_Entity* entity);
extern /* internal override */ void Monocle_ColliderList_Removed(Monocle_ColliderList* this__);
extern /* public override */ Monocle_Collider* Monocle_ColliderList_Clone(Monocle_ColliderList* this__);
extern /* public override */ void Monocle_ColliderList_Render__Monocle_Camera_Microsoft_Xna_Framework_Color(Monocle_ColliderList* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color);
extern /* public override */ bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public override */ bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Rectangle(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public override */ bool Monocle_ColliderList_Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_ColliderList* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ bool Monocle_ColliderList_Collide__Monocle_Hitbox(Monocle_ColliderList* this__, Monocle_Hitbox* hitbox);
extern /* public override */ bool Monocle_ColliderList_Collide__Monocle_Grid(Monocle_ColliderList* this__, Monocle_Grid* grid);
extern /* public override */ bool Monocle_ColliderList_Collide__Monocle_Circle(Monocle_ColliderList* this__, Monocle_Circle* circle);
extern /* public override */ bool Monocle_ColliderList_Collide__Monocle_ColliderList(Monocle_ColliderList* this__, Monocle_ColliderList* list);

#endif

#ifdef __cplusplus
}
#endif
