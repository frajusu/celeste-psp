// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SpeedrunTimerDisplay Celeste_SpeedrunTimerDisplay;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SpeedrunTimerDisplay_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SpeedrunTimerDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_SpeedrunTimerDisplay
{
    Celeste_SpeedrunTimerDisplay_VTABLE_DECL__* vptr0__;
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
    float CompleteTimer;
    Monocle_MTexture* bg;
    float DrawLerp;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SpeedrunTimerDisplay_VTABLE_DECL__ Celeste_SpeedrunTimerDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SpeedrunTimerDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SpeedrunTimerDisplay

extern int32_t* Celeste_SpeedrunTimerDisplay_GuiChapterHeight_HANDLER__(void);
/* public const */ #define Celeste_SpeedrunTimerDisplay_GuiChapterHeight_REF__ (Celeste_SpeedrunTimerDisplay_GuiChapterHeight_HANDLER__())

extern int32_t* Celeste_SpeedrunTimerDisplay_GuiFileHeight_HANDLER__(void);
/* public const */ #define Celeste_SpeedrunTimerDisplay_GuiFileHeight_REF__ (Celeste_SpeedrunTimerDisplay_GuiFileHeight_HANDLER__())

extern float* Celeste_SpeedrunTimerDisplay_numberWidth_HANDLER__(void);
/* private static */ #define Celeste_SpeedrunTimerDisplay_numberWidth_REF__ (Celeste_SpeedrunTimerDisplay_numberWidth_HANDLER__())

extern float* Celeste_SpeedrunTimerDisplay_spacerWidth_HANDLER__(void);
/* private static */ #define Celeste_SpeedrunTimerDisplay_spacerWidth_REF__ (Celeste_SpeedrunTimerDisplay_spacerWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpeedrunTimerDisplay

extern /* public */ void Celeste_SpeedrunTimerDisplay__ctor(Celeste_SpeedrunTimerDisplay* this__);
extern /* public static */ void Celeste_SpeedrunTimerDisplay_CalculateBaseSizes(void);
extern /* public override */ void Celeste_SpeedrunTimerDisplay_Update(Celeste_SpeedrunTimerDisplay* this__);
extern /* public override */ void Celeste_SpeedrunTimerDisplay_Render(Celeste_SpeedrunTimerDisplay* this__);
extern /* public static */ void Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(Microsoft_Xna_Framework_Vector2 position, System_String* timeString, float scale, bool valid, bool finished, bool bestTime, float alpha);
extern /* public static */ float Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single(System_String* timeString, float scale);

#endif

#ifdef __cplusplus
}
#endif
