// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CameraLocker Celeste_CameraLocker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_CameraLocker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CameraLocker

// [1-1-2] Class layout
/* public class */ struct Celeste_CameraLocker
{
    Celeste_CameraLocker_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Celeste_Level_CameraLockModes LockMode;
    float MaxXOffset;
    float MaxYOffset;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_CameraLocker_VTABLE_DECL__ Celeste_CameraLocker_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CameraLocker);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CameraLocker

extern float* Celeste_CameraLocker_UpwardMaxYOffset_HANDLER__(void);
/* public const */ #define Celeste_CameraLocker_UpwardMaxYOffset_REF__ (Celeste_CameraLocker_UpwardMaxYOffset_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CameraLocker

extern /* public */ void Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single(Celeste_CameraLocker* this__, Celeste_Level_CameraLockModes lockMode, float maxXOffset, float maxYOffset);
extern /* public override */ void Celeste_CameraLocker_EntityAdded__Monocle_Scene(Celeste_CameraLocker* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
