// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_GroupCollection System_Text_RegularExpressions_GroupCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_GroupCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.GroupCollection

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_GroupCollection
{
    System_Text_RegularExpressions_GroupCollection_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Group__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Group___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Text_RegularExpressions_Group)* _groups;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Text_RegularExpressions_GroupCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_GroupCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.GroupCollection

extern /* public sealed */ System_Collections_Generic_IEnumerator_Group_* System_Text_RegularExpressions_GroupCollection_GetEnumerator(System_Text_RegularExpressions_GroupCollection* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Text_RegularExpressions_GroupCollection_System_Collections_IEnumerable_GetEnumerator(System_Text_RegularExpressions_GroupCollection* this__);
extern /* public */ System_Text_RegularExpressions_Group* System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(System_Text_RegularExpressions_GroupCollection* this__, int32_t groupnum);
extern /* internal */ void System_Text_RegularExpressions_GroupCollection__ctor__System_Array__System_Text_RegularExpressions_Group(System_Text_RegularExpressions_GroupCollection* this__, il2c_arraytype(System_Text_RegularExpressions_Group)* groups);

#endif

#ifdef __cplusplus
}
#endif
