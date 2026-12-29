// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WallBooster Celeste_WallBooster;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_WallBooster_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WallBooster

// [1-1-2] Class layout
/* public class */ struct Celeste_WallBooster
{
    Celeste_WallBooster_VTABLE_DECL__* vptr0__;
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
    Celeste_Facings Facing;
    Celeste_StaticMover* staticMover;
    Celeste_ClimbBlocker* climbBlocker;
    Celeste_SoundSource* idleSfx;
    bool IceMode;
    bool notCoreMode;
    System_Collections_Generic_List_Sprite_* tiles;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_WallBooster_VTABLE_DECL__ Celeste_WallBooster_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WallBooster);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WallBooster

extern /* public */ void Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean(Celeste_WallBooster* this__, Microsoft_Xna_Framework_Vector2 position, float height, bool left, bool notCoreMode);
extern /* public */ void Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WallBooster* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ System_Collections_Generic_List_Sprite_* Celeste_WallBooster_BuildSprite__System_Boolean(Celeste_WallBooster* this__, bool left);
extern /* public override */ void Celeste_WallBooster_Added__Monocle_Scene(Celeste_WallBooster* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes(Celeste_WallBooster* this__, Celeste_Session_CoreModes mode);
extern /* public override */ void Celeste_WallBooster_Update(Celeste_WallBooster* this__);
extern /* private */ void Celeste_WallBooster_PositionIdleSfx(Celeste_WallBooster* this__);
extern /* private */ void Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite(Celeste_WallBooster* this__, Monocle_Sprite* t);

#endif

#ifdef __cplusplus
}
#endif
