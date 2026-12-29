// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_ComponentList_LockModes;
/* public class */ typedef struct Monocle_ComponentList Monocle_ComponentList;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_ComponentList_LockModes_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_ComponentList_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ComponentList.LockModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_ComponentList_LockModes Monocle_ComponentList_LockModes_Open = 0;
/* public enum */ static const Monocle_ComponentList_LockModes Monocle_ComponentList_LockModes_Locked = 1;
/* public enum */ static const Monocle_ComponentList_LockModes Monocle_ComponentList_LockModes_Error = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_ComponentList_LockModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ComponentList_LockModes);

////////////////////////////////////////////////////////////
// [1] Monocle.ComponentList

// [1-1-2] Class layout
/* public class */ struct Monocle_ComponentList
{
    Monocle_ComponentList_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_Component_* components;
    System_Collections_Generic_List_Component_* toAdd;
    System_Collections_Generic_List_Component_* toRemove;
    System_Collections_Generic_HashSet_Component_* current;
    System_Collections_Generic_HashSet_Component_* adding;
    System_Collections_Generic_HashSet_Component_* removing;
    Monocle_ComponentList_LockModes lockMode;
    Monocle_Entity* _Entity_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_ComponentList_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ComponentList);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ComponentList

extern /* public */ Monocle_Entity* Monocle_ComponentList_get_Entity(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_set_Entity__Monocle_Entity(Monocle_ComponentList* this__, Monocle_Entity* value);
extern /* internal */ Monocle_ComponentList_LockModes Monocle_ComponentList_get_LockMode(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_set_LockMode__Monocle_ComponentList_LockModes(Monocle_ComponentList* this__, Monocle_ComponentList_LockModes value);
extern /* public */ int32_t Monocle_ComponentList_get_Count(Monocle_ComponentList* this__);
extern /* internal */ bool Monocle_ComponentList_get_PendingAdds(Monocle_ComponentList* this__);
extern /* public */ Monocle_Component* Monocle_ComponentList_get_Item__System_Int32(Monocle_ComponentList* this__, int32_t index);
extern /* internal */ void Monocle_ComponentList__ctor__Monocle_Entity(Monocle_ComponentList* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_ComponentList_Add__Monocle_Component(Monocle_ComponentList* this__, Monocle_Component* component);
extern /* public */ void Monocle_ComponentList_Remove__Monocle_Component(Monocle_ComponentList* this__, Monocle_Component* component);
extern /* public */ void Monocle_ComponentList_Add__System_Collections_Generic_IEnumerable_Component_(Monocle_ComponentList* this__, System_Collections_Generic_IEnumerable_Component_* components);
extern /* public */ void Monocle_ComponentList_Remove__System_Collections_Generic_IEnumerable_Component_(Monocle_ComponentList* this__, System_Collections_Generic_IEnumerable_Component_* components);
extern /* public */ void Monocle_ComponentList_Add__System_Array__Monocle_Component(Monocle_ComponentList* this__, il2c_arraytype(Monocle_Component)* components);
extern /* public */ void Monocle_ComponentList_Remove__System_Array__Monocle_Component(Monocle_ComponentList* this__, il2c_arraytype(Monocle_Component)* components);
extern /* public sealed */ System_Collections_Generic_IEnumerator_Component_* Monocle_ComponentList_GetEnumerator(Monocle_ComponentList* this__);
extern /* private sealed */ System_Collections_IEnumerator* Monocle_ComponentList_System_Collections_IEnumerable_GetEnumerator(Monocle_ComponentList* this__);
extern /* public */ il2c_arraytype(Monocle_Component)* Monocle_ComponentList_ToArray(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_Update(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_Render(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_DebugRender__Monocle_Camera(Monocle_ComponentList* this__, Monocle_Camera* camera);
extern /* internal */ void Monocle_ComponentList_HandleGraphicsReset(Monocle_ComponentList* this__);
extern /* internal */ void Monocle_ComponentList_HandleGraphicsCreate(Monocle_ComponentList* this__);
extern /* public */ Celeste_SolidOnInvinciblePlayer* Monocle_ComponentList_Get_SolidOnInvinciblePlayer_(Monocle_ComponentList* this__);
extern /* public */ System_Collections_Generic_IEnumerable_Image_* Monocle_ComponentList_GetAll_Image_(Monocle_ComponentList* this__);
extern /* public */ System_Collections_Generic_IEnumerable_Coroutine_* Monocle_ComponentList_GetAll_Coroutine_(Monocle_ComponentList* this__);
extern /* public */ Celeste_PlayerSprite* Monocle_ComponentList_Get_PlayerSprite_(Monocle_ComponentList* this__);
extern /* public */ Monocle_Sprite* Monocle_ComponentList_Get_Sprite_(Monocle_ComponentList* this__);
extern /* public */ Celeste_PlayerHair* Monocle_ComponentList_Get_PlayerHair_(Monocle_ComponentList* this__);

#endif

#ifdef __cplusplus
}
#endif
