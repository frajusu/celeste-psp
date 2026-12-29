// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Ring Celeste_Ring;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Ring_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Ring

// [1-1-2] Class layout
/* public class */ struct Celeste_Ring
{
    Celeste_Ring_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* Verts;
    Monocle_VirtualTexture* Texture;
    Microsoft_Xna_Framework_Color TopColor;
    Microsoft_Xna_Framework_Color BotColor;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Ring_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Ring);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Ring

extern /* public */ void Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(Celeste_Ring* this__, float top, float bottom, float distance, float wavy, int32_t steps, Microsoft_Xna_Framework_Color color, Monocle_VirtualTexture* texture, float texScale);
extern /* public */ void Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(Celeste_Ring* this__, float top, float bottom, float distance, float wavy, int32_t steps, Microsoft_Xna_Framework_Color topColor, Microsoft_Xna_Framework_Color botColor, Monocle_VirtualTexture* texture, float texScale);
extern /* public */ void Celeste_Ring_Rotate__System_Single(Celeste_Ring* this__, float amount);
extern /* public */ void Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(Celeste_Ring* this__, Microsoft_Xna_Framework_Matrix matrix, Microsoft_Xna_Framework_Graphics_RasterizerState* rstate, float alpha);

#endif

#ifdef __cplusplus
}
#endif
