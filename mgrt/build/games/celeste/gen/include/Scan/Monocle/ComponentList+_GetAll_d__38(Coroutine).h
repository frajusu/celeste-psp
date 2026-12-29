// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine_ Monocle_ComponentList__GetAll_d__38_Coroutine_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ComponentList+<GetAll>d__38(Coroutine)

// [1-1-2] Class layout
/* public sealed class */ struct Monocle_ComponentList__GetAll_d__38_Coroutine_
{
    Monocle_ComponentList__GetAll_d__38_Coroutine__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Coroutine__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Coroutine___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IEnumerator_Coroutine__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Coroutine___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    Monocle_Coroutine* __2__current;
    int32_t __l__initialThreadId;
    Monocle_ComponentList* __4__this;
    System_Collections_Generic_List_Component__Enumerator __7__wrap1;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_ComponentList__GetAll_d__38_Coroutine__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ComponentList__GetAll_d__38_Coroutine_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ComponentList+<GetAll>d__38(Coroutine)

extern /* private sealed */ void Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ bool Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ Monocle_Coroutine* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ void Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ System_Object* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Coroutine_* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* private sealed */ System_Collections_IEnumerator* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);
extern /* public sealed */ void Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);

#endif

#ifdef __cplusplus
}
#endif
