// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct Microsoft_Xna_Framework_IUpdateable Microsoft_Xna_Framework_IUpdateable;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_IUpdateable_VTABLE_DECL___ Microsoft_Xna_Framework_IUpdateable_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.IUpdateable

// [1-2-2] Interface VTable layout
struct Microsoft_Xna_Framework_IUpdateable_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*add_EnabledChanged__System_EventHandler_EventArgs_)(void* this__, System_EventHandler_EventArgs_* value);
    void (*add_UpdateOrderChanged__System_EventHandler_EventArgs_)(void* this__, System_EventHandler_EventArgs_* value);
    bool (*get_Enabled)(void* this__);
    int32_t (*get_UpdateOrder)(void* this__);
    void (*remove_EnabledChanged__System_EventHandler_EventArgs_)(void* this__, System_EventHandler_EventArgs_* value);
    void (*remove_UpdateOrderChanged__System_EventHandler_EventArgs_)(void* this__, System_EventHandler_EventArgs_* value);
    void (*Update__Microsoft_Xna_Framework_GameTime)(void* this__, Microsoft_Xna_Framework_GameTime* gameTime);
};

// [1-1-2] Interface layout
/* public interface */ struct Microsoft_Xna_Framework_IUpdateable
{
    Microsoft_Xna_Framework_IUpdateable_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_IUpdateable);

#endif

#ifdef __cplusplus
}
#endif
