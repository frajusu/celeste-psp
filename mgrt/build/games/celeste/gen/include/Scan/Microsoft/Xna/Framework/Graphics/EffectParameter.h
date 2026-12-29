// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter Microsoft_Xna_Framework_Graphics_EffectParameter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectParameter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectParameter

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_EffectParameter
{
    Microsoft_Xna_Framework_Graphics_EffectParameter_VTABLE_DECL__* vptr0__;
    System_String* _Name_k__BackingField;
    bool HasMatrix;
    Microsoft_Xna_Framework_Matrix Matrix;
    bool HasVector3;
    Microsoft_Xna_Framework_Vector3 Vector3;
    bool HasFloat;
    float Float;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_EffectParameter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectParameter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectParameter

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, float value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Array__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector3)* value);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, System_String* name);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
