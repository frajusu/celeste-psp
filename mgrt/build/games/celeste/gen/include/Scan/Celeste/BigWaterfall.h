// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_BigWaterfall_Layers;
/* public class */ typedef struct Celeste_BigWaterfall Celeste_BigWaterfall;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_BigWaterfall_Layers_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BigWaterfall_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BigWaterfall.Layers

// [1-1-1] Enum layout
/* private enum */ static const Celeste_BigWaterfall_Layers Celeste_BigWaterfall_Layers_FG = 0;
/* private enum */ static const Celeste_BigWaterfall_Layers Celeste_BigWaterfall_Layers_BG = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BigWaterfall_Layers_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BigWaterfall_Layers);

////////////////////////////////////////////////////////////
// [1] Celeste.BigWaterfall

// [1-1-2] Class layout
/* public class */ struct Celeste_BigWaterfall
{
    Celeste_BigWaterfall_VTABLE_DECL__* vptr0__;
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
    Celeste_BigWaterfall_Layers layer;
    float width;
    float height;
    float parallax;
    System_Collections_Generic_List_Single_* lines;
    Microsoft_Xna_Framework_Color surfaceColor;
    Microsoft_Xna_Framework_Color fillColor;
    float sine;
    Celeste_SoundSource* loopingSfx;
    float fade;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BigWaterfall_VTABLE_DECL__ Celeste_BigWaterfall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BigWaterfall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BigWaterfall

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_BigWaterfall_get_RenderPosition(Celeste_BigWaterfall* this__);
extern /* public */ void Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BigWaterfall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_BigWaterfall_Added__Monocle_Scene(Celeste_BigWaterfall* this__, Monocle_Scene* scene);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2(Celeste_BigWaterfall* this__, Microsoft_Xna_Framework_Vector2 camera);
extern /* public */ void Celeste_BigWaterfall_RenderDisplacement(Celeste_BigWaterfall* this__);
extern /* public override */ void Celeste_BigWaterfall_Update(Celeste_BigWaterfall* this__);
extern /* public override */ void Celeste_BigWaterfall_Render(Celeste_BigWaterfall* this__);
extern /* private */ void Celeste_BigWaterfall___ctor_b__13_0__System_Single(Celeste_BigWaterfall* this__, float f);
extern /* private */ void Celeste_BigWaterfall___ctor_b__13_1__System_Single(Celeste_BigWaterfall* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
