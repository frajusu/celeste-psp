// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Coroutine Monocle_Coroutine;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Coroutine_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Coroutine

// [1-1-2] Class layout
/* public class */ struct Monocle_Coroutine
{
    Monocle_Coroutine_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool RemoveOnComplete;
    bool UseRawDeltaTime;
    System_Collections_Generic_Stack_IEnumerator_* enumerators;
    float waitTimer;
    bool ended;
    bool _Finished_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_Coroutine_VTABLE_DECL__ Monocle_Coroutine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Coroutine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Coroutine

extern /* public */ bool Monocle_Coroutine_get_Finished(Monocle_Coroutine* this__);
extern /* private */ void Monocle_Coroutine_set_Finished__System_Boolean(Monocle_Coroutine* this__, bool value);
extern /* public */ void Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(Monocle_Coroutine* this__, System_Collections_IEnumerator* functionCall, bool removeOnComplete);
extern /* public */ void Monocle_Coroutine__ctor__System_Boolean(Monocle_Coroutine* this__, bool removeOnComplete);
extern /* public override */ void Monocle_Coroutine_Update(Monocle_Coroutine* this__);
extern /* public */ void Monocle_Coroutine_Cancel(Monocle_Coroutine* this__);
extern /* public */ void Monocle_Coroutine_Replace__System_Collections_IEnumerator(Monocle_Coroutine* this__, System_Collections_IEnumerator* functionCall);

#endif

#ifdef __cplusplus
}
#endif
