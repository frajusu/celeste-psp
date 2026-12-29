// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HeartGemDoor Celeste_HeartGemDoor;
/* private struct */ typedef struct Celeste_HeartGemDoor_Particle Celeste_HeartGemDoor_Particle;
/* private class */ typedef struct Celeste_HeartGemDoor_WhiteLine Celeste_HeartGemDoor_WhiteLine;
/* private sealed class */ typedef struct Celeste_HeartGemDoor__Routine_d__33 Celeste_HeartGemDoor__Routine_d__33;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_HeartGemDoor_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_HeartGemDoor_Particle_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_HeartGemDoor_WhiteLine_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGemDoor__Routine_d__33_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDoor

// [1-1-2] Class layout
/* public class */ struct Celeste_HeartGemDoor
{
    Celeste_HeartGemDoor_VTABLE_DECL__* vptr0__;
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
    int32_t Requires;
    int32_t Size;
    float openDistance;
    float openPercent;
    Celeste_Solid* TopSolid;
    Celeste_Solid* BotSolid;
    float offset;
    Microsoft_Xna_Framework_Vector2 mist;
    Monocle_MTexture* temp;
    System_Collections_Generic_List_MTexture_* icon;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* particles;
    bool startHidden;
    float heartAlpha;
    float _Counter_k__BackingField;
    bool _Opened_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_HeartGemDoor_VTABLE_DECL__ Celeste_HeartGemDoor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDoor);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeartGemDoor

extern System_String** Celeste_HeartGemDoor_OpenedFlag_HANDLER__(void);
/* private const */ #define Celeste_HeartGemDoor_OpenedFlag_REF__ (Celeste_HeartGemDoor_OpenedFlag_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGemDoor_P_Shimmer_HANDLER__(void);
/* public static */ #define Celeste_HeartGemDoor_P_Shimmer_REF__ (Celeste_HeartGemDoor_P_Shimmer_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGemDoor_P_Slice_HANDLER__(void);
/* public static */ #define Celeste_HeartGemDoor_P_Slice_REF__ (Celeste_HeartGemDoor_P_Slice_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor

extern /* public */ int32_t Celeste_HeartGemDoor_get_HeartGems(Celeste_HeartGemDoor* this__);
extern /* public */ float Celeste_HeartGemDoor_get_Counter(Celeste_HeartGemDoor* this__);
extern /* private */ void Celeste_HeartGemDoor_set_Counter__System_Single(Celeste_HeartGemDoor* this__, float value);
extern /* public */ bool Celeste_HeartGemDoor_get_Opened(Celeste_HeartGemDoor* this__);
extern /* private */ void Celeste_HeartGemDoor_set_Opened__System_Boolean(Celeste_HeartGemDoor* this__, bool value);
extern /* private */ float Celeste_HeartGemDoor_get_openAmount(Celeste_HeartGemDoor* this__);
extern /* public */ void Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_HeartGemDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_HeartGemDoor_Added__Monocle_Scene(Celeste_HeartGemDoor* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_HeartGemDoor_Awake__Monocle_Scene(Celeste_HeartGemDoor* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGemDoor_Routine(Celeste_HeartGemDoor* this__);
extern /* public override */ void Celeste_HeartGemDoor_Update(Celeste_HeartGemDoor* this__);
extern /* public */ void Celeste_HeartGemDoor_RenderBloom(Celeste_HeartGemDoor* this__);
extern /* private */ void Celeste_HeartGemDoor_DrawBloom__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds);
extern /* private */ void Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Vector2 mist);
extern /* private */ void Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds);
extern /* private */ void Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_HeartGemDoor_Render(Celeste_HeartGemDoor* this__);
extern /* private */ float Celeste_HeartGemDoor_Mod__System_Single_System_Single(Celeste_HeartGemDoor* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDoor.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_HeartGemDoor_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_HeartGemDoor_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDoor_Particle);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDoor.WhiteLine

// [1-1-2] Class layout
/* private class */ struct Celeste_HeartGemDoor_WhiteLine
{
    Celeste_HeartGemDoor_WhiteLine_VTABLE_DECL__* vptr0__;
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
    float fade;
    int32_t blockSize;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_HeartGemDoor_WhiteLine_VTABLE_DECL__ Celeste_HeartGemDoor_WhiteLine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDoor_WhiteLine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor.WhiteLine

extern /* public */ void Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_HeartGemDoor_WhiteLine* this__, Microsoft_Xna_Framework_Vector2 origin, int32_t blockSize);
extern /* public override */ void Celeste_HeartGemDoor_WhiteLine_Update(Celeste_HeartGemDoor_WhiteLine* this__);
extern /* public override */ void Celeste_HeartGemDoor_WhiteLine_Render(Celeste_HeartGemDoor_WhiteLine* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDoor.<Routine>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGemDoor__Routine_d__33
{
    Celeste_HeartGemDoor__Routine_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeartGemDoor* __4__this;
    Celeste_Level* _level_5__2;
    float _botFrom2_5__3;
    float _topFrom2_5__4;
    float _botTo2_5__5;
    float _topTo2_5__6;
    float _p2_5__7;
    int32_t _target_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGemDoor__Routine_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDoor__Routine_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor.<Routine>d__33

extern /* public sealed */ void Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32(Celeste_HeartGemDoor__Routine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGemDoor__Routine_d__33_System_IDisposable_Dispose(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ bool Celeste_HeartGemDoor__Routine_d__33_MoveNext(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ void Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDoor__Routine_d__33* this__);

#endif

#ifdef __cplusplus
}
#endif
