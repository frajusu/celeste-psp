// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_TriggerSpikes_Directions;
/* public class */ typedef struct Celeste_TriggerSpikes Celeste_TriggerSpikes;
/* private struct */ typedef struct Celeste_TriggerSpikes_SpikeInfo Celeste_TriggerSpikes_SpikeInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_TriggerSpikes_Directions_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TriggerSpikes_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_TriggerSpikes_SpikeInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TriggerSpikes.Directions

// [1-1-1] Enum layout
/* public enum */ static const Celeste_TriggerSpikes_Directions Celeste_TriggerSpikes_Directions_Up = 0;
/* public enum */ static const Celeste_TriggerSpikes_Directions Celeste_TriggerSpikes_Directions_Down = 1;
/* public enum */ static const Celeste_TriggerSpikes_Directions Celeste_TriggerSpikes_Directions_Left = 2;
/* public enum */ static const Celeste_TriggerSpikes_Directions Celeste_TriggerSpikes_Directions_Right = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_TriggerSpikes_Directions_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TriggerSpikes_Directions);

////////////////////////////////////////////////////////////
// [1] Celeste.TriggerSpikes

// [1-1-2] Class layout
/* public class */ struct Celeste_TriggerSpikes
{
    Celeste_TriggerSpikes_VTABLE_DECL__* vptr0__;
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
    Celeste_TriggerSpikes_Directions direction;
    Microsoft_Xna_Framework_Vector2 outwards;
    Microsoft_Xna_Framework_Vector2 offset;
    Celeste_PlayerCollider* pc;
    Microsoft_Xna_Framework_Vector2 shakeOffset;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* spikes;
    System_Collections_Generic_List_MTexture_* dustTextures;
    System_Collections_Generic_List_MTexture_* tentacleTextures;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* tentacleColors;
    int32_t size;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TriggerSpikes_VTABLE_DECL__ Celeste_TriggerSpikes_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TriggerSpikes);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TriggerSpikes

extern float* Celeste_TriggerSpikes_RetractTime_HANDLER__(void);
/* private const */ #define Celeste_TriggerSpikes_RetractTime_REF__ (Celeste_TriggerSpikes_RetractTime_HANDLER__())

extern float* Celeste_TriggerSpikes_DelayTime_HANDLER__(void);
/* private const */ #define Celeste_TriggerSpikes_DelayTime_REF__ (Celeste_TriggerSpikes_DelayTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TriggerSpikes

extern /* public */ void Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions(Celeste_TriggerSpikes* this__, Microsoft_Xna_Framework_Vector2 position, int32_t size, Celeste_TriggerSpikes_Directions direction);
extern /* public */ void Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(Celeste_TriggerSpikes* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_TriggerSpikes_Directions dir);
extern /* public override */ void Celeste_TriggerSpikes_Added__Monocle_Scene(Celeste_TriggerSpikes* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* private */ bool Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ bool Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ void Celeste_TriggerSpikes_OnCollide__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ void Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF(Celeste_TriggerSpikes* this__, Celeste_Player* player, int32_t* minIndex, int32_t* maxIndex);
extern /* private */ bool Celeste_TriggerSpikes_PlayerCheck__System_Int32(Celeste_TriggerSpikes* this__, int32_t spikeIndex);
extern /* private static */ int32_t Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions(Celeste_EntityData* data, Celeste_TriggerSpikes_Directions dir);
extern /* public override */ void Celeste_TriggerSpikes_Update(Celeste_TriggerSpikes* this__);
extern /* public override */ void Celeste_TriggerSpikes_Render(Celeste_TriggerSpikes* this__);
extern /* private */ void Celeste_TriggerSpikes_RenderSpikes(Celeste_TriggerSpikes* this__);
extern /* private */ bool Celeste_TriggerSpikes_IsRiding__Celeste_Solid(Celeste_TriggerSpikes* this__, Celeste_Solid* solid);
extern /* private */ bool Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru(Celeste_TriggerSpikes* this__, Celeste_JumpThru* jumpThru);

////////////////////////////////////////////////////////////
// [1] Celeste.TriggerSpikes.SpikeInfo

// [1-1-2] Struct layout
/* private struct */ struct Celeste_TriggerSpikes_SpikeInfo
{
    Celeste_TriggerSpikes* Parent;
    int32_t Index;
    Microsoft_Xna_Framework_Vector2 WorldPosition;
    bool Triggered;
    float RetractTimer;
    float DelayTimer;
    float Lerp;
    float ParticleTimerOffset;
    int32_t TextureIndex;
    float TextureRotation;
    int32_t DustOutDistance;
    int32_t TentacleColor;
    float TentacleFrame;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_TriggerSpikes_SpikeInfo_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TriggerSpikes_SpikeInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TriggerSpikes.SpikeInfo

extern /* public sealed */ void Celeste_TriggerSpikes_SpikeInfo_Update(Celeste_TriggerSpikes_SpikeInfo* this__);
extern /* public sealed */ bool Celeste_TriggerSpikes_SpikeInfo_PlayerCheck(Celeste_TriggerSpikes_SpikeInfo* this__);
extern /* public sealed */ bool Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes_SpikeInfo* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 outwards);

#endif

#ifdef __cplusplus
}
#endif
