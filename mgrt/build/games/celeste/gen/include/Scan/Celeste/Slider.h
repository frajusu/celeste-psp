// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Slider Celeste_Slider;
/* public enum */ typedef int32_t Celeste_Slider_Surfaces;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Slider_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Slider_Surfaces_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Slider

// [1-1-2] Class layout
/* public class */ struct Celeste_Slider
{
    Celeste_Slider_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 dir;
    Microsoft_Xna_Framework_Vector2 surface;
    bool foundSurfaceAfterCorner;
    bool gotOutOfWall;
    float speed;
    bool moving;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Slider_VTABLE_DECL__ Celeste_Slider_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Slider);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Slider

extern float* Celeste_Slider_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_Slider_MaxSpeed_REF__ (Celeste_Slider_MaxSpeed_HANDLER__())

extern float* Celeste_Slider_Accel_HANDLER__(void);
/* private const */ #define Celeste_Slider_Accel_REF__ (Celeste_Slider_Accel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Slider

extern /* public */ void Celeste_Slider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_Slider_Surfaces(Celeste_Slider* this__, Microsoft_Xna_Framework_Vector2 position, bool clockwise, Celeste_Slider_Surfaces surface);
extern /* public */ void Celeste_Slider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Slider* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Slider_Awake__Monocle_Scene(Celeste_Slider* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Slider_OnPlayer__Celeste_Player(Celeste_Slider* this__, Celeste_Player* Player);
extern /* public override */ void Celeste_Slider_Update(Celeste_Slider* this__);
extern /* private */ bool Celeste_Slider_OnSurfaceCheck(Celeste_Slider* this__);
extern /* private */ bool Celeste_Slider_InWallCheck(Celeste_Slider* this__);
extern /* public override */ void Celeste_Slider_Render(Celeste_Slider* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Slider.Surfaces

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Slider_Surfaces Celeste_Slider_Surfaces_Floor = 0;
/* public enum */ static const Celeste_Slider_Surfaces Celeste_Slider_Surfaces_Ceiling = 1;
/* public enum */ static const Celeste_Slider_Surfaces Celeste_Slider_Surfaces_LeftWall = 2;
/* public enum */ static const Celeste_Slider_Surfaces Celeste_Slider_Surfaces_RightWall = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Slider_Surfaces_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Slider_Surfaces);

#endif

#ifdef __cplusplus
}
#endif
