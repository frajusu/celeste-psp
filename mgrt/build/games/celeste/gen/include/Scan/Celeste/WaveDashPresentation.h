// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPresentation Celeste_WaveDashPresentation;
/* private sealed class */ typedef struct Celeste_WaveDashPresentation__Routine_d__33 Celeste_WaveDashPresentation__Routine_d__33;
/* private sealed class */ typedef struct Celeste_WaveDashPresentation__TurnPage_d__34 Celeste_WaveDashPresentation__TurnPage_d__34;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_WaveDashPresentation_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPresentation__Routine_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPresentation__TurnPage_d__34_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPresentation

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPresentation
{
    Celeste_WaveDashPresentation_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 ScaleInPoint;
    int32_t ScreenWidth;
    int32_t ScreenHeight;
    float ease;
    bool loading;
    float waitingForInputTime;
    Monocle_VirtualRenderTarget* screenBuffer;
    Monocle_VirtualRenderTarget* prevPageBuffer;
    Monocle_VirtualRenderTarget* currPageBuffer;
    int32_t pageIndex;
    System_Collections_Generic_List_WaveDashPage_* pages;
    float pageEase;
    bool pageTurning;
    bool pageUpdating;
    bool waitingForPageTurn;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts;
    FMOD_Studio_EventInstance* usingSfx;
    bool _Viewing_k__BackingField;
    Monocle_Atlas* _Gfx_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_WaveDashPresentation_VTABLE_DECL__ Celeste_WaveDashPresentation_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPresentation);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation

extern /* public */ bool Celeste_WaveDashPresentation_get_Viewing(Celeste_WaveDashPresentation* this__);
extern /* private */ void Celeste_WaveDashPresentation_set_Viewing__System_Boolean(Celeste_WaveDashPresentation* this__, bool value);
extern /* public */ Monocle_Atlas* Celeste_WaveDashPresentation_get_Gfx(Celeste_WaveDashPresentation* this__);
extern /* private */ void Celeste_WaveDashPresentation_set_Gfx__Monocle_Atlas(Celeste_WaveDashPresentation* this__, Monocle_Atlas* value);
extern /* public */ bool Celeste_WaveDashPresentation_get_ShowInput(Celeste_WaveDashPresentation* this__);
extern /* private */ Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_PrevPage(Celeste_WaveDashPresentation* this__);
extern /* private */ Celeste_WaveDashPage* Celeste_WaveDashPresentation_get_CurrPage(Celeste_WaveDashPresentation* this__);
extern /* public */ void Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance(Celeste_WaveDashPresentation* this__, FMOD_Studio_EventInstance* usingSfx);
extern /* private */ void Celeste_WaveDashPresentation_LoadingThread(Celeste_WaveDashPresentation* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPresentation_Routine(Celeste_WaveDashPresentation* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPresentation_TurnPage__System_Single(Celeste_WaveDashPresentation* this__, float duration);
extern /* private */ void Celeste_WaveDashPresentation_BeforeRender(Celeste_WaveDashPresentation* this__);
extern /* private */ void Celeste_WaveDashPresentation_RenderQuad__Microsoft_Xna_Framework_Graphics_Texture_System_Single_System_Single(Celeste_WaveDashPresentation* this__, Microsoft_Xna_Framework_Graphics_Texture* texture, float ease, float rotation);
extern /* public override */ void Celeste_WaveDashPresentation_Update(Celeste_WaveDashPresentation* this__);
extern /* public override */ void Celeste_WaveDashPresentation_Render(Celeste_WaveDashPresentation* this__);
extern /* public override */ void Celeste_WaveDashPresentation_Removed__Monocle_Scene(Celeste_WaveDashPresentation* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_WaveDashPresentation_SceneEnd__Monocle_Scene(Celeste_WaveDashPresentation* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_WaveDashPresentation_Dispose(Celeste_WaveDashPresentation* this__);
extern /* private static */ uint32_t Celeste_WaveDashPresentation_PseudoRand__System_UInt32_REF(uint32_t* seed);
extern /* public static */ float Celeste_WaveDashPresentation_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPresentation.<Routine>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPresentation__Routine_d__33
{
    Celeste_WaveDashPresentation__Routine_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPresentation* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPresentation__Routine_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPresentation__Routine_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation.<Routine>d__33

extern /* public sealed */ void Celeste_WaveDashPresentation__Routine_d__33__ctor__System_Int32(Celeste_WaveDashPresentation__Routine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPresentation__Routine_d__33_System_IDisposable_Dispose(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ bool Celeste_WaveDashPresentation__Routine_d__33_MoveNext(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ void Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__Routine_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPresentation.<TurnPage>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPresentation__TurnPage_d__34
{
    Celeste_WaveDashPresentation__TurnPage_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPresentation* __4__this;
    float duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPresentation__TurnPage_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPresentation__TurnPage_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPresentation.<TurnPage>d__34

extern /* public sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34__ctor__System_Int32(Celeste_WaveDashPresentation__TurnPage_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34_System_IDisposable_Dispose(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ bool Celeste_WaveDashPresentation__TurnPage_d__34_MoveNext(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ void Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_Reset(Celeste_WaveDashPresentation__TurnPage_d__34* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPresentation__TurnPage_d__34_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPresentation__TurnPage_d__34* this__);

#endif

#ifdef __cplusplus
}
#endif
