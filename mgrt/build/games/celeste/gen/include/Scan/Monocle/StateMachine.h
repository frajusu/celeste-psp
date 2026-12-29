// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_StateMachine Monocle_StateMachine;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_StateMachine_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.StateMachine

// [1-1-2] Class layout
/* public class */ struct Monocle_StateMachine
{
    Monocle_StateMachine_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    int32_t state;
    il2c_arraytype(System_Action)* begins;
    il2c_arraytype(System_Func_Int32_)* updates;
    il2c_arraytype(System_Action)* ends;
    il2c_arraytype(System_Func_IEnumerator_)* coroutines;
    Monocle_Coroutine* currentCoroutine;
    bool ChangedStates;
    bool Log;
    bool Locked;
    int32_t _PreviousState_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_StateMachine_VTABLE_DECL__ Monocle_StateMachine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_StateMachine);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.StateMachine

extern il2c_arraytype(System_String)** Monocle_StateMachine___smKeys_HANDLER__(void);
/* private static readonly */ #define Monocle_StateMachine___smKeys_REF__ (Monocle_StateMachine___smKeys_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.StateMachine

extern /* public */ int32_t Monocle_StateMachine_get_PreviousState(Monocle_StateMachine* this__);
extern /* private */ void Monocle_StateMachine_set_PreviousState__System_Int32(Monocle_StateMachine* this__, int32_t value);
extern /* public */ int32_t Monocle_StateMachine_get_State(Monocle_StateMachine* this__);
extern /* public */ void Monocle_StateMachine_set_State__System_Int32(Monocle_StateMachine* this__, int32_t value);
extern /* public */ void Monocle_StateMachine__ctor__System_Int32(Monocle_StateMachine* this__, int32_t maxStates);
extern /* public override */ void Monocle_StateMachine_Added__Monocle_Entity(Monocle_StateMachine* this__, Monocle_Entity* entity);
extern /* public override */ void Monocle_StateMachine_EntityAdded__Monocle_Scene(Monocle_StateMachine* this__, Monocle_Scene* scene);
extern /* public */ void Monocle_StateMachine_ForceState__System_Int32(Monocle_StateMachine* this__, int32_t toState);
extern /* public */ void Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(Monocle_StateMachine* this__, int32_t state, System_Func_Int32_* onUpdate, System_Func_IEnumerator_* coroutine, System_Action* begin, System_Action* end);
extern /* public */ void Monocle_StateMachine_ReflectState__Monocle_Entity_System_Int32_System_String(Monocle_StateMachine* this__, Monocle_Entity* from, int32_t index, System_String* name);
extern /* private static */ il2c_arraytype(System_String)* Monocle_StateMachine___MakeSmKeys(void);
extern /* public override */ void Monocle_StateMachine_Update(Monocle_StateMachine* this__);
extern /* public static */ int32_t Monocle_StateMachine_op_Implicit__Monocle_StateMachine(Monocle_StateMachine* s);
extern /* public */ void Monocle_StateMachine_LogAllStates(Monocle_StateMachine* this__);
extern /* public */ void Monocle_StateMachine_LogState__System_Int32(Monocle_StateMachine* this__, int32_t index);

#endif

#ifdef __cplusplus
}
#endif
