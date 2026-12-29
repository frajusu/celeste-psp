// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator
{
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* _passes;
    int32_t _index;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_EffectPass* Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* passes);

#endif

#ifdef __cplusplus
}
#endif
