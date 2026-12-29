// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Celeste_CollisionData Celeste_CollisionData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_CollisionData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CollisionData

// [1-1-2] Struct layout
/* public struct */ struct Celeste_CollisionData
{
    Microsoft_Xna_Framework_Vector2 Direction;
    Microsoft_Xna_Framework_Vector2 Moved;
    Microsoft_Xna_Framework_Vector2 TargetPosition;
    Celeste_Platform* Hit;
    Celeste_Solid* Pusher;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_CollisionData_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CollisionData);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CollisionData

extern Celeste_CollisionData* Celeste_CollisionData_Empty_HANDLER__(void);
/* public static readonly */ #define Celeste_CollisionData_Empty_REF__ (Celeste_CollisionData_Empty_HANDLER__())

#endif

#ifdef __cplusplus
}
#endif
