// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SpawnerAttribute Celeste_SpawnerAttribute;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Attribute_VTABLE_DECL___ Celeste_SpawnerAttribute_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SpawnerAttribute

// [1-1-2] Class layout
/* public class */ struct Celeste_SpawnerAttribute
{
    Celeste_SpawnerAttribute_VTABLE_DECL__* vptr0__;
    System_String* Name;
};

// [1-5-1] VTable (Same as System.Attribute)
#define Celeste_SpawnerAttribute_VTABLE__ System_Attribute_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SpawnerAttribute);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpawnerAttribute

extern /* public */ void Celeste_SpawnerAttribute__ctor__System_String(Celeste_SpawnerAttribute* this__, System_String* name);

#endif

#ifdef __cplusplus
}
#endif
