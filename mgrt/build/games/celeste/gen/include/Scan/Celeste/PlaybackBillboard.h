// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlaybackBillboard Celeste_PlaybackBillboard;
/* private class */ typedef struct Celeste_PlaybackBillboard_FG Celeste_PlaybackBillboard_FG;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PlaybackBillboard_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PlaybackBillboard_FG_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlaybackBillboard

// [1-1-2] Class layout
/* public class */ struct Celeste_PlaybackBillboard
{
    Celeste_PlaybackBillboard_VTABLE_DECL__* vptr0__;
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
    uint32_t Seed;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* tiles;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PlaybackBillboard_VTABLE_DECL__ Celeste_PlaybackBillboard_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlaybackBillboard);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlaybackBillboard

extern int32_t* Celeste_PlaybackBillboard_BGDepth_HANDLER__(void);
/* public const */ #define Celeste_PlaybackBillboard_BGDepth_REF__ (Celeste_PlaybackBillboard_BGDepth_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_PlaybackBillboard_BackgroundColor_HANDLER__(void);
/* public static readonly */ #define Celeste_PlaybackBillboard_BackgroundColor_REF__ (Celeste_PlaybackBillboard_BackgroundColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackBillboard

extern /* public */ void Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlaybackBillboard* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_PlaybackBillboard_Added__Monocle_Scene(Celeste_PlaybackBillboard* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_PlaybackBillboard_Awake__Monocle_Scene(Celeste_PlaybackBillboard* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y);
extern /* private */ void Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y, Monocle_MTexture* tile);
extern /* private */ bool Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y);
extern /* public override */ void Celeste_PlaybackBillboard_Update(Celeste_PlaybackBillboard* this__);
extern /* private */ void Celeste_PlaybackBillboard_RenderBloom(Celeste_PlaybackBillboard* this__);
extern /* public override */ void Celeste_PlaybackBillboard_Render(Celeste_PlaybackBillboard* this__);
extern /* public static */ void Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle bounds, uint32_t* seed, Microsoft_Xna_Framework_Color color);
extern /* private static */ uint32_t Celeste_PlaybackBillboard_PseudoRand__System_UInt32_REF(uint32_t* seed);
extern /* private static */ float Celeste_PlaybackBillboard_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max);

////////////////////////////////////////////////////////////
// [1] Celeste.PlaybackBillboard.FG

// [1-1-2] Class layout
/* private class */ struct Celeste_PlaybackBillboard_FG
{
    Celeste_PlaybackBillboard_FG_VTABLE_DECL__* vptr0__;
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
    Celeste_PlaybackBillboard* Parent;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PlaybackBillboard_FG_VTABLE_DECL__ Celeste_PlaybackBillboard_FG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlaybackBillboard_FG);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackBillboard.FG

extern /* public */ void Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard(Celeste_PlaybackBillboard_FG* this__, Celeste_PlaybackBillboard* parent);
extern /* public override */ void Celeste_PlaybackBillboard_FG_Render(Celeste_PlaybackBillboard_FG* this__);

#endif

#ifdef __cplusplus
}
#endif
