// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Wiggler Monocle_Wiggler;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Wiggler_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Wiggler

// [1-1-2] Class layout
/* public class */ struct Monocle_Wiggler
{
    Monocle_Wiggler_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool StartZero;
    bool UseRawDeltaTime;
    float sineCounter;
    float increment;
    float sineAdd;
    System_Action_Single_* onChange;
    bool removeSelfOnFinish;
    float _Counter_k__BackingField;
    float _Value_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_Wiggler_VTABLE_DECL__ Monocle_Wiggler_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Wiggler);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Wiggler

extern System_Collections_Generic_Stack_Wiggler_** Monocle_Wiggler_cache_HANDLER__(void);
/* private static */ #define Monocle_Wiggler_cache_REF__ (Monocle_Wiggler_cache_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Wiggler

extern /* public */ float Monocle_Wiggler_get_Counter(Monocle_Wiggler* this__);
extern /* private */ void Monocle_Wiggler_set_Counter__System_Single(Monocle_Wiggler* this__, float value);
extern /* public */ float Monocle_Wiggler_get_Value(Monocle_Wiggler* this__);
extern /* private */ void Monocle_Wiggler_set_Value__System_Single(Monocle_Wiggler* this__, float value);
extern /* public static */ Monocle_Wiggler* Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(float duration, float frequency, System_Action_Single_* onChange, bool start, bool removeSelfOnFinish);
extern /* private */ void Monocle_Wiggler__ctor(Monocle_Wiggler* this__);
extern /* private */ void Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(Monocle_Wiggler* this__, float duration, float frequency, System_Action_Single_* onChange, bool start, bool removeSelfOnFinish);
extern /* public override */ void Monocle_Wiggler_Removed__Monocle_Entity(Monocle_Wiggler* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Wiggler_Start(Monocle_Wiggler* this__);
extern /* public */ void Monocle_Wiggler_Start__System_Single_System_Single(Monocle_Wiggler* this__, float duration, float frequency);
extern /* public */ void Monocle_Wiggler_Stop(Monocle_Wiggler* this__);
extern /* public */ void Monocle_Wiggler_StopAndClear(Monocle_Wiggler* this__);
extern /* public override */ void Monocle_Wiggler_Update(Monocle_Wiggler* this__);

#endif

#ifdef __cplusplus
}
#endif
