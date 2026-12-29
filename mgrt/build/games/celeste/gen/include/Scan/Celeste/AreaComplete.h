// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AreaComplete Celeste_AreaComplete;
/* private sealed class */ typedef struct Celeste_AreaComplete___c__DisplayClass14_0 Celeste_AreaComplete___c__DisplayClass14_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_AreaComplete_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AreaComplete___c__DisplayClass14_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaComplete

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaComplete
{
    Celeste_AreaComplete_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Celeste_Session* Session;
    bool finishedSlide;
    bool canConfirm;
    Celeste_HiresSnow* snow;
    float speedrunTimerDelay;
    float speedrunTimerEase;
    System_String* speedrunTimerChapterString;
    System_String* speedrunTimerFileString;
    System_String* chapterSpeedrunText;
    Celeste_AreaCompleteTitle* title;
    Celeste_CompleteRenderer* complete;
    System_String* version;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_AreaComplete_VTABLE_DECL__ Celeste_AreaComplete_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaComplete);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaComplete

extern /* public */ void Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow(Celeste_AreaComplete* this__, Celeste_Session* session, System_Xml_XmlElement* xml, Monocle_Atlas* atlas, Celeste_HiresSnow* snow);
extern /* public override */ void Celeste_AreaComplete_End(Celeste_AreaComplete* this__);
extern /* public override */ void Celeste_AreaComplete_Update(Celeste_AreaComplete* this__);
extern /* private */ void Celeste_AreaComplete_RenderUI(Celeste_AreaComplete* this__);
extern /* public static */ void Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String(float ease, System_String* speedrunTimerChapterString, System_String* speedrunTimerFileString, System_String* chapterSpeedrunText, System_String* versionText);
extern /* public static */ void Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single(System_String* version, float ease, float alpha);
extern /* private */ void Celeste_AreaComplete___ctor_b__12_0(Celeste_AreaComplete* this__);
extern /* private */ void Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2(Celeste_AreaComplete* this__, Microsoft_Xna_Framework_Vector2 _p0_);
extern /* private */ void Celeste_AreaComplete__Update_b__14_0(Celeste_AreaComplete* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AreaComplete.<>c__DisplayClass14_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AreaComplete___c__DisplayClass14_0
{
    Celeste_AreaComplete___c__DisplayClass14_0_VTABLE_DECL__* vptr0__;
    Celeste_HiresSnow* outSnow;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaComplete___c__DisplayClass14_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaComplete___c__DisplayClass14_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaComplete.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_AreaComplete___c__DisplayClass14_0__ctor(Celeste_AreaComplete___c__DisplayClass14_0* this__);
extern /* internal sealed */ void Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1(Celeste_AreaComplete___c__DisplayClass14_0* this__);

#endif

#ifdef __cplusplus
}
#endif
