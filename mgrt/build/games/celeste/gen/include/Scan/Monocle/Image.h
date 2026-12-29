// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Image Monocle_Image;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Image_VTABLE_DECL___ Monocle_Image_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Image

// [1-2-3] Class VTable layout (Derived from Monocle.GraphicsComponent)
struct Monocle_Image_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*EntityAdded__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*EntityAwake)(void* this__);
    void (*EntityRemoved__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    void (*Render)(void* this__);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    float (*get_Height)(void* this__);
    float (*get_Width)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Monocle_Image
{
    Monocle_Image_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
    Monocle_MTexture* Texture;
    bool TEST;
};

// [1-5-2] VTable (Derived from Monocle.GraphicsComponent)
extern Monocle_Image_VTABLE_DECL__ Monocle_Image_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Image);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Image

extern /* public virtual */ float Monocle_Image_get_Width(Monocle_Image* this__);
extern /* public virtual */ float Monocle_Image_get_Height(Monocle_Image* this__);
extern /* public */ void Monocle_Image__ctor__Monocle_MTexture(Monocle_Image* this__, Monocle_MTexture* texture);
extern /* internal */ void Monocle_Image__ctor__Monocle_MTexture_System_Boolean(Monocle_Image* this__, Monocle_MTexture* texture, bool active);
extern /* public override */ void Monocle_Image_Render(Monocle_Image* this__);
extern /* public */ Monocle_Image* Monocle_Image_SetOrigin__System_Single_System_Single(Monocle_Image* this__, float x, float y);
extern /* public */ Monocle_Image* Monocle_Image_CenterOrigin(Monocle_Image* this__);
extern /* public */ Monocle_Image* Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2(Monocle_Image* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Monocle_Image* Monocle_Image_JustifyOrigin__System_Single_System_Single(Monocle_Image* this__, float x, float y);
extern /* public */ Monocle_Image* Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(Monocle_Image* this__, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
