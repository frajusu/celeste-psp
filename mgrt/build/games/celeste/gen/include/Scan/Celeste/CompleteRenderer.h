// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_CompleteRenderer_Layer Celeste_CompleteRenderer_Layer;
/* public class */ typedef struct Celeste_CompleteRenderer Celeste_CompleteRenderer;
/* public class */ typedef struct Celeste_CompleteRenderer_UILayer Celeste_CompleteRenderer_UILayer;
/* public class */ typedef struct Celeste_CompleteRenderer_ImageLayer Celeste_CompleteRenderer_ImageLayer;
/* private sealed class */ typedef struct Celeste_CompleteRenderer__SlideRoutine_d__26 Celeste_CompleteRenderer__SlideRoutine_d__26;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CompleteRenderer_Layer_VTABLE_DECL___ Celeste_CompleteRenderer_Layer_VTABLE_DECL__;
typedef const struct Celeste_HiresRenderer_VTABLE_DECL___ Celeste_CompleteRenderer_VTABLE_DECL__;
typedef const struct Celeste_CompleteRenderer_Layer_VTABLE_DECL___ Celeste_CompleteRenderer_UILayer_VTABLE_DECL__;
typedef const struct Celeste_CompleteRenderer_Layer_VTABLE_DECL___ Celeste_CompleteRenderer_ImageLayer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CompleteRenderer__SlideRoutine_d__26_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CompleteRenderer.Layer

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_CompleteRenderer_Layer_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Render__Microsoft_Xna_Framework_Vector2)(void* this__, Microsoft_Xna_Framework_Vector2 scroll);
    void (*Update__Monocle_Scene)(void* this__, Monocle_Scene* scene);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_CompleteRenderer_Layer
{
    Celeste_CompleteRenderer_Layer_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 ScrollFactor;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CompleteRenderer_Layer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer.Layer

extern /* public */ void Celeste_CompleteRenderer_Layer__ctor__System_Xml_XmlElement(Celeste_CompleteRenderer_Layer* this__, System_Xml_XmlElement* xml);
extern /* public virtual */ void Celeste_CompleteRenderer_Layer_Update__Monocle_Scene(Celeste_CompleteRenderer_Layer* this__, Monocle_Scene* scene);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_CompleteRenderer_Layer_GetScrollPosition__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_Layer* this__, Microsoft_Xna_Framework_Vector2 scroll);

////////////////////////////////////////////////////////////
// [1] Celeste.CompleteRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_CompleteRenderer
{
    Celeste_CompleteRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Monocle_Atlas* atlas;
    System_Xml_XmlElement* xml;
    float fadeAlpha;
    Monocle_Coroutine* routine;
    Microsoft_Xna_Framework_Vector2 controlScroll;
    float controlMult;
    float SlideDuration;
    System_Collections_Generic_List_CompleteRenderer_Layer_* Layers;
    Microsoft_Xna_Framework_Vector2 Scroll;
    Microsoft_Xna_Framework_Vector2 StartScroll;
    Microsoft_Xna_Framework_Vector2 CenterScroll;
    Microsoft_Xna_Framework_Vector2 Offset;
    float Scale;
    System_Action_Vector2_* RenderUI;
    System_Action* RenderPostUI;
    bool _HasUI_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.HiresRenderer)
extern Celeste_CompleteRenderer_VTABLE_DECL__ Celeste_CompleteRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CompleteRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CompleteRenderer

extern float* Celeste_CompleteRenderer_ScrollRange_HANDLER__(void);
/* private const */ #define Celeste_CompleteRenderer_ScrollRange_REF__ (Celeste_CompleteRenderer_ScrollRange_HANDLER__())

extern float* Celeste_CompleteRenderer_ScrollSpeed_HANDLER__(void);
/* private const */ #define Celeste_CompleteRenderer_ScrollSpeed_REF__ (Celeste_CompleteRenderer_ScrollSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer

extern /* public */ bool Celeste_CompleteRenderer_get_HasUI(Celeste_CompleteRenderer* this__);
extern /* private */ void Celeste_CompleteRenderer_set_HasUI__System_Boolean(Celeste_CompleteRenderer* this__, bool value);
extern /* public */ void Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action(Celeste_CompleteRenderer* this__, System_Xml_XmlElement* xml, Monocle_Atlas* atlas, float delay, System_Action* onDoneSlide);
extern /* public sealed */ void Celeste_CompleteRenderer_Dispose(Celeste_CompleteRenderer* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CompleteRenderer_SlideRoutine__System_Single_System_Action(Celeste_CompleteRenderer* this__, float delay, System_Action* onDoneSlide);
extern /* public override */ void Celeste_CompleteRenderer_Update__Monocle_Scene(Celeste_CompleteRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CompleteRenderer_RenderContent__Monocle_Scene(Celeste_CompleteRenderer* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.CompleteRenderer.UILayer

// [1-1-2] Class layout
/* public class */ struct Celeste_CompleteRenderer_UILayer
{
    Celeste_CompleteRenderer_UILayer_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 ScrollFactor;
    Celeste_CompleteRenderer* renderer;
};

// [1-5-2] VTable (Derived from Celeste.CompleteRenderer.Layer)
extern Celeste_CompleteRenderer_UILayer_VTABLE_DECL__ Celeste_CompleteRenderer_UILayer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CompleteRenderer_UILayer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer.UILayer

extern /* public */ void Celeste_CompleteRenderer_UILayer__ctor__Celeste_CompleteRenderer_System_Xml_XmlElement(Celeste_CompleteRenderer_UILayer* this__, Celeste_CompleteRenderer* renderer, System_Xml_XmlElement* xml);
extern /* public override */ void Celeste_CompleteRenderer_UILayer_Render__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_UILayer* this__, Microsoft_Xna_Framework_Vector2 scroll);

////////////////////////////////////////////////////////////
// [1] Celeste.CompleteRenderer.ImageLayer

// [1-1-2] Class layout
/* public class */ struct Celeste_CompleteRenderer_ImageLayer
{
    Celeste_CompleteRenderer_ImageLayer_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 ScrollFactor;
    System_Collections_Generic_List_MTexture_* Images;
    float Frame;
    float FrameRate;
    float Alpha;
    Microsoft_Xna_Framework_Vector2 Offset;
    Microsoft_Xna_Framework_Vector2 Speed;
    float Scale;
};

// [1-5-2] VTable (Derived from Celeste.CompleteRenderer.Layer)
extern Celeste_CompleteRenderer_ImageLayer_VTABLE_DECL__ Celeste_CompleteRenderer_ImageLayer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CompleteRenderer_ImageLayer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer.ImageLayer

extern /* public */ void Celeste_CompleteRenderer_ImageLayer__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Atlas_System_Xml_XmlElement(Celeste_CompleteRenderer_ImageLayer* this__, Microsoft_Xna_Framework_Vector2 offset, Monocle_Atlas* atlas, System_Xml_XmlElement* xml);
extern /* public override */ void Celeste_CompleteRenderer_ImageLayer_Update__Monocle_Scene(Celeste_CompleteRenderer_ImageLayer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CompleteRenderer_ImageLayer_Render__Microsoft_Xna_Framework_Vector2(Celeste_CompleteRenderer_ImageLayer* this__, Microsoft_Xna_Framework_Vector2 scroll);

////////////////////////////////////////////////////////////
// [1] Celeste.CompleteRenderer.<SlideRoutine>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CompleteRenderer__SlideRoutine_d__26
{
    Celeste_CompleteRenderer__SlideRoutine_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_CompleteRenderer* __4__this;
    System_Action* onDoneSlide;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CompleteRenderer__SlideRoutine_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CompleteRenderer__SlideRoutine_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CompleteRenderer.<SlideRoutine>d__26

extern /* public sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26__ctor__System_Int32(Celeste_CompleteRenderer__SlideRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26_System_IDisposable_Dispose(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ bool Celeste_CompleteRenderer__SlideRoutine_d__26_MoveNext(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ void Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CompleteRenderer__SlideRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_CompleteRenderer__SlideRoutine_d__26* this__);

#endif

#ifdef __cplusplus
}
#endif
