// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MiniTextbox Celeste_MiniTextbox;
/* private sealed class */ typedef struct Celeste_MiniTextbox__Close_d__19 Celeste_MiniTextbox__Close_d__19;
/* private sealed class */ typedef struct Celeste_MiniTextbox__Routine_d__18 Celeste_MiniTextbox__Routine_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MiniTextbox_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MiniTextbox__Close_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MiniTextbox__Routine_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MiniTextbox

// [1-1-2] Class layout
/* public class */ struct Celeste_MiniTextbox
{
    Celeste_MiniTextbox_VTABLE_DECL__* vptr0__;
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
    int32_t index;
    Celeste_FancyText_Text* text;
    Monocle_MTexture* box;
    float ease;
    bool closing;
    Monocle_Coroutine* routine;
    Monocle_Sprite* portrait;
    Celeste_FancyText_Portrait* portraitData;
    float portraitSize;
    float portraitScale;
    Celeste_SoundSource* talkerSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MiniTextbox_VTABLE_DECL__ Celeste_MiniTextbox_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MiniTextbox);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MiniTextbox

extern float* Celeste_MiniTextbox_TextScale_HANDLER__(void);
/* public const */ #define Celeste_MiniTextbox_TextScale_REF__ (Celeste_MiniTextbox_TextScale_HANDLER__())

extern float* Celeste_MiniTextbox_BoxWidth_HANDLER__(void);
/* public const */ #define Celeste_MiniTextbox_BoxWidth_REF__ (Celeste_MiniTextbox_BoxWidth_HANDLER__())

extern float* Celeste_MiniTextbox_BoxHeight_HANDLER__(void);
/* public const */ #define Celeste_MiniTextbox_BoxHeight_REF__ (Celeste_MiniTextbox_BoxHeight_HANDLER__())

extern float* Celeste_MiniTextbox_HudElementHeight_HANDLER__(void);
/* public const */ #define Celeste_MiniTextbox_HudElementHeight_REF__ (Celeste_MiniTextbox_HudElementHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox

extern /* public static */ bool Celeste_MiniTextbox_get_Displayed(void);
extern /* public */ void Celeste_MiniTextbox__ctor__System_String(Celeste_MiniTextbox* this__, System_String* dialogId);
extern /* private */ System_Collections_IEnumerator* Celeste_MiniTextbox_Routine(Celeste_MiniTextbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_MiniTextbox_Close(Celeste_MiniTextbox* this__);
extern /* public override */ void Celeste_MiniTextbox_Update(Celeste_MiniTextbox* this__);
extern /* public override */ void Celeste_MiniTextbox_Render(Celeste_MiniTextbox* this__);
extern /* public override */ void Celeste_MiniTextbox_Removed__Monocle_Scene(Celeste_MiniTextbox* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MiniTextbox_SceneEnd__Monocle_Scene(Celeste_MiniTextbox* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_MiniTextbox___ctor_b__17_0(Celeste_MiniTextbox* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MiniTextbox.<Close>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MiniTextbox__Close_d__19
{
    Celeste_MiniTextbox__Close_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_MiniTextbox* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MiniTextbox__Close_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MiniTextbox__Close_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox.<Close>d__19

extern /* public sealed */ void Celeste_MiniTextbox__Close_d__19__ctor__System_Int32(Celeste_MiniTextbox__Close_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MiniTextbox__Close_d__19_System_IDisposable_Dispose(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ bool Celeste_MiniTextbox__Close_d__19_MoveNext(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ void Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Close_d__19* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Close_d__19_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Close_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MiniTextbox.<Routine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MiniTextbox__Routine_d__18
{
    Celeste_MiniTextbox__Routine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_MiniTextbox* __4__this;
    System_String* _beginAnim_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MiniTextbox__Routine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MiniTextbox__Routine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextbox.<Routine>d__18

extern /* public sealed */ void Celeste_MiniTextbox__Routine_d__18__ctor__System_Int32(Celeste_MiniTextbox__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MiniTextbox__Routine_d__18_System_IDisposable_Dispose(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ bool Celeste_MiniTextbox__Routine_d__18_MoveNext(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ void Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_MiniTextbox__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_MiniTextbox__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_MiniTextbox__Routine_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
