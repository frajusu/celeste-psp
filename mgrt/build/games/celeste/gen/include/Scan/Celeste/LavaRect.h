// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_LavaRect_OnlyModes;
/* public class */ typedef struct Celeste_LavaRect Celeste_LavaRect;
/* private struct */ typedef struct Celeste_LavaRect_Bubble Celeste_LavaRect_Bubble;
/* private struct */ typedef struct Celeste_LavaRect_SurfaceBubble Celeste_LavaRect_SurfaceBubble;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_LavaRect_OnlyModes_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_LavaRect_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_LavaRect_Bubble_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_LavaRect_SurfaceBubble_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LavaRect.OnlyModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_LavaRect_OnlyModes Celeste_LavaRect_OnlyModes_None = 0;
/* public enum */ static const Celeste_LavaRect_OnlyModes Celeste_LavaRect_OnlyModes_OnlyTop = 1;
/* public enum */ static const Celeste_LavaRect_OnlyModes Celeste_LavaRect_OnlyModes_OnlyBottom = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_LavaRect_OnlyModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LavaRect_OnlyModes);

////////////////////////////////////////////////////////////
// [1] Celeste.LavaRect

// [1-1-2] Class layout
/* public class */ struct Celeste_LavaRect
{
    Celeste_LavaRect_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Fade;
    float Spikey;
    Celeste_LavaRect_OnlyModes OnlyMode;
    float SmallWaveAmplitude;
    float BigWaveAmplitude;
    float CurveAmplitude;
    float UpdateMultiplier;
    Microsoft_Xna_Framework_Color SurfaceColor;
    Microsoft_Xna_Framework_Color EdgeColor;
    Microsoft_Xna_Framework_Color CenterColor;
    float timer;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* verts;
    bool dirty;
    int32_t vertCount;
    il2c_arraytype(Celeste_LavaRect_Bubble)* bubbles;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* surfaceBubbles;
    int32_t surfaceBubbleIndex;
    System_Collections_Generic_List_List_MTexture__* surfaceBubbleAnimations;
    int32_t _SurfaceStep_k__BackingField;
    float _Width_k__BackingField;
    float _Height_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_LavaRect_VTABLE_DECL__ Celeste_LavaRect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LavaRect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LavaRect

extern /* public */ int32_t Celeste_LavaRect_get_SurfaceStep(Celeste_LavaRect* this__);
extern /* private */ void Celeste_LavaRect_set_SurfaceStep__System_Int32(Celeste_LavaRect* this__, int32_t value);
extern /* public */ float Celeste_LavaRect_get_Width(Celeste_LavaRect* this__);
extern /* private */ void Celeste_LavaRect_set_Width__System_Single(Celeste_LavaRect* this__, float value);
extern /* public */ float Celeste_LavaRect_get_Height(Celeste_LavaRect* this__);
extern /* private */ void Celeste_LavaRect_set_Height__System_Single(Celeste_LavaRect* this__, float value);
extern /* public */ void Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(Celeste_LavaRect* this__, float width, float height, int32_t step);
extern /* public */ void Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32(Celeste_LavaRect* this__, float width, float height, int32_t step);
extern /* public override */ void Celeste_LavaRect_Update(Celeste_LavaRect* this__);
extern /* private */ float Celeste_LavaRect_Sin__System_Single(Celeste_LavaRect* this__, float value);
extern /* private */ float Celeste_LavaRect_Wave__System_Int32_System_Single(Celeste_LavaRect* this__, int32_t step, float length);
extern /* private */ void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color color);
extern /* private */ void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Color ca, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Color cb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Color cc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color cd);
extern /* private */ void Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float fade, float insetFade);
extern /* public override */ void Celeste_LavaRect_Render(Celeste_LavaRect* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LavaRect.Bubble

// [1-1-2] Struct layout
/* private struct */ struct Celeste_LavaRect_Bubble
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    float Alpha;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_LavaRect_Bubble_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LavaRect_Bubble);

////////////////////////////////////////////////////////////
// [1] Celeste.LavaRect.SurfaceBubble

// [1-1-2] Struct layout
/* private struct */ struct Celeste_LavaRect_SurfaceBubble
{
    float X;
    float Frame;
    uint8_t Animation;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_LavaRect_SurfaceBubble_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LavaRect_SurfaceBubble);

#endif

#ifdef __cplusplus
}
#endif
