// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Bridge Celeste_Bridge;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Bridge_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Bridge

// [1-1-2] Class layout
/* public class */ struct Celeste_Bridge
{
    Celeste_Bridge_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_BridgeTile_* tiles;
    Celeste_Level* level;
    bool canCollapse;
    bool canEndCollapseA;
    bool canEndCollapseB;
    float collapseTimer;
    int32_t width;
    System_Collections_Generic_List_Rectangle_* tileSizes;
    bool ending;
    float gapStartX;
    float gapEndX;
    Celeste_SoundSource* collapseSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Bridge_VTABLE_DECL__ Celeste_Bridge_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Bridge);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bridge

extern /* public */ void Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(Celeste_Bridge* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, float gapStartX, float gapEndX);
extern /* public */ void Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bridge* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Bridge_Added__Monocle_Scene(Celeste_Bridge* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Bridge_Update(Celeste_Bridge* this__);
extern /* public */ void Celeste_Bridge_StopCollapseLoop(Celeste_Bridge* this__);

#endif

#ifdef __cplusplus
}
#endif
