// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS06_Campfire Celeste_CS06_Campfire;
/* private class */ typedef struct Celeste_CS06_Campfire_Option Celeste_CS06_Campfire_Option;
/* private class */ typedef struct Celeste_CS06_Campfire_Question Celeste_CS06_Campfire_Question;
/* private sealed class */ typedef struct Celeste_CS06_Campfire___c__DisplayClass25_0 Celeste_CS06_Campfire___c__DisplayClass25_0;
/* private sealed class */ typedef struct Celeste_CS06_Campfire__BeerSequence_d__24 Celeste_CS06_Campfire__BeerSequence_d__24;
/* private sealed class */ typedef struct Celeste_CS06_Campfire__Cutscene_d__21 Celeste_CS06_Campfire__Cutscene_d__21;
/* private sealed class */ typedef struct Celeste_CS06_Campfire__PlayerLightApproach_d__20 Celeste_CS06_Campfire__PlayerLightApproach_d__20;
/* private sealed class */ typedef struct Celeste_CS06_Campfire__SelfieSequence_d__23 Celeste_CS06_Campfire__SelfieSequence_d__23;
/* private sealed class */ typedef struct Celeste_CS06_Campfire__WaitABit_d__22 Celeste_CS06_Campfire__WaitABit_d__22;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS06_Campfire_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire_Option_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire_Question_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire___c__DisplayClass25_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire__BeerSequence_d__24_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire__Cutscene_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire__PlayerLightApproach_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire__SelfieSequence_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Campfire__WaitABit_d__22_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire

// [1-1-2] Class layout
/* public class */ struct Celeste_CS06_Campfire
{
    Celeste_CS06_Campfire_VTABLE_DECL__* vptr0__;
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
    bool WasSkipped;
    bool RemoveOnSkipped;
    bool EndingChapterAfter;
    Celeste_Level* Level;
    bool baseField19__;
    bool baseField20__;
    Celeste_NPC* theo;
    Celeste_Player* player;
    Celeste_Bonfire* bonfire;
    Celeste_Plateau* plateau;
    Microsoft_Xna_Framework_Vector2 cameraStart;
    Microsoft_Xna_Framework_Vector2 playerCampfirePosition;
    Microsoft_Xna_Framework_Vector2 theoCampfirePosition;
    Celeste_Selfie* selfie;
    float optionEase;
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* nodes;
    System_Collections_Generic_HashSet_CS06_Campfire_Question_* asked;
    System_Collections_Generic_List_CS06_Campfire_Option_* currentOptions;
    int32_t currentOptionIndex;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS06_Campfire_VTABLE_DECL__ Celeste_CS06_Campfire_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS06_Campfire

extern System_String** Celeste_CS06_Campfire_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Flag_REF__ (Celeste_CS06_Campfire_Flag_HANDLER__())

extern System_String** Celeste_CS06_Campfire_DuskBackgroundFlag_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_DuskBackgroundFlag_REF__ (Celeste_CS06_Campfire_DuskBackgroundFlag_HANDLER__())

extern System_String** Celeste_CS06_Campfire_StarsBackgrundFlag_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_StarsBackgrundFlag_REF__ (Celeste_CS06_Campfire_StarsBackgrundFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire

extern /* public */ void Celeste_CS06_Campfire__ctor__Celeste_NPC_Celeste_Player(Celeste_CS06_Campfire* this__, Celeste_NPC* theo, Celeste_Player* player);
extern /* public override */ void Celeste_CS06_Campfire_OnBegin__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_PlayerLightApproach(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_Cutscene__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_WaitABit(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_SelfieSequence(Celeste_CS06_Campfire* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Campfire_BeerSequence(Celeste_CS06_Campfire* this__);
extern /* public override */ void Celeste_CS06_Campfire_OnEnd__Celeste_Level(Celeste_CS06_Campfire* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS06_Campfire_SetBloom__System_Single(Celeste_CS06_Campfire* this__, float add);
extern /* public override */ void Celeste_CS06_Campfire_Update(Celeste_CS06_Campfire* this__);
extern /* public override */ void Celeste_CS06_Campfire_Render(Celeste_CS06_Campfire* this__);
extern /* private */ void Celeste_CS06_Campfire__Cutscene_b__21_0__System_Single(Celeste_CS06_Campfire* this__, float v);
extern /* private */ void Celeste_CS06_Campfire__SelfieSequence_b__23_0(Celeste_CS06_Campfire* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.Option

// [1-1-2] Class layout
/* private class */ struct Celeste_CS06_Campfire_Option
{
    Celeste_CS06_Campfire_Option_VTABLE_DECL__* vptr0__;
    Celeste_CS06_Campfire_Question* Question;
    System_String* Goto;
    System_Collections_Generic_List_CS06_Campfire_Question_* OnlyAppearIfAsked;
    System_Collections_Generic_List_CS06_Campfire_Question_* DoNotAppearIfAsked;
    bool CanRepeat;
    float Highlight;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire_Option_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire_Option);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS06_Campfire.Option

extern float* Celeste_CS06_Campfire_Option_Width_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Width_REF__ (Celeste_CS06_Campfire_Option_Width_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_Height_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Height_REF__ (Celeste_CS06_Campfire_Option_Height_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_Padding_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_Padding_REF__ (Celeste_CS06_Campfire_Option_Padding_HANDLER__())

extern float* Celeste_CS06_Campfire_Option_TextScale_HANDLER__(void);
/* public const */ #define Celeste_CS06_Campfire_Option_TextScale_REF__ (Celeste_CS06_Campfire_Option_TextScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.Option

extern /* public */ void Celeste_CS06_Campfire_Option__ctor__Celeste_CS06_Campfire_Question_System_String(Celeste_CS06_Campfire_Option* this__, Celeste_CS06_Campfire_Question* question, System_String* go);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Require__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* onlyAppearIfAsked);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_ExcludedBy__System_Array__Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Option* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* doNotAppearIfAsked);
extern /* public */ Celeste_CS06_Campfire_Option* Celeste_CS06_Campfire_Option_Repeatable(Celeste_CS06_Campfire_Option* this__);
extern /* public */ bool Celeste_CS06_Campfire_Option_CanAsk__System_Collections_Generic_HashSet_CS06_Campfire_Question_(Celeste_CS06_Campfire_Option* this__, System_Collections_Generic_HashSet_CS06_Campfire_Question_* asked);
extern /* public */ void Celeste_CS06_Campfire_Option_Update(Celeste_CS06_Campfire_Option* this__);
extern /* public */ void Celeste_CS06_Campfire_Option_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_CS06_Campfire_Option* this__, Microsoft_Xna_Framework_Vector2 position, float ease);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.Question

// [1-1-2] Class layout
/* private class */ struct Celeste_CS06_Campfire_Question
{
    Celeste_CS06_Campfire_Question_VTABLE_DECL__* vptr0__;
    System_String* Ask;
    System_String* Answer;
    System_String* Textbox;
    Celeste_FancyText_Text* AskText;
    Monocle_Sprite* Portrait;
    Celeste_Facings PortraitSide;
    float PortraitSize;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire_Question_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire_Question);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.Question

extern /* public */ void Celeste_CS06_Campfire_Question__ctor__System_String(Celeste_CS06_Campfire_Question* this__, System_String* id);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<>c__DisplayClass25_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire___c__DisplayClass25_0
{
    Celeste_CS06_Campfire___c__DisplayClass25_0_VTABLE_DECL__* vptr0__;
    Monocle_Coroutine* zoom;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire___c__DisplayClass25_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire___c__DisplayClass25_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_CS06_Campfire___c__DisplayClass25_0__ctor(Celeste_CS06_Campfire___c__DisplayClass25_0* this__);
extern /* internal sealed */ void Celeste_CS06_Campfire___c__DisplayClass25_0__OnEnd_b__0__System_Single(Celeste_CS06_Campfire___c__DisplayClass25_0* this__, float _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<BeerSequence>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire__BeerSequence_d__24
{
    Celeste_CS06_Campfire__BeerSequence_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire__BeerSequence_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire__BeerSequence_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<BeerSequence>d__24

extern /* public sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24__ctor__System_Int32(Celeste_CS06_Campfire__BeerSequence_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24_System_IDisposable_Dispose(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ bool Celeste_CS06_Campfire__BeerSequence_d__24_MoveNext(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__BeerSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__BeerSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__BeerSequence_d__24* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<Cutscene>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire__Cutscene_d__21
{
    Celeste_CS06_Campfire__Cutscene_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Campfire* __4__this;
    Celeste_Level* level;
    Monocle_Coroutine* _camTo_5__2;
    Celeste_FadeWipe* _fade_5__3;
    float _p_5__4;
    Celeste_CS06_Campfire_Option* _selected_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire__Cutscene_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire__Cutscene_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<Cutscene>d__21

extern /* public sealed */ void Celeste_CS06_Campfire__Cutscene_d__21__ctor__System_Int32(Celeste_CS06_Campfire__Cutscene_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__Cutscene_d__21_System_IDisposable_Dispose(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ bool Celeste_CS06_Campfire__Cutscene_d__21_MoveNext(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__Cutscene_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__Cutscene_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__Cutscene_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<PlayerLightApproach>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire__PlayerLightApproach_d__20
{
    Celeste_CS06_Campfire__PlayerLightApproach_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Campfire* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire__PlayerLightApproach_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire__PlayerLightApproach_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<PlayerLightApproach>d__20

extern /* public sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20__ctor__System_Int32(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_IDisposable_Dispose(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ bool Celeste_CS06_Campfire__PlayerLightApproach_d__20_MoveNext(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__PlayerLightApproach_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__PlayerLightApproach_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<SelfieSequence>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire__SelfieSequence_d__23
{
    Celeste_CS06_Campfire__SelfieSequence_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Campfire* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire__SelfieSequence_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire__SelfieSequence_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<SelfieSequence>d__23

extern /* public sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23__ctor__System_Int32(Celeste_CS06_Campfire__SelfieSequence_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23_System_IDisposable_Dispose(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ bool Celeste_CS06_Campfire__SelfieSequence_d__23_MoveNext(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__SelfieSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__SelfieSequence_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Campfire.<WaitABit>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Campfire__WaitABit_d__22
{
    Celeste_CS06_Campfire__WaitABit_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Campfire__WaitABit_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Campfire__WaitABit_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Campfire.<WaitABit>d__22

extern /* public sealed */ void Celeste_CS06_Campfire__WaitABit_d__22__ctor__System_Int32(Celeste_CS06_Campfire__WaitABit_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Campfire__WaitABit_d__22_System_IDisposable_Dispose(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ bool Celeste_CS06_Campfire__WaitABit_d__22_MoveNext(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ void Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_Reset(Celeste_CS06_Campfire__WaitABit_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Campfire__WaitABit_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS06_Campfire__WaitABit_d__22* this__);

#endif

#ifdef __cplusplus
}
#endif
