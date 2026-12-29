// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight Microsoft_Xna_Framework_Graphics_DirectionalLight;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DirectionalLight_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.DirectionalLight

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_DirectionalLight
{
    Microsoft_Xna_Framework_Graphics_DirectionalLight_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector3 _Direction_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _DiffuseColor_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _SpecularColor_k__BackingField;
    bool _Enabled_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_DirectionalLight_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_DirectionalLight);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.DirectionalLight

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, bool value);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__);

#endif

#ifdef __cplusplus
}
#endif
