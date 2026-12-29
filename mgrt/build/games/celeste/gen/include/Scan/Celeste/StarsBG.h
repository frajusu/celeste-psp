// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StarsBG Celeste_StarsBG;
/* private struct */ typedef struct Celeste_StarsBG_Star Celeste_StarsBG_Star;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_StarsBG_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_StarsBG_Star_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StarsBG

// [1-1-2] Class layout
/* public class */ struct Celeste_StarsBG
{
    Celeste_StarsBG_VTABLE_DECL__* vptr0__;
    bool UseSpritebatch;
    System_String* Name;
    System_Collections_Generic_HashSet_String_* Tags;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Scroll;
    Microsoft_Xna_Framework_Vector2 Speed;
    Microsoft_Xna_Framework_Color Color;
    bool LoopX;
    bool LoopY;
    bool FlipX;
    bool FlipY;
    Celeste_Backdrop_Fader* FadeX;
    Celeste_Backdrop_Fader* FadeY;
    float FadeAlphaMultiplier;
    float WindMultiplier;
    System_Collections_Generic_HashSet_String_* ExcludeFrom;
    System_Collections_Generic_HashSet_String_* OnlyIn;
    System_String* OnlyIfFlag;
    System_String* OnlyIfNotFlag;
    System_String* AlsoIfFlag;
    System_Nullable_Boolean_ Dreaming;
    bool Visible;
    bool InstantIn;
    bool InstantOut;
    bool ForceVisible;
    Celeste_BackdropRenderer* Renderer;
    il2c_arraytype(Celeste_StarsBG_Star)* stars;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    System_Collections_Generic_List_List_MTexture__* textures;
    float falling;
    Microsoft_Xna_Framework_Vector2 center;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_StarsBG_VTABLE_DECL__ Celeste_StarsBG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarsBG);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StarsBG

extern int32_t* Celeste_StarsBG_StarCount_HANDLER__(void);
/* private const */ #define Celeste_StarsBG_StarCount_REF__ (Celeste_StarsBG_StarCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarsBG

extern /* public */ void Celeste_StarsBG__ctor(Celeste_StarsBG* this__);
extern /* public override */ void Celeste_StarsBG_Update__Monocle_Scene(Celeste_StarsBG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StarsBG_Render__Monocle_Scene(Celeste_StarsBG* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.StarsBG.Star

// [1-1-2] Struct layout
/* private struct */ struct Celeste_StarsBG_Star
{
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t TextureSet;
    float Timer;
    float Rate;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_StarsBG_Star_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarsBG_Star);

#endif

#ifdef __cplusplus
}
#endif
