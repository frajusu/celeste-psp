// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TemplePortalTorch Celeste_TemplePortalTorch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TemplePortalTorch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TemplePortalTorch

// [1-1-2] Class layout
/* public class */ struct Celeste_TemplePortalTorch
{
    Celeste_TemplePortalTorch_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    Celeste_SoundSource* loopSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TemplePortalTorch_VTABLE_DECL__ Celeste_TemplePortalTorch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TemplePortalTorch);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TemplePortalTorch

extern /* public */ void Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TemplePortalTorch* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* public */ void Celeste_TemplePortalTorch_Light__System_Int32(Celeste_TemplePortalTorch* this__, int32_t count);
extern /* public override */ void Celeste_TemplePortalTorch_Update(Celeste_TemplePortalTorch* this__);

#endif

#ifdef __cplusplus
}
#endif
