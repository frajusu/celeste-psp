// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct Celeste_IOverlayHandler Celeste_IOverlayHandler;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_IOverlayHandler_VTABLE_DECL___ Celeste_IOverlayHandler_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.IOverlayHandler

// [1-2-2] Interface VTable layout
struct Celeste_IOverlayHandler_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    Celeste_Overlay* (*get_Overlay)(void* this__);
    void (*set_Overlay__Celeste_Overlay)(void* this__, Celeste_Overlay* value);
};

// [1-1-2] Interface layout
/* public interface */ struct Celeste_IOverlayHandler
{
    Celeste_IOverlayHandler_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IOverlayHandler);

#endif

#ifdef __cplusplus
}
#endif
