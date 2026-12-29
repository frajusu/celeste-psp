// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader Microsoft_Xna_Framework_Graphics_Model_Reader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Model_Reader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.Model+Reader

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_Model_Reader
{
    Microsoft_Xna_Framework_Graphics_Model_Reader_VTABLE_DECL__* vptr0__;
    il2c_arraytype(System_Byte)* _data;
    il2c_arraytype(System_Single)* _float;
    il2c_arraytype(System_Int32)* _int;
    int32_t Position;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_Model_Reader_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_Model_Reader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Model+Reader

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte(Microsoft_Xna_Framework_Graphics_Model_Reader* this__, il2c_arraytype(System_Byte)* data);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_Model_Reader_I32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__);
extern /* public sealed */ System_String* Microsoft_Xna_Framework_Graphics_Model_Reader_Str(Microsoft_Xna_Framework_Graphics_Model_Reader* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_Model_Reader_Mat(Microsoft_Xna_Framework_Graphics_Model_Reader* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__, System_Array* to, int32_t bytes);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(Microsoft_Xna_Framework_Graphics_Model_Reader* this__);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_Model_Reader_F32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__);

#endif

#ifdef __cplusplus
}
#endif
