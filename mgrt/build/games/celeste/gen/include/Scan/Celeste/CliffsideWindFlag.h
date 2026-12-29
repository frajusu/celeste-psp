// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CliffsideWindFlag Celeste_CliffsideWindFlag;
/* private class */ typedef struct Celeste_CliffsideWindFlag_Segment Celeste_CliffsideWindFlag_Segment;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CliffsideWindFlag_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CliffsideWindFlag_Segment_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CliffsideWindFlag

// [1-1-2] Class layout
/* public class */ struct Celeste_CliffsideWindFlag
{
    Celeste_CliffsideWindFlag_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* segments;
    float sine;
    float random;
    int32_t sign;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CliffsideWindFlag_VTABLE_DECL__ Celeste_CliffsideWindFlag_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CliffsideWindFlag);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffsideWindFlag

extern /* private */ float Celeste_CliffsideWindFlag_get_wind(Celeste_CliffsideWindFlag* this__);
extern /* public */ void Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CliffsideWindFlag* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CliffsideWindFlag_Added__Monocle_Scene(Celeste_CliffsideWindFlag* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CliffsideWindFlag_Update(Celeste_CliffsideWindFlag* this__);
extern /* private */ float Celeste_CliffsideWindFlag_Sin__System_Single(Celeste_CliffsideWindFlag* this__, float timer);
extern /* private */ void Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean(Celeste_CliffsideWindFlag* this__, int32_t i, bool snap);
extern /* public override */ void Celeste_CliffsideWindFlag_Render(Celeste_CliffsideWindFlag* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CliffsideWindFlag.Segment

// [1-1-2] Class layout
/* private class */ struct Celeste_CliffsideWindFlag_Segment
{
    Celeste_CliffsideWindFlag_Segment_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector2 Offset;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CliffsideWindFlag_Segment_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CliffsideWindFlag_Segment);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffsideWindFlag.Segment

extern /* public */ void Celeste_CliffsideWindFlag_Segment__ctor(Celeste_CliffsideWindFlag_Segment* this__);

#endif

#ifdef __cplusplus
}
#endif
