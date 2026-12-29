// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_Alarm_AlarmMode;
/* public class */ typedef struct Monocle_Alarm Monocle_Alarm;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_Alarm_AlarmMode_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Alarm_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Alarm.AlarmMode

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Alarm_AlarmMode Monocle_Alarm_AlarmMode_Persist = 0;
/* public enum */ static const Monocle_Alarm_AlarmMode Monocle_Alarm_AlarmMode_Oneshot = 1;
/* public enum */ static const Monocle_Alarm_AlarmMode Monocle_Alarm_AlarmMode_Looping = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Alarm_AlarmMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Alarm_AlarmMode);

////////////////////////////////////////////////////////////
// [1] Monocle.Alarm

// [1-1-2] Class layout
/* public class */ struct Monocle_Alarm
{
    Monocle_Alarm_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action* OnComplete;
    Monocle_Alarm_AlarmMode _Mode_k__BackingField;
    float _Duration_k__BackingField;
    float _TimeLeft_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_Alarm_VTABLE_DECL__ Monocle_Alarm_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Alarm);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Alarm

extern System_Collections_Generic_Stack_Alarm_** Monocle_Alarm_cached_HANDLER__(void);
/* private static */ #define Monocle_Alarm_cached_REF__ (Monocle_Alarm_cached_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Alarm

extern /* public */ Monocle_Alarm_AlarmMode Monocle_Alarm_get_Mode(Monocle_Alarm* this__);
extern /* private */ void Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode value);
extern /* public */ float Monocle_Alarm_get_Duration(Monocle_Alarm* this__);
extern /* private */ void Monocle_Alarm_set_Duration__System_Single(Monocle_Alarm* this__, float value);
extern /* public */ float Monocle_Alarm_get_TimeLeft(Monocle_Alarm* this__);
extern /* private */ void Monocle_Alarm_set_TimeLeft__System_Single(Monocle_Alarm* this__, float value);
extern /* public static */ Monocle_Alarm* Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(Monocle_Alarm_AlarmMode mode, System_Action* onComplete, float duration, bool start);
extern /* public static */ Monocle_Alarm* Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode(Monocle_Entity* entity, float duration, System_Action* onComplete, Monocle_Alarm_AlarmMode alarmMode);
extern /* private */ void Monocle_Alarm__ctor(Monocle_Alarm* this__);
extern /* private */ void Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode mode, System_Action* onComplete, float duration, bool start);
extern /* public override */ void Monocle_Alarm_Update(Monocle_Alarm* this__);
extern /* public override */ void Monocle_Alarm_Removed__Monocle_Entity(Monocle_Alarm* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Alarm_Start(Monocle_Alarm* this__);
extern /* public */ void Monocle_Alarm_Start__System_Single(Monocle_Alarm* this__, float duration);
extern /* public */ void Monocle_Alarm_Stop(Monocle_Alarm* this__);

#endif

#ifdef __cplusplus
}
#endif
