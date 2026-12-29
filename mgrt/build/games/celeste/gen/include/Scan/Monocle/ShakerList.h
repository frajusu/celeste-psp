// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_ShakerList Monocle_ShakerList;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_ShakerList_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ShakerList

// [1-1-2] Class layout
/* public class */ struct Monocle_ShakerList
{
    Monocle_ShakerList_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Values;
    float Interval;
    float Timer;
    bool RemoveOnFinish;
    System_Action_Vector2___* OnShake;
    bool on;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_ShakerList_VTABLE_DECL__ Monocle_ShakerList_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ShakerList);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ShakerList

extern /* public */ bool Monocle_ShakerList_get_On(Monocle_ShakerList* this__);
extern /* public */ void Monocle_ShakerList_set_On__System_Boolean(Monocle_ShakerList* this__, bool value);
extern /* public */ void Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2___(Monocle_ShakerList* this__, int32_t length, bool on, System_Action_Vector2___* onShake);
extern /* public */ void Monocle_ShakerList__ctor__System_Int32_System_Single_System_Boolean_System_Action_Vector2___(Monocle_ShakerList* this__, int32_t length, float time, bool removeOnFinish, System_Action_Vector2___* onShake);
extern /* public */ Monocle_ShakerList* Monocle_ShakerList_ShakeFor__System_Single_System_Boolean(Monocle_ShakerList* this__, float seconds, bool removeOnFinish);
extern /* public override */ void Monocle_ShakerList_Update(Monocle_ShakerList* this__);

#endif

#ifdef __cplusplus
}
#endif
