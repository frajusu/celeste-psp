// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_EffectParameterCollection Microsoft_Xna_Framework_Graphics_EffectParameterCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectParameterCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectParameterCollection

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_EffectParameterCollection
{
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_Dictionary_String_EffectParameter_* byName;
    System_Collections_Generic_List_EffectParameter_* items;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_EffectParameterCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectParameterCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectParameterCollection

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_EffectParameter* Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__, System_String* name);
extern /* internal sealed */ bool Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__, System_String* name, Microsoft_Xna_Framework_Matrix* matrix);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__);

#endif

#ifdef __cplusplus
}
#endif
