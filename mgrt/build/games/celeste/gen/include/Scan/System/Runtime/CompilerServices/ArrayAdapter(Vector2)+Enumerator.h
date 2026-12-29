// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.ArrayAdapter(Vector2)+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator
{
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* _array;
    int32_t _index;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(Vector2)+Enumerator

extern /* public sealed */ Microsoft_Xna_Framework_Vector2 System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_get_Current(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__);
extern /* private sealed */ System_Object* System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_MoveNext(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_Reset(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator_Dispose(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__);
extern /* internal sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array);

#endif

#ifdef __cplusplus
}
#endif
