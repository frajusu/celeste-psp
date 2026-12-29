// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OshiroSprite Celeste_OshiroSprite;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Image_VTABLE_DECL___ Celeste_OshiroSprite_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OshiroSprite

// [1-1-2] Class layout
/* public class */ struct Celeste_OshiroSprite
{
    Celeste_OshiroSprite_VTABLE_DECL__* vptr0__;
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
    float Rate;
    bool UseRawDeltaTime;
    System_Nullable_Vector2_ Justify;
    System_Action_String_* OnFinish;
    System_Action_String_* OnLoop;
    System_Action_String_* OnFrameChange;
    System_Action_String_* OnLastFrame;
    System_Action_String_String_* OnChange;
    Monocle_Atlas* baseField19__;
    System_String* Path;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* baseField21__;
    Monocle_Sprite_Animation* baseField22__;
    float baseField23__;
    int32_t baseField24__;
    int32_t baseField25__;
    bool baseField26__;
    System_String* baseField27__;
    System_String* baseField28__;
    int32_t baseField29__;
    bool AllowSpriteChanges;
    bool AllowTurnInvisible;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Monocle.Sprite)
extern Celeste_OshiroSprite_VTABLE_DECL__ Celeste_OshiroSprite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OshiroSprite);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OshiroSprite

extern /* public */ void Celeste_OshiroSprite__ctor__System_Int32(Celeste_OshiroSprite* this__, int32_t facing);
extern /* public override */ void Celeste_OshiroSprite_Added__Monocle_Entity(Celeste_OshiroSprite* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_OshiroSprite_Update(Celeste_OshiroSprite* this__);
extern /* public */ void Celeste_OshiroSprite_Wiggle(Celeste_OshiroSprite* this__);
extern /* public */ void Celeste_OshiroSprite_Pop__System_String_System_Boolean(Celeste_OshiroSprite* this__, System_String* name, bool flip);
extern /* private */ void Celeste_OshiroSprite__Added_b__4_0__System_Single(Celeste_OshiroSprite* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
