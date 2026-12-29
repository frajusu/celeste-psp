// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ReturnMapHint Celeste_ReturnMapHint;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ReturnMapHint_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ReturnMapHint

// [1-1-2] Class layout
/* public class */ struct Celeste_ReturnMapHint
{
    Celeste_ReturnMapHint_VTABLE_DECL__* vptr0__;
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
    Monocle_MTexture* checkpoint;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ReturnMapHint_VTABLE_DECL__ Celeste_ReturnMapHint_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReturnMapHint);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReturnMapHint

extern /* public */ void Celeste_ReturnMapHint__ctor(Celeste_ReturnMapHint* this__);
extern /* public override */ void Celeste_ReturnMapHint_Added__Monocle_Scene(Celeste_ReturnMapHint* this__, Monocle_Scene* scene);
extern /* public static */ System_String* Celeste_ReturnMapHint_GetCheckpointPreviewName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* private */ Monocle_MTexture* Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_ReturnMapHint* this__, Celeste_AreaKey area, System_String* level);
extern /* public override */ void Celeste_ReturnMapHint_Render(Celeste_ReturnMapHint* this__);

#endif

#ifdef __cplusplus
}
#endif
