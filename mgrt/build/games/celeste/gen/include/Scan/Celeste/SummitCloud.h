// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SummitCloud Celeste_SummitCloud;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitCloud_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SummitCloud

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitCloud
{
    Celeste_SummitCloud_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* image;
    float diff;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitCloud_VTABLE_DECL__ Celeste_SummitCloud_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitCloud);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitCloud

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_SummitCloud_get_RenderPosition(Celeste_SummitCloud* this__);
extern /* public */ void Celeste_SummitCloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitCloud* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SummitCloud_Render(Celeste_SummitCloud* this__);
extern /* private */ void Celeste_SummitCloud___ctor_b__4_0__System_Single(Celeste_SummitCloud* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
