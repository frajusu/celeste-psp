// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StarJumpController Celeste_StarJumpController;
/* private struct */ typedef struct Celeste_StarJumpController_Ray Celeste_StarJumpController_Ray;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_StarJumpController_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_StarJumpController_Ray_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StarJumpController

// [1-1-2] Class layout
/* public class */ struct Celeste_StarJumpController
{
    Celeste_StarJumpController_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* level;
    System_Random* random;
    float minY;
    float maxY;
    float minX;
    float maxX;
    float cameraOffsetMarker;
    float cameraOffsetTimer;
    Monocle_VirtualRenderTarget* BlockFill;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices;
    int32_t vertexCount;
    Microsoft_Xna_Framework_Color rayColor;
    il2c_arraytype(Celeste_StarJumpController_Ray)* rays;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_StarJumpController_VTABLE_DECL__ Celeste_StarJumpController_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarJumpController);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StarJumpController

extern int32_t* Celeste_StarJumpController_RayCount_HANDLER__(void);
/* private const */ #define Celeste_StarJumpController_RayCount_REF__ (Celeste_StarJumpController_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarJumpController

extern /* public */ void Celeste_StarJumpController__ctor(Celeste_StarJumpController* this__);
extern /* public override */ void Celeste_StarJumpController_Added__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StarJumpController_Update(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_InitBlockFill(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_UpdateBlockFill(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_BeforeRender(Celeste_StarJumpController* this__);
extern /* public override */ void Celeste_StarJumpController_Removed__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StarJumpController_SceneEnd__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_StarJumpController_Dispose(Celeste_StarJumpController* this__);
extern /* private */ float Celeste_StarJumpController_mod__System_Single_System_Single(Celeste_StarJumpController* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.StarJumpController.Ray

// [1-1-2] Struct layout
/* private struct */ struct Celeste_StarJumpController_Ray
{
    float X;
    float Y;
    float Percent;
    float Duration;
    float Width;
    float Length;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_StarJumpController_Ray_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StarJumpController_Ray);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarJumpController.Ray

extern /* public sealed */ void Celeste_StarJumpController_Ray_Reset(Celeste_StarJumpController_Ray* this__);

#endif

#ifdef __cplusplus
}
#endif
