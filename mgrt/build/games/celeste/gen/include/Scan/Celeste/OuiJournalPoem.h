// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiJournalPoem Celeste_OuiJournalPoem;
/* private class */ typedef struct Celeste_OuiJournalPoem_PoemLine Celeste_OuiJournalPoem_PoemLine;
/* private sealed class */ typedef struct Celeste_OuiJournalPoem___c__DisplayClass17_0 Celeste_OuiJournalPoem___c__DisplayClass17_0;
/* private sealed class */ typedef struct Celeste_OuiJournalPoem__Swap_d__17 Celeste_OuiJournalPoem__Swap_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_OuiJournalPage_VTABLE_DECL___ Celeste_OuiJournalPoem_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournalPoem_PoemLine_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournalPoem___c__DisplayClass17_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournalPoem__Swap_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPoem

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalPoem
{
    Celeste_OuiJournalPoem_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 TextJustify;
    Microsoft_Xna_Framework_Color TextColor;
    int32_t PageIndex;
    System_String* PageTexture;
    Celeste_OuiJournal* Journal;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* lines;
    int32_t index;
    float slider;
    bool dragging;
    bool swapping;
    Monocle_Coroutine* swapRoutine;
    Monocle_Wiggler* wiggler;
    Monocle_Tween* tween;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage)
extern Celeste_OuiJournalPoem_VTABLE_DECL__ Celeste_OuiJournalPoem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPoem);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournalPoem

extern float* Celeste_OuiJournalPoem_textScale_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_textScale_REF__ (Celeste_OuiJournalPoem_textScale_HANDLER__())

extern float* Celeste_OuiJournalPoem_holdingScaleAdd_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_holdingScaleAdd_REF__ (Celeste_OuiJournalPoem_holdingScaleAdd_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemHeight_REF__ (Celeste_OuiJournalPoem_poemHeight_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemSpacing_REF__ (Celeste_OuiJournalPoem_poemSpacing_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemStanzaSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemStanzaSpacing_REF__ (Celeste_OuiJournalPoem_poemStanzaSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem

extern /* public */ void Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal(Celeste_OuiJournalPoem* this__, Celeste_OuiJournal* journal);
extern /* public static */ float Celeste_OuiJournalPoem_GetY__System_Single(float index);
extern /* public override */ void Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalPoem* this__, Monocle_VirtualRenderTarget* buffer);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32(Celeste_OuiJournalPoem* this__, int32_t a, int32_t b);
extern /* public override */ void Celeste_OuiJournalPoem_Update(Celeste_OuiJournalPoem* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPoem.PoemLine

// [1-1-2] Class layout
/* private class */ struct Celeste_OuiJournalPoem_PoemLine
{
    Celeste_OuiJournalPoem_PoemLine_VTABLE_DECL__* vptr0__;
    float Index;
    System_String* Text;
    float HoveringEase;
    float HoldingEase;
    bool Remix;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournalPoem_PoemLine_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPoem_PoemLine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.PoemLine

extern /* public */ void Celeste_OuiJournalPoem_PoemLine_Render(Celeste_OuiJournalPoem_PoemLine* this__);
extern /* public */ void Celeste_OuiJournalPoem_PoemLine__ctor(Celeste_OuiJournalPoem_PoemLine* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPoem.<>c__DisplayClass17_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournalPoem___c__DisplayClass17_0
{
    Celeste_OuiJournalPoem___c__DisplayClass17_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiJournalPoem_PoemLine* poemA;
    int32_t a;
    int32_t b;
    Celeste_OuiJournalPoem_PoemLine* poemB;
    Celeste_OuiJournalPoem* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournalPoem___c__DisplayClass17_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPoem___c__DisplayClass17_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.<>c__DisplayClass17_0

extern /* public sealed */ void Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__);
extern /* internal sealed */ void Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalPoem.<Swap>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournalPoem__Swap_d__17
{
    Celeste_OuiJournalPoem__Swap_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    int32_t a;
    int32_t b;
    Celeste_OuiJournalPoem* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournalPoem__Swap_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalPoem__Swap_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.<Swap>d__17

extern /* public sealed */ void Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32(Celeste_OuiJournalPoem__Swap_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournalPoem__Swap_d__17_System_IDisposable_Dispose(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ bool Celeste_OuiJournalPoem__Swap_d__17_MoveNext(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ void Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
