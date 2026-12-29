// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_VirtualAsset Monocle_VirtualAsset;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualAsset_VTABLE_DECL___ Monocle_VirtualAsset_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualAsset

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_VirtualAsset_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Dispose)(void* this__);
    void (*Reload)(void* this__);
    void (*Unload)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_VirtualAsset
{
    Monocle_VirtualAsset_VTABLE_DECL__* vptr0__;
    System_String* _Name_k__BackingField;
    int32_t Width;
    int32_t Height;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_VirtualAsset_VTABLE_DECL__ Monocle_VirtualAsset_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualAsset);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualAsset

extern /* public */ System_String* Monocle_VirtualAsset_get_Name(Monocle_VirtualAsset* this__);
extern /* internal */ void Monocle_VirtualAsset_set_Name__System_String(Monocle_VirtualAsset* this__, System_String* value);
extern /* internal virtual */ void Monocle_VirtualAsset_Unload(Monocle_VirtualAsset* this__);
extern /* internal virtual */ void Monocle_VirtualAsset_Reload(Monocle_VirtualAsset* this__);
extern /* public virtual */ void Monocle_VirtualAsset_Dispose(Monocle_VirtualAsset* this__);
extern /* protected */ void Monocle_VirtualAsset__ctor(Monocle_VirtualAsset* this__);

#endif

#ifdef __cplusplus
}
#endif
