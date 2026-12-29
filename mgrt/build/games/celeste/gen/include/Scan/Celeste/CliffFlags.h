// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CliffFlags Celeste_CliffFlags;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CliffFlags_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CliffFlags

// [1-1-2] Class layout
/* public class */ struct Celeste_CliffFlags
{
    Celeste_CliffFlags_VTABLE_DECL__* vptr0__;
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
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_CliffFlags_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CliffFlags);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CliffFlags

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_CliffFlags_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_colors_REF__ (Celeste_CliffFlags_colors_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_CliffFlags_lineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_lineColor_REF__ (Celeste_CliffFlags_lineColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_CliffFlags_pinColor_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_pinColor_REF__ (Celeste_CliffFlags_pinColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffFlags

extern /* public */ void Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CliffFlags* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public */ void Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CliffFlags* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);

#endif

#ifdef __cplusplus
}
#endif
