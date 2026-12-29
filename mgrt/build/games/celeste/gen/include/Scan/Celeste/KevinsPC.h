// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_KevinsPC Celeste_KevinsPC;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_KevinsPC_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.KevinsPC

// [1-1-2] Class layout
/* public class */ struct Celeste_KevinsPC
{
    Celeste_KevinsPC_VTABLE_DECL__* vptr0__;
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
    Celeste_Collision* SquishCallback;
    bool TreatNaive;
    Microsoft_Xna_Framework_Vector2 baseField17__;
    bool IgnoreJumpThrus;
    bool AllowPushing;
    float LiftSpeedGraceTime;
    Microsoft_Xna_Framework_Vector2 baseField21__;
    Microsoft_Xna_Framework_Vector2 baseField22__;
    float baseField23__;
    Monocle_Image* image;
    Monocle_MTexture* spectogram;
    Monocle_MTexture* subtex;
    Celeste_SoundSource* sfx;
    float timer;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_KevinsPC_VTABLE_DECL__ Celeste_KevinsPC_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_KevinsPC);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.KevinsPC

extern /* public */ void Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2(Celeste_KevinsPC* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_KevinsPC* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ bool Celeste_KevinsPC_IsRiding__Celeste_Solid(Celeste_KevinsPC* this__, Celeste_Solid* solid);
extern /* public override */ void Celeste_KevinsPC_Update(Celeste_KevinsPC* this__);
extern /* public override */ void Celeste_KevinsPC_Render(Celeste_KevinsPC* this__);

#endif

#ifdef __cplusplus
}
#endif
