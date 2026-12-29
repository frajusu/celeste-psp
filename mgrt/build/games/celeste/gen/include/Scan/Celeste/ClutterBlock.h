// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_ClutterBlock_Colors;
/* public class */ typedef struct Celeste_ClutterBlock Celeste_ClutterBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_ClutterBlock_Colors_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ClutterBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlock.Colors

// [1-1-1] Enum layout
/* public enum */ static const Celeste_ClutterBlock_Colors Celeste_ClutterBlock_Colors_Red = 0;
/* public enum */ static const Celeste_ClutterBlock_Colors Celeste_ClutterBlock_Colors_Green = 1;
/* public enum */ static const Celeste_ClutterBlock_Colors Celeste_ClutterBlock_Colors_Yellow = 2;
/* public enum */ static const Celeste_ClutterBlock_Colors Celeste_ClutterBlock_Colors_Lightning = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_ClutterBlock_Colors_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlock_Colors);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterBlock
{
    Celeste_ClutterBlock_VTABLE_DECL__* vptr0__;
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
    Celeste_ClutterBlock_Colors BlockColor;
    Monocle_Image* Image;
    System_Collections_Generic_HashSet_ClutterBlock_* HasBelow;
    System_Collections_Generic_List_ClutterBlock_* Below;
    System_Collections_Generic_List_ClutterBlock_* Above;
    bool OnTheGround;
    bool TopSideOpen;
    bool LeftSideOpen;
    bool RightSideOpen;
    float floatTarget;
    float floatDelay;
    float floatTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ClutterBlock_VTABLE_DECL__ Celeste_ClutterBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlock

extern /* private */ float Celeste_ClutterBlock_get_WaveTarget(Celeste_ClutterBlock* this__);
extern /* public */ void Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors(Celeste_ClutterBlock* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_MTexture* texture, Celeste_ClutterBlock_Colors color);
extern /* public */ void Celeste_ClutterBlock_WeightDown(Celeste_ClutterBlock* this__);
extern /* public override */ void Celeste_ClutterBlock_Update(Celeste_ClutterBlock* this__);
extern /* public */ void Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect(Celeste_ClutterBlock* this__, Celeste_ClutterAbsorbEffect* effect);

#endif

#ifdef __cplusplus
}
#endif
