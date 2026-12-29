// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StarfieldWipe Celeste_StarfieldWipe;
/* private struct */ typedef struct Celeste_StarfieldWipe_Star Celeste_StarfieldWipe_Star;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_StarfieldWipe_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_StarfieldWipe_Star_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StarfieldWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_StarfieldWipe
{
    Celeste_StarfieldWipe_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_Scene* Scene;
    bool WipeIn;
    float Percent;
    System_Action* OnComplete;
    bool Completed;
    float Duration;
    float EndTimer;
    bool baseField11__;
    bool baseField12__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stars;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* verts;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* starShape;
    bool hasDrawn;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_StarfieldWipe_VTABLE_DECL__ Celeste_StarfieldWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarfieldWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StarfieldWipe

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_StarfieldWipe_SubtractBlendmode_HANDLER__(void);
/* public static readonly */ #define Celeste_StarfieldWipe_SubtractBlendmode_REF__ (Celeste_StarfieldWipe_SubtractBlendmode_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarfieldWipe

extern /* public */ void Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_StarfieldWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_StarfieldWipe_Update__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StarfieldWipe_BeforeRender__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix(Celeste_StarfieldWipe* this__, int32_t* index, Microsoft_Xna_Framework_Matrix matrix);
extern /* public override */ void Celeste_StarfieldWipe_Render__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.StarfieldWipe.Star

// [1-1-2] Struct layout
/* private struct */ struct Celeste_StarfieldWipe_Star
{
    float X;
    float Y;
    float Sine;
    float SineDistance;
    float Speed;
    float Scale;
    float Rotation;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_StarfieldWipe_Star_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarfieldWipe_Star);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarfieldWipe.Star

extern /* public sealed */ void Celeste_StarfieldWipe_Star__ctor__System_Single(Celeste_StarfieldWipe_Star* this__, float scale);
extern /* public sealed */ void Celeste_StarfieldWipe_Star_Update(Celeste_StarfieldWipe_Star* this__);

#endif

#ifdef __cplusplus
}
#endif
