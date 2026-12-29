// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiFileNaming Celeste_OuiFileNaming;
/* private sealed class */ typedef struct Celeste_OuiFileNaming__Enter_d__49 Celeste_OuiFileNaming__Enter_d__49;
/* private sealed class */ typedef struct Celeste_OuiFileNaming__Leave_d__51 Celeste_OuiFileNaming__Leave_d__51;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiFileNaming_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileNaming__Enter_d__49_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileNaming__Leave_d__51_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileNaming

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiFileNaming
{
    Celeste_OuiFileNaming_VTABLE_DECL__* vptr0__;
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
    System_String* StartingName;
    Celeste_OuiFileSelectSlot* FileSlot;
    il2c_arraytype(System_String)* letters;
    int32_t index;
    int32_t line;
    float widestLetter;
    float widestLine;
    int32_t widestLineCount;
    bool selectingOptions;
    int32_t optionsIndex;
    bool hiragana;
    float lineHeight;
    float lineSpacing;
    float boxPadding;
    float optionsScale;
    System_String* cancel;
    System_String* space;
    System_String* backspace;
    System_String* accept;
    float cancelWidth;
    float spaceWidth;
    float backspaceWidth;
    float beginWidth;
    float optionsWidth;
    float boxWidth;
    float boxHeight;
    float pressedTimer;
    float timer;
    float ease;
    Monocle_Wiggler* wiggler;
    Microsoft_Xna_Framework_Color unselectColor;
    Microsoft_Xna_Framework_Color selectColorA;
    Microsoft_Xna_Framework_Color selectColorB;
    Microsoft_Xna_Framework_Color disableColor;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiFileNaming_VTABLE_DECL__ Celeste_OuiFileNaming_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileNaming);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileNaming

extern int32_t* Celeste_OuiFileNaming_MinNameLength_HANDLER__(void);
/* public const */ #define Celeste_OuiFileNaming_MinNameLength_REF__ (Celeste_OuiFileNaming_MinNameLength_HANDLER__())

extern int32_t* Celeste_OuiFileNaming_MaxNameLengthNormal_HANDLER__(void);
/* public const */ #define Celeste_OuiFileNaming_MaxNameLengthNormal_REF__ (Celeste_OuiFileNaming_MaxNameLengthNormal_HANDLER__())

extern int32_t* Celeste_OuiFileNaming_MaxNameLengthJP_HANDLER__(void);
/* public const */ #define Celeste_OuiFileNaming_MaxNameLengthJP_REF__ (Celeste_OuiFileNaming_MaxNameLengthJP_HANDLER__())

extern il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_dakuten_able_HANDLER__(void);
/* private static */ #define Celeste_OuiFileNaming_dakuten_able_REF__ (Celeste_OuiFileNaming_dakuten_able_HANDLER__())

extern il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_handakuten_able_HANDLER__(void);
/* private static */ #define Celeste_OuiFileNaming_handakuten_able_REF__ (Celeste_OuiFileNaming_handakuten_able_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming

extern /* public */ System_String* Celeste_OuiFileNaming_get_Name(Celeste_OuiFileNaming* this__);
extern /* public */ void Celeste_OuiFileNaming_set_Name__System_String(Celeste_OuiFileNaming* this__, System_String* value);
extern /* public */ int32_t Celeste_OuiFileNaming_get_MaxNameLength(Celeste_OuiFileNaming* this__);
extern /* public */ bool Celeste_OuiFileNaming_get_Japanese(Celeste_OuiFileNaming* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiFileNaming_get_boxtopleft(Celeste_OuiFileNaming* this__);
extern /* public */ void Celeste_OuiFileNaming__ctor(Celeste_OuiFileNaming* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiFileNaming_Enter__Celeste_Oui(Celeste_OuiFileNaming* this__, Celeste_Oui* from);
extern /* private */ void Celeste_OuiFileNaming_ReloadLetters__System_String(Celeste_OuiFileNaming* this__, System_String* chars);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiFileNaming_Leave__Celeste_Oui(Celeste_OuiFileNaming* this__, Celeste_Oui* next);
extern /* public override */ void Celeste_OuiFileNaming_Update(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_ResetDefaultName(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Space(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Backspace(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Finish(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_SwapType(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Cancel(Celeste_OuiFileNaming* this__);
extern /* public override */ void Celeste_OuiFileNaming_Render(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_OuiFileNaming* this__, System_String* text, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, bool selected, bool disabled);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_OuiFileNaming_GetTextColor__System_Boolean(Celeste_OuiFileNaming* this__, bool selected);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileNaming.<Enter>d__49

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileNaming__Enter_d__49
{
    Celeste_OuiFileNaming__Enter_d__49_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiFileNaming* __4__this;
    Microsoft_Xna_Framework_Vector2 _posFrom_5__2;
    Microsoft_Xna_Framework_Vector2 _posTo_5__3;
    float _t_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileNaming__Enter_d__49_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileNaming__Enter_d__49);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming.<Enter>d__49

extern /* public sealed */ void Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32(Celeste_OuiFileNaming__Enter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileNaming__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ bool Celeste_OuiFileNaming__Enter_d__49_MoveNext(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ void Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Enter_d__49* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileNaming.<Leave>d__51

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileNaming__Leave_d__51
{
    Celeste_OuiFileNaming__Leave_d__51_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiFileNaming* __4__this;
    Microsoft_Xna_Framework_Vector2 _posFrom_5__2;
    Microsoft_Xna_Framework_Vector2 _posTo_5__3;
    float _t_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileNaming__Leave_d__51_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileNaming__Leave_d__51);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming.<Leave>d__51

extern /* public sealed */ void Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32(Celeste_OuiFileNaming__Leave_d__51* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileNaming__Leave_d__51_System_IDisposable_Dispose(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ bool Celeste_OuiFileNaming__Leave_d__51_MoveNext(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ void Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Leave_d__51* this__);

#endif

#ifdef __cplusplus
}
#endif
