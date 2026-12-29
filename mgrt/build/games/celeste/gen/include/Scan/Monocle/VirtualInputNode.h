// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_VirtualInputNode Monocle_VirtualInputNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualInputNode_VTABLE_DECL___ Monocle_VirtualInputNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualInputNode

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_VirtualInputNode_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_VirtualInputNode
{
    Monocle_VirtualInputNode_VTABLE_DECL__* vptr0__;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_VirtualInputNode_VTABLE_DECL__ Monocle_VirtualInputNode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualInputNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualInputNode

extern /* public virtual */ void Monocle_VirtualInputNode_Update(Monocle_VirtualInputNode* this__);
extern /* protected */ void Monocle_VirtualInputNode__ctor(Monocle_VirtualInputNode* this__);

#endif

#ifdef __cplusplus
}
#endif
