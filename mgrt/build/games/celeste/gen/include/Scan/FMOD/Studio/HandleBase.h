// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct FMOD_Studio_HandleBase FMOD_Studio_HandleBase;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ FMOD_Studio_HandleBase_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.HandleBase

// [1-1-2] Class layout
/* public abstract class */ struct FMOD_Studio_HandleBase
{
    FMOD_Studio_HandleBase_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
};

// [1-5-2] VTable (Derived from System.Object)
extern FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_HandleBase_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_HandleBase);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: FMOD.Studio.HandleBase

extern int64_t* FMOD_Studio_HandleBase_nextRaw_HANDLER__(void);
/* private static */ #define FMOD_Studio_HandleBase_nextRaw_REF__ (FMOD_Studio_HandleBase_nextRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.HandleBase

extern /* protected */ void FMOD_Studio_HandleBase__ctor(FMOD_Studio_HandleBase* this__);
extern /* public */ void FMOD_Studio_HandleBase__ctor__System_IntPtr(FMOD_Studio_HandleBase* this__, intptr_t newPtr);
extern /* public */ bool FMOD_Studio_HandleBase_isValid(FMOD_Studio_HandleBase* this__);
extern /* public */ intptr_t FMOD_Studio_HandleBase_getRaw(FMOD_Studio_HandleBase* this__);
extern /* public override */ bool FMOD_Studio_HandleBase_Equals__System_Object(FMOD_Studio_HandleBase* this__, System_Object* obj);
extern /* public */ bool FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* this__, FMOD_Studio_HandleBase* p);
extern /* public override */ int32_t FMOD_Studio_HandleBase_GetHashCode(FMOD_Studio_HandleBase* this__);
extern /* public static */ bool FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* a, FMOD_Studio_HandleBase* b);
extern /* public static */ bool FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* a, FMOD_Studio_HandleBase* b);

#endif

#ifdef __cplusplus
}
#endif
