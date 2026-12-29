// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleEye Celeste_TempleEye;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleEye_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleEye

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleEye
{
    Celeste_TempleEye_VTABLE_DECL__* vptr0__;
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
    Monocle_MTexture* eyeTexture;
    Monocle_MTexture* pupilTexture;
    Monocle_Sprite* eyelid;
    Microsoft_Xna_Framework_Vector2 pupilPosition;
    Microsoft_Xna_Framework_Vector2 pupilTarget;
    float blinkTimer;
    bool bursting;
    bool isBG;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleEye_VTABLE_DECL__ Celeste_TempleEye_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleEye);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleEye

extern /* public */ void Celeste_TempleEye__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleEye* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_TempleEye_Added__Monocle_Scene(Celeste_TempleEye* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_TempleEye_SetBlinkTimer(Celeste_TempleEye* this__);
extern /* public override */ void Celeste_TempleEye_Awake__Monocle_Scene(Celeste_TempleEye* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TempleEye_Update(Celeste_TempleEye* this__);
extern /* public */ void Celeste_TempleEye_Burst(Celeste_TempleEye* this__);
extern /* public override */ void Celeste_TempleEye_Render(Celeste_TempleEye* this__);
extern /* private */ void Celeste_TempleEye__Burst_b__13_0__System_String(Celeste_TempleEye* this__, System_String* _p0_);

#endif

#ifdef __cplusplus
}
#endif
