// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AreaCompleteTitle Celeste_AreaCompleteTitle;
/* public class */ typedef struct Celeste_AreaCompleteTitle_Letter Celeste_AreaCompleteTitle_Letter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AreaCompleteTitle_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AreaCompleteTitle_Letter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaCompleteTitle

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaCompleteTitle
{
    Celeste_AreaCompleteTitle_VTABLE_DECL__* vptr0__;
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
    float Alpha;
    Microsoft_Xna_Framework_Vector2 origin;
    System_Collections_Generic_List_AreaCompleteTitle_Letter_* letters;
    float rectangleEase;
    float scale;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AreaCompleteTitle_VTABLE_DECL__ Celeste_AreaCompleteTitle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaCompleteTitle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaCompleteTitle

extern /* public */ void Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(Celeste_AreaCompleteTitle* this__, Microsoft_Xna_Framework_Vector2 origin, System_String* text, float scale, bool rainbow);
extern /* public override */ void Celeste_AreaCompleteTitle_Update(Celeste_AreaCompleteTitle* this__);
extern /* public */ void Celeste_AreaCompleteTitle_DrawLineUI(Celeste_AreaCompleteTitle* this__);
extern /* public override */ void Celeste_AreaCompleteTitle_Render(Celeste_AreaCompleteTitle* this__);
extern /* private */ void Celeste_AreaCompleteTitle___ctor_b__6_0(Celeste_AreaCompleteTitle* this__);
extern /* private */ void Celeste_AreaCompleteTitle___ctor_b__6_1__Monocle_Tween(Celeste_AreaCompleteTitle* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.AreaCompleteTitle.Letter

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaCompleteTitle_Letter
{
    Celeste_AreaCompleteTitle_Letter_VTABLE_DECL__* vptr0__;
    System_String* Value;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color Shadow;
    float delay;
    float ease;
    Microsoft_Xna_Framework_Vector2 scale;
    Monocle_SimpleCurve curve;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaCompleteTitle_Letter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaCompleteTitle_Letter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaCompleteTitle.Letter

extern /* public */ void Celeste_AreaCompleteTitle_Letter__ctor__System_Int32_System_String_Microsoft_Xna_Framework_Vector2(Celeste_AreaCompleteTitle_Letter* this__, int32_t index, System_String* value, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_AreaCompleteTitle_Letter_Update(Celeste_AreaCompleteTitle_Letter* this__);
extern /* public */ void Celeste_AreaCompleteTitle_Letter_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_AreaCompleteTitle_Letter* this__, Microsoft_Xna_Framework_Vector2 offset, float scale, float alphaMultiplier);

#endif

#ifdef __cplusplus
}
#endif
