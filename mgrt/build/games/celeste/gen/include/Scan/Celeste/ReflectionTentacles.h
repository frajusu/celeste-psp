// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ReflectionTentacles Celeste_ReflectionTentacles;
/* private struct */ typedef struct Celeste_ReflectionTentacles_Tentacle Celeste_ReflectionTentacles_Tentacle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ReflectionTentacles_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_ReflectionTentacles_Tentacle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ReflectionTentacles

// [1-1-2] Class layout
/* public class */ struct Celeste_ReflectionTentacles
{
    Celeste_ReflectionTentacles_VTABLE_DECL__* vptr0__;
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
    int32_t Index;
    System_Collections_Generic_List_Vector2_* Nodes;
    Microsoft_Xna_Framework_Vector2 outwards;
    Microsoft_Xna_Framework_Vector2 lastOutwards;
    float ease;
    Microsoft_Xna_Framework_Vector2 p;
    Celeste_Player* player;
    float fearDistance;
    float offset;
    bool createdFromLevel;
    int32_t slideUntilIndex;
    int32_t layer;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* tentacles;
    int32_t tentacleCount;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertices;
    int32_t vertexCount;
    Microsoft_Xna_Framework_Color color;
    float soundDelay;
    System_Collections_Generic_List_MTexture___* arms;
    System_Collections_Generic_List_MTexture_* fillers;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ReflectionTentacles_VTABLE_DECL__ Celeste_ReflectionTentacles_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReflectionTentacles);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ReflectionTentacles

extern int32_t* Celeste_ReflectionTentacles_NodesPerTentacle_HANDLER__(void);
/* private const */ #define Celeste_ReflectionTentacles_NodesPerTentacle_REF__ (Celeste_ReflectionTentacles_NodesPerTentacle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionTentacles

extern /* public */ void Celeste_ReflectionTentacles__ctor(Celeste_ReflectionTentacles* this__);
extern /* public */ void Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ReflectionTentacles* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ReflectionTentacles_Added__Monocle_Scene(Celeste_ReflectionTentacles* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ReflectionTentacles_Awake__Monocle_Scene(Celeste_ReflectionTentacles* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(Celeste_ReflectionTentacles* this__, float fearDistance, int32_t slideUntilIndex, int32_t layer, System_Collections_Generic_List_Vector2_* startNodes);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_ReflectionTentacles* this__, Celeste_ReflectionTentacles_Tentacle tentacle, Microsoft_Xna_Framework_Vector2 position, float along);
extern /* public */ void Celeste_ReflectionTentacles_Retreat(Celeste_ReflectionTentacles* this__);
extern /* public override */ void Celeste_ReflectionTentacles_Update(Celeste_ReflectionTentacles* this__);
extern /* private */ void Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionTentacles* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* public */ void Celeste_ReflectionTentacles_SnapTentacles(Celeste_ReflectionTentacles* this__);
extern /* private */ void Celeste_ReflectionTentacles_UpdateVertices(Celeste_ReflectionTentacles* this__);
extern /* private */ void Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(Celeste_ReflectionTentacles* this__, int32_t* n, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Monocle_MTexture* subtexture);
extern /* public override */ void Celeste_ReflectionTentacles_Render(Celeste_ReflectionTentacles* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ReflectionTentacles.Tentacle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_ReflectionTentacles_Tentacle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Width;
    float Length;
    float Approach;
    float WaveOffset;
    int32_t TexIndex;
    int32_t FillerTexIndex;
    Microsoft_Xna_Framework_Vector2 LerpPositionFrom;
    float LerpPercent;
    float LerpDuration;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_ReflectionTentacles_Tentacle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReflectionTentacles_Tentacle);

#endif

#ifdef __cplusplus
}
#endif
