// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_MatchCollection System_Text_RegularExpressions_MatchCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_MatchCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.MatchCollection

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_MatchCollection
{
    System_Text_RegularExpressions_MatchCollection_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Match__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Match___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_Match_* _matches;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Text_RegularExpressions_MatchCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_MatchCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.MatchCollection

extern /* public sealed */ System_Collections_IEnumerator* System_Text_RegularExpressions_MatchCollection_GetEnumerator(System_Text_RegularExpressions_MatchCollection* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Match_* System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator(System_Text_RegularExpressions_MatchCollection* this__);
extern /* public */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32(System_Text_RegularExpressions_MatchCollection* this__, int32_t i);
extern /* public */ int32_t System_Text_RegularExpressions_MatchCollection_get_Count(System_Text_RegularExpressions_MatchCollection* this__);
extern /* internal */ void System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match_(System_Text_RegularExpressions_MatchCollection* this__, System_Collections_Generic_List_Match_* matches);

#endif

#ifdef __cplusplus
}
#endif
