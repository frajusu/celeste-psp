// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_DisplayMode Microsoft_Xna_Framework_Graphics_DisplayMode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DisplayMode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.DisplayMode

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_DisplayMode
{
    int32_t _Width_k__BackingField;
    int32_t _Height_k__BackingField;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Graphics_DisplayMode_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DisplayMode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_DisplayMode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.DisplayMode

extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__Microsoft_Xna_Framework_Graphics_DisplayMode(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, Microsoft_Xna_Framework_Graphics_DisplayMode other);
extern /* public override sealed */ bool Microsoft_Xna_Framework_Graphics_DisplayMode_Equals__System_Object(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_GetHashCode(Microsoft_Xna_Framework_Graphics_DisplayMode* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Graphics_DisplayMode_ToString(Microsoft_Xna_Framework_Graphics_DisplayMode* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(Microsoft_Xna_Framework_Graphics_DisplayMode* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(Microsoft_Xna_Framework_Graphics_DisplayMode* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_DisplayMode__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t width, int32_t height);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_DisplayMode_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_DisplayMode* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
