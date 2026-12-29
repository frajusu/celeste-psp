// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_PlaybackData Celeste_PlaybackData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_PlaybackData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlaybackData

// [1-1-2] Class layout
/* public static class */ struct Celeste_PlaybackData
{
    Celeste_PlaybackData_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlaybackData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlaybackData);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlaybackData

extern System_Collections_Generic_Dictionary_String_List_Player_ChaserState__** Celeste_PlaybackData_Tutorials_HANDLER__(void);
/* public static */ #define Celeste_PlaybackData_Tutorials_REF__ (Celeste_PlaybackData_Tutorials_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackData

extern /* public static sealed */ void Celeste_PlaybackData_Load(void);
extern /* public static sealed */ System_Collections_Generic_List_Player_ChaserState_* Celeste_PlaybackData_Get__System_String(System_String* name);
extern /* public static sealed */ void Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String(System_Collections_Generic_List_Player_ChaserState_* list, System_String* path);
extern /* public static sealed */ System_Collections_Generic_List_Player_ChaserState_* Celeste_PlaybackData_Import__System_Array__System_Byte(il2c_arraytype(System_Byte)* buffer);

#endif

#ifdef __cplusplus
}
#endif
