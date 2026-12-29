// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Starfield Celeste_Starfield;
/* public struct */ typedef struct Celeste_Starfield_Star Celeste_Starfield_Star;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Starfield_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Starfield_Star_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Starfield

// [1-1-2] Class layout
/* public class */ struct Celeste_Starfield
{
    Celeste_Starfield_VTABLE_DECL__* vptr0__;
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
    float FlowSpeed;
    System_Collections_Generic_List_Single_* YNodes;
    il2c_arraytype(Celeste_Starfield_Star)* Stars;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Starfield_VTABLE_DECL__ Celeste_Starfield_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Starfield);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Starfield

extern int32_t* Celeste_Starfield_StepSize_HANDLER__(void);
/* public const */ #define Celeste_Starfield_StepSize_REF__ (Celeste_Starfield_StepSize_HANDLER__())

extern int32_t* Celeste_Starfield_Steps_HANDLER__(void);
/* public const */ #define Celeste_Starfield_Steps_REF__ (Celeste_Starfield_Steps_HANDLER__())

extern float* Celeste_Starfield_MinDist_HANDLER__(void);
/* public const */ #define Celeste_Starfield_MinDist_REF__ (Celeste_Starfield_MinDist_HANDLER__())

extern float* Celeste_Starfield_MaxDist_HANDLER__(void);
/* public const */ #define Celeste_Starfield_MaxDist_REF__ (Celeste_Starfield_MaxDist_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Starfield

extern /* public */ void Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single(Celeste_Starfield* this__, Microsoft_Xna_Framework_Color color, float speed);
extern /* public override */ void Celeste_Starfield_Update__Monocle_Scene(Celeste_Starfield* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star);
extern /* public override */ void Celeste_Starfield_Render__Monocle_Scene(Celeste_Starfield* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_Starfield_Mod__System_Single_System_Single(Celeste_Starfield* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.Starfield.Star

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Starfield_Star
{
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    int32_t NodeIndex;
    float NodePercent;
    float Distance;
    float Sine;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Starfield_Star_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Starfield_Star);

#endif

#ifdef __cplusplus
}
#endif
