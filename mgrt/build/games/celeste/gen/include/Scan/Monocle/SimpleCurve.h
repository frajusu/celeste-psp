// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Monocle_SimpleCurve Monocle_SimpleCurve;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Monocle_SimpleCurve_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SimpleCurve

// [1-1-2] Struct layout
/* public struct */ struct Monocle_SimpleCurve
{
    Microsoft_Xna_Framework_Vector2 Begin;
    Microsoft_Xna_Framework_Vector2 End;
    Microsoft_Xna_Framework_Vector2 Control;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_SimpleCurve_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SimpleCurve);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SimpleCurve

extern /* public sealed */ void Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 begin, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Vector2 control);
extern /* public sealed */ void Monocle_SimpleCurve_DoubleControl(Monocle_SimpleCurve* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector2 Monocle_SimpleCurve_GetPoint__System_Single(Monocle_SimpleCurve* this__, float percent);
extern /* public sealed */ float Monocle_SimpleCurve_GetLengthParametric__System_Int32(Monocle_SimpleCurve* this__, int32_t resolution);
extern /* public sealed */ void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution);
extern /* public sealed */ void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness);
extern /* public sealed */ void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Color color, int32_t resolution);
extern /* public sealed */ void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness);

#endif

#ifdef __cplusplus
}
#endif
