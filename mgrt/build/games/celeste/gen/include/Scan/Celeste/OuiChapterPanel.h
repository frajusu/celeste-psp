// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiChapterPanel Celeste_OuiChapterPanel;
/* private class */ typedef struct Celeste_OuiChapterPanel_Option Celeste_OuiChapterPanel_Option;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__EaseOut_d__54 Celeste_OuiChapterPanel__EaseOut_d__54;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__Enter_d__49 Celeste_OuiChapterPanel__Enter_d__49;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66 Celeste_OuiChapterPanel__IncrementStats_d__66;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65 Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__Leave_d__53 Celeste_OuiChapterPanel__Leave_d__53;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56 Celeste_OuiChapterPanel__StartRoutine_d__56;
/* private sealed class */ typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58 Celeste_OuiChapterPanel__SwapRoutine_d__58;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiChapterPanel_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel_Option_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__EaseOut_d__54_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__Enter_d__49_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStats_d__66_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__Leave_d__53_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__StartRoutine_d__56_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterPanel__SwapRoutine_d__58_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiChapterPanel
{
    Celeste_OuiChapterPanel_VTABLE_DECL__* vptr0__;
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
    bool Focused;
    Celeste_AreaKey Area;
    Celeste_AreaStats* RealStats;
    Celeste_AreaStats* DisplayedStats;
    Celeste_AreaData* Data;
    Celeste_Overworld_StartMode OverworldStartMode;
    bool EnteringChapter;
    bool initialized;
    System_String* chapter;
    bool selectingMode;
    float height;
    bool resizing;
    Monocle_Wiggler* wiggler;
    Monocle_Wiggler* modeAppearWiggler;
    Monocle_MTexture* card;
    Microsoft_Xna_Framework_Vector2 contentOffset;
    float spotlightRadius;
    float spotlightAlpha;
    Microsoft_Xna_Framework_Vector2 spotlightPosition;
    Celeste_AreaCompleteTitle* remixUnlockText;
    Celeste_StrawberriesCounter* strawberries;
    Microsoft_Xna_Framework_Vector2 strawberriesOffset;
    Celeste_DeathsCounter* deaths;
    Microsoft_Xna_Framework_Vector2 deathsOffset;
    Celeste_HeartGemDisplay* heart;
    Microsoft_Xna_Framework_Vector2 heartOffset;
    int32_t checkpoint;
    System_Collections_Generic_List_OuiChapterPanel_Option_* modes;
    System_Collections_Generic_List_OuiChapterPanel_Option_* checkpoints;
    FMOD_Studio_EventInstance* bSideUnlockSfx;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiChapterPanel_VTABLE_DECL__ Celeste_OuiChapterPanel_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiChapterPanel

extern int32_t* Celeste_OuiChapterPanel_ContentOffsetX_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterPanel_ContentOffsetX_REF__ (Celeste_OuiChapterPanel_ContentOffsetX_HANDLER__())

extern int32_t* Celeste_OuiChapterPanel_NoStatsHeight_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterPanel_NoStatsHeight_REF__ (Celeste_OuiChapterPanel_NoStatsHeight_HANDLER__())

extern int32_t* Celeste_OuiChapterPanel_StatsHeight_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterPanel_StatsHeight_REF__ (Celeste_OuiChapterPanel_StatsHeight_HANDLER__())

extern int32_t* Celeste_OuiChapterPanel_CheckpointsHeight_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterPanel_CheckpointsHeight_REF__ (Celeste_OuiChapterPanel_CheckpointsHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_OpenPosition(Celeste_OuiChapterPanel* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_ClosePosition(Celeste_OuiChapterPanel* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_IconOffset(Celeste_OuiChapterPanel* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_OptionsRenderPosition(Celeste_OuiChapterPanel* this__);
extern /* private */ int32_t Celeste_OuiChapterPanel_get_option(Celeste_OuiChapterPanel* this__);
extern /* private */ void Celeste_OuiChapterPanel_set_option__System_Int32(Celeste_OuiChapterPanel* this__, int32_t value);
extern /* private */ System_Collections_Generic_List_OuiChapterPanel_Option_* Celeste_OuiChapterPanel_get_options(Celeste_OuiChapterPanel* this__);
extern /* public */ void Celeste_OuiChapterPanel__ctor(Celeste_OuiChapterPanel* this__);
extern /* public override */ bool Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiChapterPanel* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_Enter__Celeste_Oui(Celeste_OuiChapterPanel* this__, Celeste_Oui* from);
extern /* private */ void Celeste_OuiChapterPanel_Reset(Celeste_OuiChapterPanel* this__);
extern /* private */ int32_t Celeste_OuiChapterPanel_GetModeHeight(Celeste_OuiChapterPanel* this__);
extern /* private */ Celeste_OuiChapterPanel_Option* Celeste_OuiChapterPanel_AddRemixButton(Celeste_OuiChapterPanel* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_Leave__Celeste_Oui(Celeste_OuiChapterPanel* this__, Celeste_Oui* next);
extern /* public */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_EaseOut__System_Boolean(Celeste_OuiChapterPanel* this__, bool removeChildren);
extern /* public */ void Celeste_OuiChapterPanel_Start__System_String(Celeste_OuiChapterPanel* this__, System_String* checkpoint);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_StartRoutine__System_String(Celeste_OuiChapterPanel* this__, System_String* checkpoint);
extern /* private */ void Celeste_OuiChapterPanel_Swap(Celeste_OuiChapterPanel* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_SwapRoutine(Celeste_OuiChapterPanel* this__);
extern /* public override */ void Celeste_OuiChapterPanel_Update(Celeste_OuiChapterPanel* this__);
extern /* public override */ void Celeste_OuiChapterPanel_Render(Celeste_OuiChapterPanel* this__);
extern /* private */ void Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 center, Celeste_OuiChapterPanel_Option* option, int32_t checkpointIndex);
extern /* private */ void Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(Celeste_OuiChapterPanel* this__, bool wiggle, System_Nullable_Boolean_ overrideStrawberryWiggle, System_Nullable_Boolean_ overrideDeathWiggle, System_Nullable_Boolean_ overrideHeartWiggle);
extern /* private */ void Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean(Celeste_OuiChapterPanel* this__, bool approach);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool snap);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean(Celeste_OuiChapterPanel* this__, Celeste_AreaModeStats* modeStats, Celeste_AreaModeStats* newModeStats, bool doHeartGem, bool doStrawberries, bool doDeaths, bool doRemixUnlock);
extern /* public */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_IncrementStats__System_Boolean(Celeste_OuiChapterPanel* this__, bool shouldAdvance);
extern /* private */ float Celeste_OuiChapterPanel_HandleDeathTick__System_Int32_System_Int32_System_Int32_REF(Celeste_OuiChapterPanel* this__, int32_t oldDeaths, int32_t newDeaths, int32_t* add);
extern /* private */ void Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(Celeste_OuiChapterPanel* this__, float currentHeight, float nextHeight);
extern /* public static */ System_String* Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* private */ Monocle_MTexture* Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_OuiChapterPanel* this__, Celeste_AreaKey area, System_String* level);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.Option

// [1-1-2] Class layout
/* private class */ struct Celeste_OuiChapterPanel_Option
{
    Celeste_OuiChapterPanel_Option_VTABLE_DECL__* vptr0__;
    System_String* Label;
    System_String* ID;
    Monocle_MTexture* Icon;
    Monocle_MTexture* Bg;
    Microsoft_Xna_Framework_Color BgColor;
    float Pop;
    bool Large;
    int32_t Siblings;
    float Slide;
    float Appear;
    float IconEase;
    bool Appeared;
    float Faded;
    float CheckpointSlideOut;
    System_String* CheckpointLevelName;
    float CheckpointRotation;
    Microsoft_Xna_Framework_Vector2 CheckpointOffset;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel_Option_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel_Option);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.Option

extern /* public */ float Celeste_OuiChapterPanel_Option_get_Scale(Celeste_OuiChapterPanel_Option* this__);
extern /* public */ bool Celeste_OuiChapterPanel_Option_get_OnTopOfUI(Celeste_OuiChapterPanel_Option* this__);
extern /* public */ void Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(Celeste_OuiChapterPanel_Option* this__, int32_t i, int32_t count, bool snap);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center);
extern /* public */ void Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center, bool selected, Monocle_Wiggler* wiggler, Monocle_Wiggler* appearWiggler);
extern /* public */ void Celeste_OuiChapterPanel_Option__ctor(Celeste_OuiChapterPanel_Option* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<EaseOut>d__54

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__EaseOut_d__54
{
    Celeste_OuiChapterPanel__EaseOut_d__54_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__EaseOut_d__54_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__EaseOut_d__54);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<EaseOut>d__54

extern /* public sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32(Celeste_OuiChapterPanel__EaseOut_d__54* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54_System_IDisposable_Dispose(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<Enter>d__49

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__Enter_d__49
{
    Celeste_OuiChapterPanel__Enter_d__49_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__Enter_d__49_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__Enter_d__49);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<Enter>d__49

extern /* public sealed */ void Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32(Celeste_OuiChapterPanel__Enter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__Enter_d__49_MoveNext(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<IncrementStats>d__66

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__IncrementStats_d__66
{
    Celeste_OuiChapterPanel__IncrementStats_d__66_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
    bool shouldAdvance;
    Celeste_AreaModeStats* _modeStats_5__2;
    Celeste_AreaModeStats* _newModeStats_5__3;
    bool _doStrawberries_5__4;
    bool _doHeartGem_5__5;
    bool _doDeaths_5__6;
    bool _doRemixUnlock_5__7;
    bool _skipped_5__8;
    Monocle_Coroutine* _routine_5__9;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__IncrementStats_d__66_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__IncrementStats_d__66);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<IncrementStats>d__66

extern /* public sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStats_d__66* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65
{
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    bool doHeartGem;
    Celeste_OuiChapterPanel* __4__this;
    bool doStrawberries;
    Celeste_AreaModeStats* newModeStats;
    Celeste_AreaModeStats* modeStats;
    bool doDeaths;
    bool doRemixUnlock;
    int32_t _add_5__2;
    Celeste_OuiChapterPanel_Option* _o_5__3;
    float _t2_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65

extern /* public sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<Leave>d__53

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__Leave_d__53
{
    Celeste_OuiChapterPanel__Leave_d__53_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__Leave_d__53_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__Leave_d__53);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<Leave>d__53

extern /* public sealed */ void Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32(Celeste_OuiChapterPanel__Leave_d__53* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__Leave_d__53_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__Leave_d__53_MoveNext(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<StartRoutine>d__56

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__StartRoutine_d__56
{
    Celeste_OuiChapterPanel__StartRoutine_d__56_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
    System_String* checkpoint;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__StartRoutine_d__56_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__StartRoutine_d__56);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<StartRoutine>d__56

extern /* public sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32(Celeste_OuiChapterPanel__StartRoutine_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56_System_IDisposable_Dispose(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterPanel.<SwapRoutine>d__58

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterPanel__SwapRoutine_d__58
{
    Celeste_OuiChapterPanel__SwapRoutine_d__58_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterPanel* __4__this;
    float _fromHeight_5__2;
    int32_t _toHeight_5__3;
    float _offset_5__4;
    float _p2_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterPanel__SwapRoutine_d__58_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterPanel__SwapRoutine_d__58);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<SwapRoutine>d__58

extern /* public sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_IDisposable_Dispose(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ bool Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);

#endif

#ifdef __cplusplus
}
#endif
