// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ResortRoofEnding Celeste_ResortRoofEnding;
/* private sealed class */ typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8 Celeste_ResortRoofEnding__WobbleImage_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_ResortRoofEnding_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortRoofEnding__WobbleImage_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ResortRoofEnding

// [1-1-2] Class layout
/* public class */ struct Celeste_ResortRoofEnding
{
    Celeste_ResortRoofEnding_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Monocle_MTexture)* roofCenters;
    System_Collections_Generic_List_Image_* images;
    System_Collections_Generic_List_Coroutine_* wobbleRoutines;
    bool BeginFalling;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_ResortRoofEnding_VTABLE_DECL__ Celeste_ResortRoofEnding_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortRoofEnding);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortRoofEnding

extern /* public */ void Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ResortRoofEnding* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ResortRoofEnding_Awake__Monocle_Scene(Celeste_ResortRoofEnding* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ResortRoofEnding_Render(Celeste_ResortRoofEnding* this__);
extern /* public */ void Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean(Celeste_ResortRoofEnding* this__, Celeste_AngryOshiro* ghost, bool fall);
extern /* private */ System_Collections_IEnumerator* Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean(Celeste_ResortRoofEnding* this__, Monocle_Image* img, float delay, Celeste_Player* player, bool fall);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortRoofEnding.<WobbleImage>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortRoofEnding__WobbleImage_d__8
{
    Celeste_ResortRoofEnding__WobbleImage_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Image* img;
    float delay;
    Celeste_ResortRoofEnding* __4__this;
    bool fall;
    Celeste_Player* player;
    float _orig_5__2;
    float _p_5__3;
    float _amount_5__4;
    float _speedY_5__5;
    float _up_5__6;
    float _off_5__7;
    float _p2_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortRoofEnding__WobbleImage_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortRoofEnding__WobbleImage_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortRoofEnding.<WobbleImage>d__8

extern /* public sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32(Celeste_ResortRoofEnding__WobbleImage_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8_System_IDisposable_Dispose(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ bool Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
