// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Poem Celeste_Poem;
/* private struct */ typedef struct Celeste_Poem_Particle Celeste_Poem_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Poem_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Poem_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Poem

// [1-1-2] Class layout
/* public class */ struct Celeste_Poem
{
    Celeste_Poem_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    float Alpha;
    float TextAlpha;
    Microsoft_Xna_Framework_Vector2 Offset;
    Monocle_Sprite* Heart;
    float ParticleSpeed;
    float Shake;
    float timer;
    System_String* text;
    bool disposed;
    Monocle_VirtualRenderTarget* poem;
    Monocle_VirtualRenderTarget* smoke;
    Monocle_VirtualRenderTarget* temp;
    il2c_arraytype(Celeste_Poem_Particle)* particles;
    Microsoft_Xna_Framework_Color _Color_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Poem_VTABLE_DECL__ Celeste_Poem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Poem);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Poem

extern float* Celeste_Poem_textScale_HANDLER__(void);
/* private const */ #define Celeste_Poem_textScale_REF__ (Celeste_Poem_textScale_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Poem_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_Poem_colors_REF__ (Celeste_Poem_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Poem

extern /* public */ Microsoft_Xna_Framework_Color Celeste_Poem_get_Color(Celeste_Poem* this__);
extern /* private */ void Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Color value);
extern /* public */ void Celeste_Poem__ctor__System_String_System_Int32_System_Single(Celeste_Poem* this__, System_String* text, int32_t heartIndex, float heartAlpha);
extern /* public */ void Celeste_Poem_Dispose(Celeste_Poem* this__);
extern /* private */ void Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_Poem_Update(Celeste_Poem* this__);
extern /* public */ void Celeste_Poem_BeforeRender(Celeste_Poem* this__);
extern /* public override */ void Celeste_Poem_Render(Celeste_Poem* this__);
extern /* public override */ void Celeste_Poem_Removed__Monocle_Scene(Celeste_Poem* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Poem_SceneEnd__Monocle_Scene(Celeste_Poem* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.Poem.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Poem_Particle
{
    Microsoft_Xna_Framework_Vector2 Direction;
    float Percent;
    float Duration;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Poem_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Poem_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Poem.Particle

extern /* public sealed */ void Celeste_Poem_Particle_Reset__System_Single(Celeste_Poem_Particle* this__, float percent);

#endif

#ifdef __cplusplus
}
#endif
