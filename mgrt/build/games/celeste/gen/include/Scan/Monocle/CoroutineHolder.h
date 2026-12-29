// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_CoroutineHolder Monocle_CoroutineHolder;
/* private class */ typedef struct Monocle_CoroutineHolder_CoroutineData Monocle_CoroutineHolder_CoroutineData;
/* private sealed class */ typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9 Monocle_CoroutineHolder__WaitForFrames_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_CoroutineHolder_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_CoroutineHolder_CoroutineData_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_CoroutineHolder__WaitForFrames_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.CoroutineHolder

// [1-1-2] Class layout
/* public class */ struct Monocle_CoroutineHolder
{
    Monocle_CoroutineHolder_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Collections_Generic_List_CoroutineHolder_CoroutineData_* coroutineList;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_* toRemove;
    int32_t nextID;
    bool isRunning;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_CoroutineHolder_VTABLE_DECL__ Monocle_CoroutineHolder_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_CoroutineHolder);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CoroutineHolder

extern /* public */ void Monocle_CoroutineHolder__ctor(Monocle_CoroutineHolder* this__);
extern /* public override */ void Monocle_CoroutineHolder_Update(Monocle_CoroutineHolder* this__);
extern /* public */ void Monocle_CoroutineHolder_EndCoroutine__System_Int32(Monocle_CoroutineHolder* this__, int32_t id);
extern /* public */ int32_t Monocle_CoroutineHolder_StartCoroutine__System_Collections_IEnumerator(Monocle_CoroutineHolder* this__, System_Collections_IEnumerator* functionCall);
extern /* public static */ System_Collections_IEnumerator* Monocle_CoroutineHolder_WaitForFrames__System_Int32(int32_t frames);

////////////////////////////////////////////////////////////
// [1] Monocle.CoroutineHolder.CoroutineData

// [1-1-2] Class layout
/* private class */ struct Monocle_CoroutineHolder_CoroutineData
{
    Monocle_CoroutineHolder_CoroutineData_VTABLE_DECL__* vptr0__;
    int32_t ID;
    System_Collections_Generic_Stack_IEnumerator_* Data;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_CoroutineHolder_CoroutineData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_CoroutineHolder_CoroutineData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CoroutineHolder.CoroutineData

extern /* public */ void Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator(Monocle_CoroutineHolder_CoroutineData* this__, int32_t id, System_Collections_IEnumerator* functionCall);

////////////////////////////////////////////////////////////
// [1] Monocle.CoroutineHolder.<WaitForFrames>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_CoroutineHolder__WaitForFrames_d__9
{
    Monocle_CoroutineHolder__WaitForFrames_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    int32_t frames;
    int32_t _i_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_CoroutineHolder__WaitForFrames_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_CoroutineHolder__WaitForFrames_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CoroutineHolder.<WaitForFrames>d__9

extern /* public sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32(Monocle_CoroutineHolder__WaitForFrames_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9_System_IDisposable_Dispose(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ bool Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
