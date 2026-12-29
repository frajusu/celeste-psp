// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Cobweb Celeste_Cobweb;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Cobweb_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Cobweb

// [1-1-2] Class layout
/* public class */ struct Celeste_Cobweb
{
    Celeste_Cobweb_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Color color;
    Microsoft_Xna_Framework_Color edge;
    Microsoft_Xna_Framework_Vector2 anchorA;
    Microsoft_Xna_Framework_Vector2 anchorB;
    System_Collections_Generic_List_Vector2_* offshoots;
    System_Collections_Generic_List_Single_* offshootEndings;
    float waveTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Cobweb_VTABLE_DECL__ Celeste_Cobweb_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cobweb);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cobweb

extern /* public */ void Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cobweb* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Cobweb_Added__Monocle_Scene(Celeste_Cobweb* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Cobweb_Update(Celeste_Cobweb* this__);
extern /* public override */ void Celeste_Cobweb_Render(Celeste_Cobweb* this__);
extern /* private */ void Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_Cobweb* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, int32_t steps, bool drawOffshoots);

#endif

#ifdef __cplusplus
}
#endif
