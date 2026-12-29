// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Water Celeste_Water;
/* public class */ typedef struct Celeste_Water_Ripple Celeste_Water_Ripple;
/* public class */ typedef struct Celeste_Water_Tension Celeste_Water_Tension;
/* public class */ typedef struct Celeste_Water_Ray Celeste_Water_Ray;
/* public class */ typedef struct Celeste_Water_Surface Celeste_Water_Surface;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Water_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Water_Ripple_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Water_Tension_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Water_Ray_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Water_Surface_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Water

// [1-1-2] Class layout
/* public class */ struct Celeste_Water
{
    Celeste_Water_VTABLE_DECL__* vptr0__;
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
    Celeste_Water_Surface* TopSurface;
    Celeste_Water_Surface* BottomSurface;
    System_Collections_Generic_List_Water_Surface_* Surfaces;
    Microsoft_Xna_Framework_Rectangle fill;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* grid;
    Celeste_Water_Tension* playerBottomTension;
    System_Collections_Generic_HashSet_WaterInteraction_* contains;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Water_VTABLE_DECL__ Celeste_Water_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Water);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Water

extern Monocle_ParticleType** Celeste_Water_P_Splash_HANDLER__(void);
/* public static */ #define Celeste_Water_P_Splash_REF__ (Celeste_Water_P_Splash_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Water_FillColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Water_FillColor_REF__ (Celeste_Water_FillColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Water_SurfaceColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Water_SurfaceColor_REF__ (Celeste_Water_SurfaceColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Water_RayTopColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Water_RayTopColor_REF__ (Celeste_Water_RayTopColor_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_Water_RayAngle_HANDLER__(void);
/* public static readonly */ #define Celeste_Water_RayAngle_REF__ (Celeste_Water_RayAngle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water

extern /* public */ void Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Water* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single(Celeste_Water* this__, Microsoft_Xna_Framework_Vector2 position, bool topSurface, bool bottomSurface, float width, float height);
extern /* public override */ void Celeste_Water_Added__Monocle_Scene(Celeste_Water* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Water_Update(Celeste_Water* this__);
extern /* public */ void Celeste_Water_RenderDisplacement(Celeste_Water* this__);
extern /* public override */ void Celeste_Water_Render(Celeste_Water* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Water.Ripple

// [1-1-2] Class layout
/* public class */ struct Celeste_Water_Ripple
{
    Celeste_Water_Ripple_VTABLE_DECL__* vptr0__;
    float Position;
    float Speed;
    float Height;
    float Percent;
    float Duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Water_Ripple_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Water_Ripple);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water.Ripple

extern /* public */ void Celeste_Water_Ripple__ctor(Celeste_Water_Ripple* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Water.Tension

// [1-1-2] Class layout
/* public class */ struct Celeste_Water_Tension
{
    Celeste_Water_Tension_VTABLE_DECL__* vptr0__;
    float Position;
    float Strength;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Water_Tension_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Water_Tension);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water.Tension

extern /* public */ void Celeste_Water_Tension__ctor(Celeste_Water_Tension* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Water.Ray

// [1-1-2] Class layout
/* public class */ struct Celeste_Water_Ray
{
    Celeste_Water_Ray_VTABLE_DECL__* vptr0__;
    float Position;
    float Percent;
    float Duration;
    float Width;
    float Length;
    float MaxWidth;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Water_Ray_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Water_Ray);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water.Ray

extern /* public */ void Celeste_Water_Ray__ctor__System_Single(Celeste_Water_Ray* this__, float maxWidth);
extern /* public */ void Celeste_Water_Ray_Reset__System_Single(Celeste_Water_Ray* this__, float percent);

////////////////////////////////////////////////////////////
// [1] Celeste.Water.Surface

// [1-1-2] Class layout
/* public class */ struct Celeste_Water_Surface
{
    Celeste_Water_Surface_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Outwards;
    int32_t Width;
    int32_t BodyHeight;
    Microsoft_Xna_Framework_Vector2 Position;
    System_Collections_Generic_List_Water_Ripple_* Ripples;
    System_Collections_Generic_List_Water_Ray_* Rays;
    System_Collections_Generic_List_Water_Tension_* Tensions;
    float timer;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* mesh;
    int32_t fillStartIndex;
    int32_t rayStartIndex;
    int32_t surfaceStartIndex;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Water_Surface_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Water_Surface);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Water.Surface

extern int32_t* Celeste_Water_Surface_Resolution_HANDLER__(void);
/* public const */ #define Celeste_Water_Surface_Resolution_REF__ (Celeste_Water_Surface_Resolution_HANDLER__())

extern float* Celeste_Water_Surface_RaysPerPixel_HANDLER__(void);
/* public const */ #define Celeste_Water_Surface_RaysPerPixel_REF__ (Celeste_Water_Surface_RaysPerPixel_HANDLER__())

extern float* Celeste_Water_Surface_BaseHeight_HANDLER__(void);
/* public const */ #define Celeste_Water_Surface_BaseHeight_REF__ (Celeste_Water_Surface_BaseHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water.Surface

extern /* public */ void Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 outwards, float width, float bodyHeight);
extern /* public */ float Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ Celeste_Water_Tension* Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, float strength);
extern /* public */ void Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension(Celeste_Water_Surface* this__, Celeste_Water_Tension* tension);
extern /* public */ void Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, float multiplier);
extern /* public */ void Celeste_Water_Surface_Update(Celeste_Water_Surface* this__);
extern /* public */ float Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ float Celeste_Water_Surface_GetSurfaceHeight__System_Single(Celeste_Water_Surface* this__, float position);
extern /* public */ void Celeste_Water_Surface_Render__Monocle_Camera(Celeste_Water_Surface* this__, Monocle_Camera* camera);

#endif

#ifdef __cplusplus
}
#endif
