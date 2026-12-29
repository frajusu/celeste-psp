// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AscendManager Celeste_AscendManager;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private class */ typedef struct Celeste_AscendManager_Streaks_Particle Celeste_AscendManager_Streaks_Particle;

/* public class */ typedef struct Celeste_AscendManager_Streaks Celeste_AscendManager_Streaks;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private class */ typedef struct Celeste_AscendManager_Clouds_Particle Celeste_AscendManager_Clouds_Particle;

/* public class */ typedef struct Celeste_AscendManager_Clouds Celeste_AscendManager_Clouds;
/* private class */ typedef struct Celeste_AscendManager_Fader Celeste_AscendManager_Fader;
/* private sealed class */ typedef struct Celeste_AscendManager__FadeTo_d__22 Celeste_AscendManager__FadeTo_d__22;
/* private sealed class */ typedef struct Celeste_AscendManager__Routine_d__18 Celeste_AscendManager__Routine_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AscendManager_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AscendManager_Streaks_Particle_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AscendManager_Streaks_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AscendManager_Clouds_Particle_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AscendManager_Clouds_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AscendManager_Fader_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AscendManager__FadeTo_d__22_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AscendManager__Routine_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager

// [1-1-2] Class layout
/* public class */ struct Celeste_AscendManager
{
    Celeste_AscendManager_VTABLE_DECL__* vptr0__;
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
    bool Dark;
    bool Ch9Ending;
    bool introLaunch;
    int32_t index;
    System_String* cutscene;
    Celeste_Level* level;
    float fade;
    float scroll;
    bool outTheTop;
    Microsoft_Xna_Framework_Color background;
    System_String* ambience;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AscendManager_VTABLE_DECL__ Celeste_AscendManager_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AscendManager

extern System_String** Celeste_AscendManager_BeginSwapFlag_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_BeginSwapFlag_REF__ (Celeste_AscendManager_BeginSwapFlag_HANDLER__())

extern System_String** Celeste_AscendManager_BgSwapFlag_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_BgSwapFlag_REF__ (Celeste_AscendManager_BgSwapFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager

extern /* public */ void Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_AscendManager* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_AscendManager_Added__Monocle_Scene(Celeste_AscendManager* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_AscendManager_Routine(Celeste_AscendManager* this__);
extern /* public override */ void Celeste_AscendManager_Update(Celeste_AscendManager* this__);
extern /* public override */ void Celeste_AscendManager_Render(Celeste_AscendManager* this__);
extern /* public override */ void Celeste_AscendManager_Removed__Monocle_Scene(Celeste_AscendManager* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_AscendManager_FadeTo__System_Single_System_Single(Celeste_AscendManager* this__, float target, float duration);
extern /* private */ void Celeste_AscendManager_FadeSnapTo__System_Single(Celeste_AscendManager* this__, float target);
extern /* private */ void Celeste_AscendManager_SetBloom__System_Single(Celeste_AscendManager* this__, float add);
extern /* private */ void Celeste_AscendManager_SetSnowAlpha__System_Single(Celeste_AscendManager* this__, float value);
extern /* private static */ float Celeste_AscendManager_Mod__System_Single_System_Single(float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.Streaks.Particle

// [1-1-2] Class layout
/* private class */ struct Celeste_AscendManager_Streaks_Particle
{
    Celeste_AscendManager_Streaks_Particle_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    int32_t Index;
    int32_t Color;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AscendManager_Streaks_Particle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager_Streaks_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Streaks.Particle

extern /* public */ void Celeste_AscendManager_Streaks_Particle__ctor(Celeste_AscendManager_Streaks_Particle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.Streaks

// [1-1-2] Class layout
/* public class */ struct Celeste_AscendManager_Streaks
{
    Celeste_AscendManager_Streaks_VTABLE_DECL__* vptr0__;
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
    float Alpha;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* particles;
    System_Collections_Generic_List_MTexture_* textures;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* alphaColors;
    Celeste_AscendManager* manager;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AscendManager_Streaks_VTABLE_DECL__ Celeste_AscendManager_Streaks_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager_Streaks);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AscendManager.Streaks

extern float* Celeste_AscendManager_Streaks_MinSpeed_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_Streaks_MinSpeed_REF__ (Celeste_AscendManager_Streaks_MinSpeed_HANDLER__())

extern float* Celeste_AscendManager_Streaks_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_Streaks_MaxSpeed_REF__ (Celeste_AscendManager_Streaks_MaxSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Streaks

extern /* public */ void Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager(Celeste_AscendManager_Streaks* this__, Celeste_AscendManager* manager);
extern /* public override */ void Celeste_AscendManager_Streaks_Update(Celeste_AscendManager_Streaks* this__);
extern /* public override */ void Celeste_AscendManager_Streaks_Render(Celeste_AscendManager_Streaks* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.Clouds.Particle

// [1-1-2] Class layout
/* private class */ struct Celeste_AscendManager_Clouds_Particle
{
    Celeste_AscendManager_Clouds_Particle_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    int32_t Index;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AscendManager_Clouds_Particle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager_Clouds_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Clouds.Particle

extern /* public */ void Celeste_AscendManager_Clouds_Particle__ctor(Celeste_AscendManager_Clouds_Particle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.Clouds

// [1-1-2] Class layout
/* public class */ struct Celeste_AscendManager_Clouds
{
    Celeste_AscendManager_Clouds_VTABLE_DECL__* vptr0__;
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
    float Alpha;
    Celeste_AscendManager* manager;
    System_Collections_Generic_List_MTexture_* textures;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* particles;
    Microsoft_Xna_Framework_Color color;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AscendManager_Clouds_VTABLE_DECL__ Celeste_AscendManager_Clouds_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager_Clouds);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Clouds

extern /* public */ void Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager(Celeste_AscendManager_Clouds* this__, Celeste_AscendManager* manager);
extern /* public override */ void Celeste_AscendManager_Clouds_Update(Celeste_AscendManager_Clouds* this__);
extern /* public override */ void Celeste_AscendManager_Clouds_Render(Celeste_AscendManager_Clouds* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.Fader

// [1-1-2] Class layout
/* private class */ struct Celeste_AscendManager_Fader
{
    Celeste_AscendManager_Fader_VTABLE_DECL__* vptr0__;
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
    float Fade;
    Celeste_AscendManager* manager;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AscendManager_Fader_VTABLE_DECL__ Celeste_AscendManager_Fader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager_Fader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Fader

extern /* public */ void Celeste_AscendManager_Fader__ctor__Celeste_AscendManager(Celeste_AscendManager_Fader* this__, Celeste_AscendManager* manager);
extern /* public override */ void Celeste_AscendManager_Fader_Render(Celeste_AscendManager_Fader* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.<FadeTo>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AscendManager__FadeTo_d__22
{
    Celeste_AscendManager__FadeTo_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_AscendManager* __4__this;
    float target;
    float duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AscendManager__FadeTo_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager__FadeTo_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.<FadeTo>d__22

extern /* public sealed */ void Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32(Celeste_AscendManager__FadeTo_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AscendManager__FadeTo_d__22_System_IDisposable_Dispose(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ bool Celeste_AscendManager__FadeTo_d__22_MoveNext(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ void Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__FadeTo_d__22* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AscendManager.<Routine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AscendManager__Routine_d__18
{
    Celeste_AscendManager__Routine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_AscendManager* __4__this;
    Celeste_Player* _player_5__2;
    Microsoft_Xna_Framework_Vector2 _from2_5__3;
    Celeste_AscendManager_Fader* _fader_5__4;
    Celeste_CS07_Ascend* _cs_5__5;
    float _p2_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AscendManager__Routine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AscendManager__Routine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.<Routine>d__18

extern /* public sealed */ void Celeste_AscendManager__Routine_d__18__ctor__System_Int32(Celeste_AscendManager__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AscendManager__Routine_d__18_System_IDisposable_Dispose(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ bool Celeste_AscendManager__Routine_d__18_MoveNext(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ void Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__Routine_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
