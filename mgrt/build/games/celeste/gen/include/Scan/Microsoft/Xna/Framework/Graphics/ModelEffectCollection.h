// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_ModelEffectCollection Microsoft_Xna_Framework_Graphics_ModelEffectCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Collections_ObjectModel_ReadOnlyCollection_Effect__VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelEffectCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.ModelEffectCollection

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_ModelEffectCollection
{
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Effect___;
    System_Collections_Generic_ICollection_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Effect___;
    System_Collections_Generic_IEnumerable_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Effect___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Effect___;
    System_Collections_Generic_IReadOnlyCollection_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Effect___;
    System_Collections_Generic_IList_Effect_* baseField6__;
    System_Collections_Generic_List_Effect_* _effects;
};

// [1-5-1] VTable (Same as System.Collections.ObjectModel.ReadOnlyCollection(Effect))
#define Microsoft_Xna_Framework_Graphics_ModelEffectCollection_VTABLE__ System_Collections_ObjectModel_ReadOnlyCollection_Effect__VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_ModelEffectCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.ModelEffectCollection

extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect_(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, System_Collections_Generic_List_Effect_* list);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, Microsoft_Xna_Framework_Graphics_Effect* item);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelEffectCollection* this__, Microsoft_Xna_Framework_Graphics_Effect* item);

#endif

#ifdef __cplusplus
}
#endif
