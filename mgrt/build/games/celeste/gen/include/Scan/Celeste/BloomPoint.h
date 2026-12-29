// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BloomPoint Celeste_BloomPoint;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_BloomPoint_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BloomPoint

// [1-1-2] Class layout
/* public class */ struct Celeste_BloomPoint
{
    Celeste_BloomPoint_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Alpha;
    float Radius;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_BloomPoint_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BloomPoint);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BloomPoint

extern /* public */ float Celeste_BloomPoint_get_X(Celeste_BloomPoint* this__);
extern /* public */ void Celeste_BloomPoint_set_X__System_Single(Celeste_BloomPoint* this__, float value);
extern /* public */ float Celeste_BloomPoint_get_Y(Celeste_BloomPoint* this__);
extern /* public */ void Celeste_BloomPoint_set_Y__System_Single(Celeste_BloomPoint* this__, float value);
extern /* public */ void Celeste_BloomPoint__ctor__System_Single_System_Single(Celeste_BloomPoint* this__, float alpha, float radius);
extern /* public */ void Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_BloomPoint* this__, Microsoft_Xna_Framework_Vector2 position, float alpha, float radius);

#endif

#ifdef __cplusplus
}
#endif
