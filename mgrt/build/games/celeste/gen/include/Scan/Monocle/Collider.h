// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_Collider Monocle_Collider;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Collider_VTABLE_DECL___ Monocle_Collider_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Collider

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_Collider_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    Monocle_Collider* (*Clone)(void* this__);
    bool (*Collide__Microsoft_Xna_Framework_Rectangle)(void* this__, Microsoft_Xna_Framework_Rectangle rect);
    bool (*Collide__Microsoft_Xna_Framework_Vector2)(void* this__, Microsoft_Xna_Framework_Vector2 point);
    bool (*Collide__Monocle_Circle)(void* this__, Monocle_Circle* circle);
    bool (*Collide__Monocle_ColliderList)(void* this__, Monocle_ColliderList* list);
    bool (*Collide__Monocle_Grid)(void* this__, Monocle_Grid* grid);
    bool (*Collide__Monocle_Hitbox)(void* this__, Monocle_Hitbox* hitbox);
    bool (*Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2)(void* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
    float (*get_Bottom)(void* this__);
    float (*get_Height)(void* this__);
    float (*get_Left)(void* this__);
    float (*get_Right)(void* this__);
    float (*get_Top)(void* this__);
    float (*get_Width)(void* this__);
    void (*Removed)(void* this__);
    void (*Render__Monocle_Camera_Microsoft_Xna_Framework_Color)(void* this__, Monocle_Camera* camera, Microsoft_Xna_Framework_Color color);
    void (*set_Bottom__System_Single)(void* this__, float value);
    void (*set_Height__System_Single)(void* this__, float value);
    void (*set_Left__System_Single)(void* this__, float value);
    void (*set_Right__System_Single)(void* this__, float value);
    void (*set_Top__System_Single)(void* this__, float value);
    void (*set_Width__System_Single)(void* this__, float value);
};

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_Collider
{
    Monocle_Collider_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_Entity* _Entity_k__BackingField;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Collider);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Collider

extern /* public */ Monocle_Entity* Monocle_Collider_get_Entity(Monocle_Collider* this__);
extern /* private */ void Monocle_Collider_set_Entity__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* value);
extern /* public */ float Monocle_Collider_get_CenterX(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_CenterX__System_Single(Monocle_Collider* this__, float value);
extern /* public */ float Monocle_Collider_get_CenterY(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_CenterY__System_Single(Monocle_Collider* this__, float value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopLeft(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_TopLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopCenter(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_TopCenter__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_TopRight(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_TopRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_CenterLeft(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_CenterLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_Center(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_Center__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_Size(Monocle_Collider* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_HalfSize(Monocle_Collider* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_CenterRight(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_CenterRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomLeft(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_BottomLeft__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomCenter(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_BottomCenter__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_BottomRight(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_set_BottomRight__Microsoft_Xna_Framework_Vector2(Monocle_Collider* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Collider_get_AbsolutePosition(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteX(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteY(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteTop(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteBottom(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteLeft(Monocle_Collider* this__);
extern /* public */ float Monocle_Collider_get_AbsoluteRight(Monocle_Collider* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_Collider_get_Bounds(Monocle_Collider* this__);
extern /* internal virtual */ void Monocle_Collider_Added__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* entity);
extern /* internal virtual */ void Monocle_Collider_Removed(Monocle_Collider* this__);
extern /* public */ bool Monocle_Collider_Collide__Monocle_Entity(Monocle_Collider* this__, Monocle_Entity* entity);
extern /* public */ bool Monocle_Collider_Collide__Monocle_Collider(Monocle_Collider* this__, Monocle_Collider* collider);
extern /* public */ void Monocle_Collider_CenterOrigin(Monocle_Collider* this__);
extern /* public */ void Monocle_Collider_Render__Monocle_Camera(Monocle_Collider* this__, Monocle_Camera* camera);
extern /* protected */ void Monocle_Collider__ctor(Monocle_Collider* this__);

#endif

#ifdef __cplusplus
}
#endif
