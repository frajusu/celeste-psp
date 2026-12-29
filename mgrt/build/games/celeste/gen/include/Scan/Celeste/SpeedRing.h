// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SpeedRing Celeste_SpeedRing;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SpeedRing_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SpeedRing

// [1-1-2] Class layout
/* public class */ struct Celeste_SpeedRing
{
    Celeste_SpeedRing_VTABLE_DECL__* vptr0__;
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
    float angle;
    float lerp;
    Microsoft_Xna_Framework_Color color;
    Microsoft_Xna_Framework_Vector2 normal;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SpeedRing_VTABLE_DECL__ Celeste_SpeedRing_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SpeedRing);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpeedRing

extern /* public */ Celeste_SpeedRing* Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Celeste_SpeedRing* this__, Microsoft_Xna_Framework_Vector2 position, float angle, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_SpeedRing_Update(Celeste_SpeedRing* this__);
extern /* public override */ void Celeste_SpeedRing_Render(Celeste_SpeedRing* this__);
extern /* private */ void Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2(Celeste_SpeedRing* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single(Celeste_SpeedRing* this__, float radians, float maxRadius);
extern /* public static */ void Celeste_SpeedRing_DrawToBuffer__Celeste_Level(Celeste_Level* level);
extern /* public */ void Celeste_SpeedRing__ctor(Celeste_SpeedRing* this__);

#endif

#ifdef __cplusplus
}
#endif
