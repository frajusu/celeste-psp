// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_GraphicsComponent Monocle_GraphicsComponent;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_GraphicsComponent_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.GraphicsComponent

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_GraphicsComponent
{
    Monocle_GraphicsComponent_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Monocle_GraphicsComponent_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_GraphicsComponent);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.GraphicsComponent

extern /* public */ float Monocle_GraphicsComponent_get_X(Monocle_GraphicsComponent* this__);
extern /* public */ void Monocle_GraphicsComponent_set_X__System_Single(Monocle_GraphicsComponent* this__, float value);
extern /* public */ float Monocle_GraphicsComponent_get_Y(Monocle_GraphicsComponent* this__);
extern /* public */ void Monocle_GraphicsComponent_set_Y__System_Single(Monocle_GraphicsComponent* this__, float value);
extern /* public */ bool Monocle_GraphicsComponent_get_FlipX(Monocle_GraphicsComponent* this__);
extern /* public */ void Monocle_GraphicsComponent_set_FlipX__System_Boolean(Monocle_GraphicsComponent* this__, bool value);
extern /* public */ bool Monocle_GraphicsComponent_get_FlipY(Monocle_GraphicsComponent* this__);
extern /* public */ void Monocle_GraphicsComponent_set_FlipY__System_Boolean(Monocle_GraphicsComponent* this__, bool value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_GraphicsComponent_get_RenderPosition(Monocle_GraphicsComponent* this__);
extern /* public */ void Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2(Monocle_GraphicsComponent* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ void Monocle_GraphicsComponent__ctor__System_Boolean(Monocle_GraphicsComponent* this__, bool active);
extern /* public */ void Monocle_GraphicsComponent_DrawOutline__System_Int32(Monocle_GraphicsComponent* this__, int32_t offset);
extern /* public */ void Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32(Monocle_GraphicsComponent* this__, Microsoft_Xna_Framework_Color color, int32_t offset);
extern /* public */ void Monocle_GraphicsComponent_DrawSimpleOutline(Monocle_GraphicsComponent* this__);

#endif

#ifdef __cplusplus
}
#endif
