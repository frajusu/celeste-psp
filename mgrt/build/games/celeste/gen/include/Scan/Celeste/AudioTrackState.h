// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AudioTrackState Celeste_AudioTrackState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AudioTrackState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AudioTrackState

// [1-1-2] Class layout
/* public class */ struct Celeste_AudioTrackState
{
    Celeste_AudioTrackState_VTABLE_DECL__* vptr0__;
    System_String* ev;
    System_Collections_Generic_List_MEP_* Parameters;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AudioTrackState_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AudioTrackState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AudioTrackState

extern /* public */ System_String* Celeste_AudioTrackState_get_Event(Celeste_AudioTrackState* this__);
extern /* public */ void Celeste_AudioTrackState_set_Event__System_String(Celeste_AudioTrackState* this__, System_String* value);
extern /* public */ int32_t Celeste_AudioTrackState_get_Progress(Celeste_AudioTrackState* this__);
extern /* public */ void Celeste_AudioTrackState_set_Progress__System_Int32(Celeste_AudioTrackState* this__, int32_t value);
extern /* public */ void Celeste_AudioTrackState__ctor(Celeste_AudioTrackState* this__);
extern /* public */ void Celeste_AudioTrackState__ctor__System_String(Celeste_AudioTrackState* this__, System_String* ev);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_Layer__System_Int32_System_Single(Celeste_AudioTrackState* this__, int32_t index, float value);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(Celeste_AudioTrackState* this__, int32_t index, bool value);
extern /* private static */ System_String* Celeste_AudioTrackState_LayerParameterName__System_Int32(int32_t index);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_SetProgress__System_Int32(Celeste_AudioTrackState* this__, int32_t value);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_Param__System_String_System_Single(Celeste_AudioTrackState* this__, System_String* key, float value);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_Param__System_String_System_Boolean(Celeste_AudioTrackState* this__, System_String* key, bool value);
extern /* public */ float Celeste_AudioTrackState_GetParam__System_String(Celeste_AudioTrackState* this__, System_String* key);
extern /* public */ Celeste_AudioTrackState* Celeste_AudioTrackState_Clone(Celeste_AudioTrackState* this__);

#endif

#ifdef __cplusplus
}
#endif
