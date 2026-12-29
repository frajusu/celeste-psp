// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiAssistMode Celeste_OuiAssistMode;
/* private class */ typedef struct Celeste_OuiAssistMode_Page Celeste_OuiAssistMode_Page;
/* private sealed class */ typedef struct Celeste_OuiAssistMode__Enter_d__16 Celeste_OuiAssistMode__Enter_d__16;
/* private sealed class */ typedef struct Celeste_OuiAssistMode__InputRoutine_d__18 Celeste_OuiAssistMode__InputRoutine_d__18;
/* private sealed class */ typedef struct Celeste_OuiAssistMode__Leave_d__17 Celeste_OuiAssistMode__Leave_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiAssistMode_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiAssistMode_Page_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiAssistMode__Enter_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiAssistMode__InputRoutine_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiAssistMode__Leave_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiAssistMode

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiAssistMode
{
    Celeste_OuiAssistMode_VTABLE_DECL__* vptr0__;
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
    Celeste_OuiFileSelectSlot* FileSlot;
    float fade;
    System_Collections_Generic_List_OuiAssistMode_Page_* pages;
    int32_t pageIndex;
    int32_t questionIndex;
    float questionEase;
    Monocle_Wiggler* wiggler;
    float dot;
    Celeste_FancyText_Text* questionText;
    Microsoft_Xna_Framework_Color iconColor;
    float leftArrowEase;
    float rightArrowEase;
    FMOD_Studio_EventInstance* mainSfx;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiAssistMode_VTABLE_DECL__ Celeste_OuiAssistMode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiAssistMode);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiAssistMode

extern float* Celeste_OuiAssistMode_textScale_HANDLER__(void);
/* private const */ #define Celeste_OuiAssistMode_textScale_REF__ (Celeste_OuiAssistMode_textScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode

extern /* public */ void Celeste_OuiAssistMode__ctor(Celeste_OuiAssistMode* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiAssistMode_Enter__Celeste_Oui(Celeste_OuiAssistMode* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiAssistMode_Leave__Celeste_Oui(Celeste_OuiAssistMode* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiAssistMode_InputRoutine(Celeste_OuiAssistMode* this__);
extern /* public override */ void Celeste_OuiAssistMode_Update(Celeste_OuiAssistMode* this__);
extern /* public override */ void Celeste_OuiAssistMode_Render(Celeste_OuiAssistMode* this__);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_OuiAssistMode_SelectionColor__System_Boolean(Celeste_OuiAssistMode* this__, bool selected);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiAssistMode.Page

// [1-1-2] Class layout
/* private class */ struct Celeste_OuiAssistMode_Page
{
    Celeste_OuiAssistMode_Page_VTABLE_DECL__* vptr0__;
    Celeste_FancyText_Text* Text;
    float Ease;
    float Direction;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiAssistMode_Page_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiAssistMode_Page);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.Page

extern /* public */ void Celeste_OuiAssistMode_Page__ctor(Celeste_OuiAssistMode_Page* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiAssistMode.<Enter>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiAssistMode__Enter_d__16
{
    Celeste_OuiAssistMode__Enter_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiAssistMode* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiAssistMode__Enter_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiAssistMode__Enter_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<Enter>d__16

extern /* public sealed */ void Celeste_OuiAssistMode__Enter_d__16__ctor__System_Int32(Celeste_OuiAssistMode__Enter_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__Enter_d__16_System_IDisposable_Dispose(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ bool Celeste_OuiAssistMode__Enter_d__16_MoveNext(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Enter_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Enter_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Enter_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiAssistMode.<InputRoutine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiAssistMode__InputRoutine_d__18
{
    Celeste_OuiAssistMode__InputRoutine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiAssistMode* __4__this;
    int32_t _was_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiAssistMode__InputRoutine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiAssistMode__InputRoutine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<InputRoutine>d__18

extern /* public sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18__ctor__System_Int32(Celeste_OuiAssistMode__InputRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18_System_IDisposable_Dispose(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ bool Celeste_OuiAssistMode__InputRoutine_d__18_MoveNext(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__InputRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__InputRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__InputRoutine_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiAssistMode.<Leave>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiAssistMode__Leave_d__17
{
    Celeste_OuiAssistMode__Leave_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiAssistMode* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiAssistMode__Leave_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiAssistMode__Leave_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiAssistMode.<Leave>d__17

extern /* public sealed */ void Celeste_OuiAssistMode__Leave_d__17__ctor__System_Int32(Celeste_OuiAssistMode__Leave_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiAssistMode__Leave_d__17_System_IDisposable_Dispose(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ bool Celeste_OuiAssistMode__Leave_d__17_MoveNext(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ void Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiAssistMode__Leave_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiAssistMode__Leave_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiAssistMode__Leave_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
