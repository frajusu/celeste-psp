// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Runtime_CompilerServices_StringAdapter_Enumerator System_Runtime_CompilerServices_StringAdapter_Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.StringAdapter+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Runtime_CompilerServices_StringAdapter_Enumerator
{
    System_String* _text;
    int32_t _index;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Runtime_CompilerServices_StringAdapter_Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_StringAdapter_Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.StringAdapter+Enumerator

extern /* public sealed */ wchar_t System_Runtime_CompilerServices_StringAdapter_Enumerator_get_Current(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);
extern /* private sealed */ System_Object* System_Runtime_CompilerServices_StringAdapter_Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);
extern /* public sealed */ bool System_Runtime_CompilerServices_StringAdapter_Enumerator_MoveNext(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_StringAdapter_Enumerator_Reset(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_StringAdapter_Enumerator_Dispose(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__);
extern /* internal sealed */ void System_Runtime_CompilerServices_StringAdapter_Enumerator__ctor__System_String(System_Runtime_CompilerServices_StringAdapter_Enumerator* this__, System_String* text);

#endif

#ifdef __cplusplus
}
#endif
