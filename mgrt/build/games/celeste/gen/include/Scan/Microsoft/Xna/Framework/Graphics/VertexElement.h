// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_VertexElement Microsoft_Xna_Framework_Graphics_VertexElement;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexElement_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexElement

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_VertexElement
{
    int32_t _offset;
    Microsoft_Xna_Framework_Graphics_VertexElementFormat _format;
    Microsoft_Xna_Framework_Graphics_VertexElementUsage _usage;
    int32_t _usageIndex;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_VertexElement_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexElement);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexElement

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(Microsoft_Xna_Framework_Graphics_VertexElement* this__, int32_t offset, Microsoft_Xna_Framework_Graphics_VertexElementFormat elementFormat, Microsoft_Xna_Framework_Graphics_VertexElementUsage elementUsage, int32_t usageIndex);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(Microsoft_Xna_Framework_Graphics_VertexElement* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_VertexElementFormat Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(Microsoft_Xna_Framework_Graphics_VertexElement* this__);
extern /* internal static sealed */ int32_t Microsoft_Xna_Framework_Graphics_VertexElement_SizeOf__Microsoft_Xna_Framework_Graphics_VertexElementFormat(Microsoft_Xna_Framework_Graphics_VertexElementFormat format);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex(Microsoft_Xna_Framework_Graphics_VertexElement* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_VertexElementUsage Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(Microsoft_Xna_Framework_Graphics_VertexElement* this__);

#endif

#ifdef __cplusplus
}
#endif
