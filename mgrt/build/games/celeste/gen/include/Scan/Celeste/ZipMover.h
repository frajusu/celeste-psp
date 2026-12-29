// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_ZipMover_Themes;
/* public class */ typedef struct Celeste_ZipMover Celeste_ZipMover;
/* private class */ typedef struct Celeste_ZipMover_ZipMoverPathRenderer Celeste_ZipMover_ZipMoverPathRenderer;
/* private sealed class */ typedef struct Celeste_ZipMover__Sequence_d__25 Celeste_ZipMover__Sequence_d__25;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_ZipMover_Themes_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_ZipMover_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ZipMover_ZipMoverPathRenderer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ZipMover__Sequence_d__25_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ZipMover.Themes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_ZipMover_Themes Celeste_ZipMover_Themes_Normal = 0;
/* public enum */ static const Celeste_ZipMover_Themes Celeste_ZipMover_Themes_Moon = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_ZipMover_Themes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ZipMover_Themes);

////////////////////////////////////////////////////////////
// [1] Celeste.ZipMover

// [1-1-2] Class layout
/* public class */ struct Celeste_ZipMover
{
    Celeste_ZipMover_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    Celeste_ZipMover_Themes theme;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* edges;
    Monocle_Sprite* streetlight;
    Celeste_BloomPoint* bloom;
    Celeste_ZipMover_ZipMoverPathRenderer* pathRenderer;
    System_Collections_Generic_List_MTexture_* innerCogs;
    Monocle_MTexture* temp;
    bool drawBlackBorder;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 target;
    float percent;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_ZipMover_VTABLE_DECL__ Celeste_ZipMover_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ZipMover);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ZipMover

extern Monocle_ParticleType** Celeste_ZipMover_P_Scrape_HANDLER__(void);
/* public static */ #define Celeste_ZipMover_P_Scrape_REF__ (Celeste_ZipMover_P_Scrape_HANDLER__())

extern Monocle_ParticleType** Celeste_ZipMover_P_Sparks_HANDLER__(void);
/* public static */ #define Celeste_ZipMover_P_Sparks_REF__ (Celeste_ZipMover_P_Sparks_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ZipMover_ropeColor_REF__ (Celeste_ZipMover_ropeColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeLightColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ZipMover_ropeLightColor_REF__ (Celeste_ZipMover_ropeLightColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover

extern /* public */ void Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes(Celeste_ZipMover* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Microsoft_Xna_Framework_Vector2 target, Celeste_ZipMover_Themes theme);
extern /* public */ void Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ZipMover* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ZipMover_Added__Monocle_Scene(Celeste_ZipMover* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ZipMover_Removed__Monocle_Scene(Celeste_ZipMover* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ZipMover_Update(Celeste_ZipMover* this__);
extern /* public override */ void Celeste_ZipMover_Render(Celeste_ZipMover* this__);
extern /* private */ void Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2(Celeste_ZipMover* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ System_Collections_IEnumerator* Celeste_ZipMover_Sequence(Celeste_ZipMover* this__);
extern /* private */ float Celeste_ZipMover_mod__System_Single_System_Single(Celeste_ZipMover* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.ZipMover.ZipMoverPathRenderer

// [1-1-2] Class layout
/* private class */ struct Celeste_ZipMover_ZipMoverPathRenderer
{
    Celeste_ZipMover_ZipMoverPathRenderer_VTABLE_DECL__* vptr0__;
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
    Celeste_ZipMover* ZipMover;
    Monocle_MTexture* cog;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Microsoft_Xna_Framework_Vector2 sparkAdd;
    float sparkDirFromA;
    float sparkDirFromB;
    float sparkDirToA;
    float sparkDirToB;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ZipMover_ZipMoverPathRenderer_VTABLE_DECL__ Celeste_ZipMover_ZipMoverPathRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ZipMover_ZipMoverPathRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover.ZipMoverPathRenderer

extern /* public */ void Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover(Celeste_ZipMover_ZipMoverPathRenderer* this__, Celeste_ZipMover* zipMover);
extern /* public */ void Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks(Celeste_ZipMover_ZipMoverPathRenderer* this__);
extern /* public override */ void Celeste_ZipMover_ZipMoverPathRenderer_Render(Celeste_ZipMover_ZipMoverPathRenderer* this__);
extern /* private */ void Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color_(Celeste_ZipMover_ZipMoverPathRenderer* this__, Microsoft_Xna_Framework_Vector2 offset, System_Nullable_Color_ colorOverride);

////////////////////////////////////////////////////////////
// [1] Celeste.ZipMover.<Sequence>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ZipMover__Sequence_d__25
{
    Celeste_ZipMover__Sequence_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ZipMover* __4__this;
    Microsoft_Xna_Framework_Vector2 _start_5__2;
    float _at2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ZipMover__Sequence_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ZipMover__Sequence_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover.<Sequence>d__25

extern /* public sealed */ void Celeste_ZipMover__Sequence_d__25__ctor__System_Int32(Celeste_ZipMover__Sequence_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ZipMover__Sequence_d__25_System_IDisposable_Dispose(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ bool Celeste_ZipMover__Sequence_d__25_MoveNext(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ void Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_ZipMover__Sequence_d__25* this__);

#endif

#ifdef __cplusplus
}
#endif
