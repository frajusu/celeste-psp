// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SinkingPlatformLine Celeste_SinkingPlatformLine;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SinkingPlatformLine_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SinkingPlatformLine

// [1-1-2] Class layout
/* public class */ struct Celeste_SinkingPlatformLine
{
    Celeste_SinkingPlatformLine_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Color lineEdgeColor;
    Microsoft_Xna_Framework_Color lineInnerColor;
    float height;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SinkingPlatformLine_VTABLE_DECL__ Celeste_SinkingPlatformLine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SinkingPlatformLine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SinkingPlatformLine

extern /* public */ void Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2(Celeste_SinkingPlatformLine* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_SinkingPlatformLine_Added__Monocle_Scene(Celeste_SinkingPlatformLine* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SinkingPlatformLine_Render(Celeste_SinkingPlatformLine* this__);

#endif

#ifdef __cplusplus
}
#endif
