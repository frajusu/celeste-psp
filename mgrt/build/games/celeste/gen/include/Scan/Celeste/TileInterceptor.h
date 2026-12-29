// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TileInterceptor Celeste_TileInterceptor;
/* private sealed class */ typedef struct Celeste_TileInterceptor___c__DisplayClass3_0 Celeste_TileInterceptor___c__DisplayClass3_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_TileInterceptor_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TileInterceptor___c__DisplayClass3_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TileInterceptor

// [1-1-2] Class layout
/* public class */ struct Celeste_TileInterceptor
{
    Celeste_TileInterceptor_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action_MTexture_Vector2_Point_* Intercepter;
    bool HighPriority;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_TileInterceptor_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TileInterceptor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TileInterceptor

extern /* public */ void Celeste_TileInterceptor__ctor__System_Action_MTexture_Vector2_Point__System_Boolean(Celeste_TileInterceptor* this__, System_Action_MTexture_Vector2_Point_* intercepter, bool highPriority);
extern /* public */ void Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(Celeste_TileInterceptor* this__, Monocle_TileGrid* applyToGrid, bool highPriority);
extern /* public static */ bool Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2(Monocle_Scene* scene, Monocle_MTexture* tile, Microsoft_Xna_Framework_Vector2 at);

////////////////////////////////////////////////////////////
// [1] Celeste.TileInterceptor.<>c__DisplayClass3_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TileInterceptor___c__DisplayClass3_0
{
    Celeste_TileInterceptor___c__DisplayClass3_0_VTABLE_DECL__* vptr0__;
    Monocle_TileGrid* applyToGrid;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TileInterceptor___c__DisplayClass3_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TileInterceptor___c__DisplayClass3_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TileInterceptor.<>c__DisplayClass3_0

extern /* public sealed */ void Celeste_TileInterceptor___c__DisplayClass3_0__ctor(Celeste_TileInterceptor___c__DisplayClass3_0* this__);
extern /* internal sealed */ void Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point(Celeste_TileInterceptor___c__DisplayClass3_0* this__, Monocle_MTexture* t, Microsoft_Xna_Framework_Vector2 v, Microsoft_Xna_Framework_Point p);

#endif

#ifdef __cplusplus
}
#endif
