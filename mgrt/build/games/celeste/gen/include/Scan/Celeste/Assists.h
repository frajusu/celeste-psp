// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Assists_DashModes;
/* public struct */ typedef struct Celeste_Assists Celeste_Assists;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Assists_DashModes_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Assists_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Assists.DashModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Assists_DashModes Celeste_Assists_DashModes_Normal = 0;
/* public enum */ static const Celeste_Assists_DashModes Celeste_Assists_DashModes_Two = 1;
/* public enum */ static const Celeste_Assists_DashModes Celeste_Assists_DashModes_Infinite = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Assists_DashModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Assists_DashModes);

////////////////////////////////////////////////////////////
// [1] Celeste.Assists

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Assists
{
    int32_t GameSpeed;
    bool Invincible;
    Celeste_Assists_DashModes DashMode;
    bool DashAssist;
    bool InfiniteStamina;
    bool MirrorMode;
    bool ThreeSixtyDashing;
    bool InvisibleMotion;
    bool NoGrabbing;
    bool LowFriction;
    bool SuperDashing;
    bool Hiccups;
    bool PlayAsBadeline;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Assists_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Assists);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Assists

extern /* public static sealed */ Celeste_Assists Celeste_Assists_get_Default(void);
extern /* public sealed */ void Celeste_Assists_EnfornceAssistMode(Celeste_Assists* this__);

#endif

#ifdef __cplusplus
}
#endif
