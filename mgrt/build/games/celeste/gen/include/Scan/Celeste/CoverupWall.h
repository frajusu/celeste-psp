// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CoverupWall Celeste_CoverupWall;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CoverupWall_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CoverupWall

// [1-1-2] Class layout
/* public class */ struct Celeste_CoverupWall
{
    Celeste_CoverupWall_VTABLE_DECL__* vptr0__;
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
    wchar_t fillTile;
    Monocle_TileGrid* tiles;
    Celeste_EffectCutout* cutout;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CoverupWall_VTABLE_DECL__ Celeste_CoverupWall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoverupWall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoverupWall

extern /* public */ void Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single(Celeste_CoverupWall* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, float width, float height);
extern /* public */ void Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CoverupWall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CoverupWall_Added__Monocle_Scene(Celeste_CoverupWall* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
