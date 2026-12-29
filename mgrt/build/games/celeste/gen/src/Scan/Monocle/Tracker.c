// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tracker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tracker

extern System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedEntityTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__TrackedEntityTypes_k__BackingField_REF__ (Monocle_Tracker__TrackedEntityTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedComponentTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__TrackedComponentTypes_k__BackingField_REF__ (Monocle_Tracker__TrackedComponentTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredEntityTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__StoredEntityTypes_k__BackingField_REF__ (Monocle_Tracker__StoredEntityTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredComponentTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__StoredComponentTypes_k__BackingField_REF__ (Monocle_Tracker__StoredComponentTypes_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tracker

extern /* private static */ void Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value);
extern /* private static */ void Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value);
extern /* private static */ void Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value);
extern /* private static */ void Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value);
extern /* private */ void Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Entity__* value);
extern /* private */ void Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Component__* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Tracker_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Type_List_Type__* _TrackedEntityTypes_k__BackingField;
    System_Collections_Generic_Dictionary_Type_List_Type__* _TrackedComponentTypes_k__BackingField;
    System_Collections_Generic_HashSet_Type_* _StoredEntityTypes_k__BackingField;
    System_Collections_Generic_HashSet_Type_* _StoredComponentTypes_k__BackingField;
} Monocle_Tracker_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Tracker__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__, &Monocle_Tracker_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedEntityTypes_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tracker__TryIntialize__();
    }
    return &Monocle_Tracker_STATIC_FIELDS__._TrackedEntityTypes_k__BackingField;
}

System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedComponentTypes_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tracker__TryIntialize__();
    }
    return &Monocle_Tracker_STATIC_FIELDS__._TrackedComponentTypes_k__BackingField;
}

System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredEntityTypes_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tracker__TryIntialize__();
    }
    return &Monocle_Tracker_STATIC_FIELDS__._StoredEntityTypes_k__BackingField;
}

System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredComponentTypes_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tracker_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tracker__TryIntialize__();
    }
    return &Monocle_Tracker_STATIC_FIELDS__._StoredComponentTypes_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tracker

///////////////////////////////////////
// [3] Monocle.Tracker.get_TrackedEntityTypes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_TrackedEntityTypes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_get_TrackedEntityTypes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Type_List_Type__* Monocle_Tracker_get_TrackedEntityTypes(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_TrackedEntityTypes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string720__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_TrackedEntityTypes(System.Collections.Generic.Dictionary(Type,List(Type)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Type_List_Type__* stack0_0__;
} Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Tracker__TrackedEntityTypes_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.get_TrackedComponentTypes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_TrackedComponentTypes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_get_TrackedComponentTypes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Type_List_Type__* Monocle_Tracker_get_TrackedComponentTypes(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_TrackedComponentTypes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string721__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_TrackedComponentTypes(System.Collections.Generic.Dictionary(Type,List(Type)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Type_List_Type__* stack0_0__;
} Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Tracker__TrackedComponentTypes_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.get_StoredEntityTypes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_StoredEntityTypes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_get_StoredEntityTypes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_HashSet_Type_* Monocle_Tracker_get_StoredEntityTypes(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_StoredEntityTypes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string722__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_StoredEntityTypes(System.Collections.Generic.HashSet(Type))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_Type_* stack0_0__;
} Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Tracker__StoredEntityTypes_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.get_StoredComponentTypes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_StoredComponentTypes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_get_StoredComponentTypes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_HashSet_Type_* Monocle_Tracker_get_StoredComponentTypes(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_StoredComponentTypes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string723__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_StoredComponentTypes(System.Collections.Generic.HashSet(Type))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_Type_* stack0_0__;
} Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Tracker__StoredComponentTypes_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.get_Entities()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_Entities_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack0_1__;
} Monocle_Tracker_get_Entities_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Type_List_Entity__* Monocle_Tracker_get_Entities(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_Entities_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Entities_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_Entities(System.Collections.Generic.Dictionary(Type,List(Entity)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack1_0__;
} Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Entity__* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity___EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Entities_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.get_Components()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_get_Components_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack0_1__;
} Monocle_Tracker_get_Components_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Type_List_Component__* Monocle_Tracker_get_Components(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_get_Components_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Components_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.set_Components(System.Collections.Generic.Dictionary(Type,List(Component)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack1_0__;
} Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Component__* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component___EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Components_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Type_List_Type__* stack0_0__;
    System_Collections_Generic_HashSet_Type_* stack0_1__;
} Monocle_Tracker_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_Initialize(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_List_Type__);
    System_Collections_Generic_Dictionary_Type_List_Type____ctor(frame__.stack0_0__);
    Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type__(frame__.stack0_0__);
    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_List_Type__);
    System_Collections_Generic_Dictionary_Type_List_Type____ctor(frame__.stack0_0__);
    Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type__(frame__.stack0_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Type_);
    System_Collections_Generic_HashSet_Type___ctor(frame__.stack0_1__);
    Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type_(frame__.stack0_1__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Type_);
    System_Collections_Generic_HashSet_Type___ctor(frame__.stack0_1__);
    Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type_(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack1_0__;
    System_Collections_Generic_List_Component_* stack1_1__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack1_2__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack1_3__;
} Monocle_Tracker__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker__ctor(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_0__);
    frame__.stack0_0__->allEntities = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor(frame__.stack1_1__);
    frame__.stack0_0__->allComponents = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_List_Entity__);
    System_Collections_Generic_Dictionary_Type_List_Entity____ctor(frame__.stack1_2__);
    Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity__(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_List_Component__);
    System_Collections_Generic_Dictionary_Type_List_Component____ctor(frame__.stack1_3__);
    Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component__(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntityList(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntityList__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_0__;
    Monocle_Tracker* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
    Monocle_Entity* stack1_4__;
    System_Collections_Generic_List_Entity_* stack2_1__;
} Monocle_Tracker_GetEntityList__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntityList__System_Type(Monocle_Tracker* this__, System_Type* type)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    int32_t stack1_3__;
    System_Collections_Generic_List_Entity_** stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntityList__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = type;
    stack2_0__ = &frame__.list;
    stack0_2__ = System_Collections_Generic_Dictionary_Type_List_Entity___TryGetValue__System_Type_System_Collections_Generic_List_Entity__REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_005f;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack0_3__);
    frame__.list = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0044;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->allEntities;
    stack1_3__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.stack1_0__ = type;
    stack0_2__ = Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type((System_Object*)frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->allEntities;
    stack2_2__ = i;
    frame__.stack1_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_2__, stack2_2__);
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_3__, frame__.stack1_4__);
IL_0040:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_0044:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->allEntities;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = type;
    frame__.stack2_1__ = frame__.list;
    System_Collections_Generic_Dictionary_Type_List_Entity___set_Item__System_Type_System_Collections_Generic_List_Entity_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
IL_005f:
    frame__.stack0_3__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponentList(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponentList__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* list;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack0_1__;
    System_Collections_Generic_List_Component_* stack0_3__;
    Monocle_Component* stack0_5__;
    System_Type* stack1_0__;
    Monocle_Tracker* stack1_1__;
    System_Collections_Generic_List_Component_* stack1_2__;
    Monocle_Component* stack1_4__;
    System_Collections_Generic_List_Component_* stack2_1__;
} Monocle_Tracker_GetComponentList__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponentList__System_Type(Monocle_Tracker* this__, System_Type* type)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    int32_t stack1_3__;
    System_Collections_Generic_List_Component_** stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponentList__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = type;
    stack2_0__ = &frame__.list;
    stack0_2__ = System_Collections_Generic_Dictionary_Type_List_Component___TryGetValue__System_Type_System_Collections_Generic_List_Component__REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_005f;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor(frame__.stack0_3__);
    frame__.list = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0044;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->allComponents;
    stack1_3__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.stack1_0__ = type;
    stack0_2__ = Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type((System_Object*)frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->allComponents;
    stack2_2__ = i;
    frame__.stack1_4__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack1_2__, stack2_2__);
    System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_3__, frame__.stack1_4__);
IL_0040:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_0044:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->allComponents;
    stack1_3__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = type;
    frame__.stack2_1__ = frame__.list;
    System_Collections_Generic_Dictionary_Type_List_Component___set_Item__System_Type_System_Collections_Generic_List_Component_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
IL_005f:
    frame__.stack0_3__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.EntityAdded(Monocle.Entity)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Tracker_EntityAdded__Monocle_Entity_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_EntityAdded__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack0_2__;
    Monocle_Entity* stack0_7__;
    Monocle_Entity* stack1_0__;
    System_Type* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE pair_type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Entity__* pair_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Entity__* stack0_6___value_ptr__;
} Monocle_Tracker_EntityAdded__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_EntityAdded__Monocle_Entity(Monocle_Tracker* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_Type_List_Entity__ pair;
    memset((void*)&pair, 0x00, sizeof pair);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_KeyValuePair_Type_List_Entity__ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_Type_List_Entity__* stack0_8__;
    System_Collections_Generic_KeyValuePair_Type_List_Entity__* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_EntityAdded__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 4, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Entity__), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Entity__), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.pair_value_ptr__ = &pair;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->allEntities;
    frame__.stack1_0__ = entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Tracker_get_Entities(frame__.stack0_0__);
    stack0_3__ = System_Collections_Generic_Dictionary_Type_List_Entity___GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_Tracker_EntityAdded__Monocle_Entity_ExceptionFilter0__)
    {
        goto IL_003e;
    IL_001a:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_get_Current(stack0_4__);
        pair = stack0_6__;
        frame__.stack0_7__ = entity;
        stack1_1__ = &pair;
        frame__.stack1_2__ = System_Collections_Generic_KeyValuePair_Type_List_Entity___get_Key(stack1_1__);
        stack0_5__ = Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type((System_Object*)frame__.stack0_7__, frame__.stack1_2__);
        if (stack0_5__ == false) goto IL_003e;
        stack0_8__ = &pair;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_Type_List_Entity___get_Value(stack0_8__);
        frame__.stack1_0__ = entity;
        System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    IL_003e:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_001a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0057);
    }
    il2c_end_try(nest0);
IL_0057:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.EntityRemoved(Monocle.Entity)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Tracker_EntityRemoved__Monocle_Entity_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_EntityRemoved__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* stack0_3__;
    Monocle_Entity* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE pair_type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Entity__* pair_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Entity__* stack0_6___value_ptr__;
} Monocle_Tracker_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_EntityRemoved__Monocle_Entity(Monocle_Tracker* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_Type_List_Entity__ pair;
    memset((void*)&pair, 0x00, sizeof pair);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator* stack0_5__;
    System_Collections_Generic_KeyValuePair_Type_List_Entity__ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_Type_List_Entity__* stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Entity__), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Entity__), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.pair_value_ptr__ = &pair;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->allEntities;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_List_Entity__Remove__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Tracker_get_Entities(frame__.stack0_0__);
    stack0_4__ = System_Collections_Generic_Dictionary_Type_List_Entity___GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Monocle_Tracker_EntityRemoved__Monocle_Entity_ExceptionFilter0__)
    {
        goto IL_0031;
    IL_001b:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_get_Current(stack0_5__);
        pair = stack0_6__;
        stack0_7__ = &pair;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_Type_List_Entity___get_Value(stack0_7__);
        frame__.stack1_0__ = entity;
        stack0_2__ = System_Collections_Generic_List_Entity__Remove__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    IL_0031:
        stack0_5__ = &local0__;
        stack0_2__ = System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_MoveNext(stack0_5__);
        if (stack0_2__ != false) goto IL_001b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_Dictionary_Type_List_Entity___Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004a);
    }
    il2c_end_try(nest0);
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.ComponentAdded(Monocle.Component)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Tracker_ComponentAdded__Monocle_Component_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_ComponentAdded__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack0_2__;
    Monocle_Component* stack0_7__;
    Monocle_Component* stack1_0__;
    System_Type* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE pair_type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Component__* pair_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Component__* stack0_6___value_ptr__;
} Monocle_Tracker_ComponentAdded__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_ComponentAdded__Monocle_Component(Monocle_Tracker* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_Type_List_Component___Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_Type_List_Component__ pair;
    memset((void*)&pair, 0x00, sizeof pair);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Type_List_Component___Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_KeyValuePair_Type_List_Component__ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_Type_List_Component__* stack0_8__;
    System_Collections_Generic_KeyValuePair_Type_List_Component__* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_ComponentAdded__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 4, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Component___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Component__), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Component___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Component__), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.pair_value_ptr__ = &pair;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->allComponents;
    frame__.stack1_0__ = component;
    System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Tracker_get_Components(frame__.stack0_0__);
    stack0_3__ = System_Collections_Generic_Dictionary_Type_List_Component___GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_Tracker_ComponentAdded__Monocle_Component_ExceptionFilter0__)
    {
        goto IL_003e;
    IL_001a:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_get_Current(stack0_4__);
        pair = stack0_6__;
        frame__.stack0_7__ = component;
        stack1_1__ = &pair;
        frame__.stack1_2__ = System_Collections_Generic_KeyValuePair_Type_List_Component___get_Key(stack1_1__);
        stack0_5__ = Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type((System_Object*)frame__.stack0_7__, frame__.stack1_2__);
        if (stack0_5__ == false) goto IL_003e;
        stack0_8__ = &pair;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_Type_List_Component___get_Value(stack0_8__);
        frame__.stack1_0__ = component;
        System_Collections_Generic_List_Component__Add__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    IL_003e:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_001a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0057);
    }
    il2c_end_try(nest0);
IL_0057:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.ComponentRemoved(Monocle.Component)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Tracker_ComponentRemoved__Monocle_Component_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_ComponentRemoved__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Collections_Generic_Dictionary_Type_List_Component__* stack0_3__;
    Monocle_Component* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE pair_type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Component__* pair_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_Type_List_Component__* stack0_6___value_ptr__;
} Monocle_Tracker_ComponentRemoved__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_ComponentRemoved__Monocle_Component(Monocle_Tracker* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_Type_List_Component___Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_Type_List_Component__ pair;
    memset((void*)&pair, 0x00, sizeof pair);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_Dictionary_Type_List_Component___Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_Dictionary_Type_List_Component___Enumerator* stack0_5__;
    System_Collections_Generic_KeyValuePair_Type_List_Component__ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_Type_List_Component__* stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_ComponentRemoved__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Component___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Component__), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_List_Component___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_List_Component__), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.pair_value_ptr__ = &pair;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->allComponents;
    frame__.stack1_0__ = component;
    stack0_2__ = System_Collections_Generic_List_Component__Remove__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Tracker_get_Components(frame__.stack0_0__);
    stack0_4__ = System_Collections_Generic_Dictionary_Type_List_Component___GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Monocle_Tracker_ComponentRemoved__Monocle_Component_ExceptionFilter0__)
    {
        goto IL_0031;
    IL_001b:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_get_Current(stack0_5__);
        pair = stack0_6__;
        stack0_7__ = &pair;
        frame__.stack0_1__ = System_Collections_Generic_KeyValuePair_Type_List_Component___get_Value(stack0_7__);
        frame__.stack1_0__ = component;
        stack0_2__ = System_Collections_Generic_List_Component__Remove__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    IL_0031:
        stack0_5__ = &local0__;
        stack0_2__ = System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_MoveNext(stack0_5__);
        if (stack0_2__ != false) goto IL_001b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_Dictionary_Type_List_Component___Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004a);
    }
    il2c_end_try(nest0);
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.LogEntities()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_LogEntities_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_LogEntities_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_LogEntities(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_LogEntities_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string724__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.LogComponents()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_LogComponents_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tracker_LogComponents_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tracker_LogComponents(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_LogComponents_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string725__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(StrawberrySeed)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_StrawberrySeed__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_StrawberrySeed__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_StrawberrySeed_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_StrawberrySeed__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_StrawberrySeed);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(WindMover)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_WindMover__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_WindMover__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_WindMover_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_WindMover__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_WindMover);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(Player)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Player* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_Player* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_Tracker_GetEntity_Player_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Player** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Player*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Player);
    frame__.stack0_4__ = (Celeste_Player*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(HeartGem)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_HeartGem__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_HeartGem* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_HeartGem* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_HeartGem__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_HeartGem* Monocle_Tracker_GetEntity_HeartGem_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_HeartGem** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_HeartGem__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_HeartGem);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_HeartGem*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_HeartGem);
    frame__.stack0_4__ = (Celeste_HeartGem*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(TrailManager+Snapshot)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_TrailManager_Snapshot__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_TrailManager_Snapshot__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TrailManager_Snapshot_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_TrailManager_Snapshot__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TrailManager_Snapshot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(SlashFx)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_SlashFx__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_SlashFx__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SlashFx_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_SlashFx__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SlashFx);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(SpeedRing)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_SpeedRing__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_SpeedRing__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SpeedRing_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_SpeedRing__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SpeedRing);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(WaterInteraction)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_WaterInteraction__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_WaterInteraction__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_WaterInteraction_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_WaterInteraction__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_WaterInteraction);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(TrailManager)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_TrailManager__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_TrailManager* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_TrailManager* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_TrailManager__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TrailManager* Monocle_Tracker_GetEntity_TrailManager_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_TrailManager** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_TrailManager__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TrailManager);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_TrailManager*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_TrailManager);
    frame__.stack0_4__ = (Celeste_TrailManager*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(TileInterceptor)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_TileInterceptor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_TileInterceptor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_TileInterceptor_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_TileInterceptor__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TileInterceptor);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(TheoCrystal)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_TheoCrystal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_TheoCrystal* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_TheoCrystal* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_TheoCrystal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TheoCrystal* Monocle_Tracker_GetEntity_TheoCrystal_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_TheoCrystal** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_TheoCrystal__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TheoCrystal);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_TheoCrystal*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoCrystal);
    frame__.stack0_4__ = (Celeste_TheoCrystal*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(TheoCrystal)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_TheoCrystal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_TheoCrystal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TheoCrystal_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_TheoCrystal__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TheoCrystal);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(Textbox)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_Textbox__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Textbox* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_Textbox* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_Textbox__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Textbox* Monocle_Tracker_GetEntity_Textbox_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Textbox** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_Textbox__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Textbox);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Textbox*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Textbox);
    frame__.stack0_4__ = (Celeste_Textbox*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponent(Switch)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponent_Switch__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* local0__;
    Celeste_Switch* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Celeste_Switch* stack0_4__;
    Monocle_Component* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponent_Switch__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Switch* Monocle_Tracker_GetComponent_Switch_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Switch** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponent_Switch__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Switch);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Switch*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Switch);
    frame__.stack0_4__ = (Celeste_Switch*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(Switch)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_Switch__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_Switch__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Switch_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_Switch__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Switch);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.CountEntities(StrawberrySeed)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_CountEntities_StrawberrySeed__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_CountEntities_StrawberrySeed__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tracker_CountEntities_StrawberrySeed_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_CountEntities_StrawberrySeed__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_StrawberrySeed);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(StrawberryPoints)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_StrawberryPoints__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_StrawberryPoints__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_StrawberryPoints_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_StrawberryPoints__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_StrawberryPoints);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(StarJumpController)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_StarJumpController__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_StarJumpController* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_StarJumpController* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_StarJumpController__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_StarJumpController* Monocle_Tracker_GetEntity_StarJumpController_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_StarJumpController** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_StarJumpController__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_StarJumpController);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_StarJumpController*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_StarJumpController);
    frame__.stack0_4__ = (Celeste_StarJumpController*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(StaticMover)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_StaticMover__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_StaticMover__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_StaticMover_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_StaticMover__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_StaticMover);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Actor)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Actor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Actor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Actor_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Actor__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Actor);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Player)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Player_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Seeker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Seeker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Seeker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Seeker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Seeker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Seeker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.CountEntities(Seeker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_CountEntities_Seeker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_CountEntities_Seeker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tracker_CountEntities_Seeker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_CountEntities_Seeker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Seeker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(SeekerBarrierRenderer)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_SeekerBarrierRenderer__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_SeekerBarrierRenderer* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_SeekerBarrierRenderer* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_SeekerBarrierRenderer__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SeekerBarrierRenderer* Monocle_Tracker_GetEntity_SeekerBarrierRenderer_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_SeekerBarrierRenderer** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_SeekerBarrierRenderer__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SeekerBarrierRenderer);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_SeekerBarrierRenderer*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_SeekerBarrierRenderer);
    frame__.stack0_4__ = (Celeste_SeekerBarrierRenderer*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(SeekerBarrier)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_SeekerBarrier__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_SeekerBarrier__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SeekerBarrier_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_SeekerBarrier__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SeekerBarrier);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(SeekerCollider)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_SeekerCollider__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_SeekerCollider__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SeekerCollider_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_SeekerCollider__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SeekerCollider);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(TempleCrackedBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_TempleCrackedBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_TempleCrackedBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TempleCrackedBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_TempleCrackedBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TempleCrackedBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(TouchSwitch)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_TouchSwitch__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_TouchSwitch__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TouchSwitch_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_TouchSwitch__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TouchSwitch);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CrumbleWallOnRumble)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CrumbleWallOnRumble__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CrumbleWallOnRumble__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CrumbleWallOnRumble_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CrumbleWallOnRumble__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CrumbleWallOnRumble);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(FinalBoss)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_FinalBoss__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_FinalBoss* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_FinalBoss* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_FinalBoss__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBoss* Monocle_Tracker_GetEntity_FinalBoss_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_FinalBoss** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_FinalBoss__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBoss);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_FinalBoss*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_FinalBoss);
    frame__.stack0_4__ = (Celeste_FinalBoss*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FloatingDebris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FloatingDebris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FloatingDebris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FloatingDebris_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FloatingDebris__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FloatingDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(PufferCollider)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_PufferCollider__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_PufferCollider__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PufferCollider_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_PufferCollider__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_PufferCollider);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponent(CameraLocker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponent_CameraLocker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* local0__;
    Celeste_CameraLocker* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    Celeste_CameraLocker* stack0_4__;
    Monocle_Component* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponent_CameraLocker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CameraLocker* Monocle_Tracker_GetComponent_CameraLocker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_CameraLocker** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponent_CameraLocker__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CameraLocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_CameraLocker*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_CameraLocker);
    frame__.stack0_4__ = (Celeste_CameraLocker*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Killbox)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Killbox__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Killbox__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Killbox_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Killbox__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Killbox);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(SafeGroundBlocker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_SafeGroundBlocker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_SafeGroundBlocker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SafeGroundBlocker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_SafeGroundBlocker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SafeGroundBlocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Trigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Trigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Trigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Trigger_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Trigger__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Trigger);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(PlayerCollider)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_PlayerCollider__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_PlayerCollider__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PlayerCollider_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_PlayerCollider__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_PlayerCollider);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Platform)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Platform_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Platform);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Spikes)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Spikes__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Spikes__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Spikes_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Spikes__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Spikes);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(Lookout)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_Lookout__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Lookout* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_Lookout* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_Lookout__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Lookout* Monocle_Tracker_GetEntity_Lookout_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Lookout** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_Lookout__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Lookout);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Lookout*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Lookout);
    frame__.stack0_4__ = (Celeste_Lookout*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(Holdable)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_Holdable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_Holdable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Holdable_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_Holdable__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Holdable);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(WallBooster)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_WallBooster__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_WallBooster__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_WallBooster_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_WallBooster__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_WallBooster);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(LedgeBlocker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_LedgeBlocker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_LedgeBlocker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_LedgeBlocker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_LedgeBlocker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_LedgeBlocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(DashListener)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_DashListener__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_DashListener__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_DashListener_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_DashListener__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_DashListener);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(PlayerDashAssist)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_PlayerDashAssist__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_PlayerDashAssist* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_PlayerDashAssist* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_PlayerDashAssist__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerDashAssist* Monocle_Tracker_GetEntity_PlayerDashAssist_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_PlayerDashAssist** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_PlayerDashAssist__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_PlayerDashAssist);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_PlayerDashAssist*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_PlayerDashAssist);
    frame__.stack0_4__ = (Celeste_PlayerDashAssist*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(JumpThru)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_JumpThru__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_JumpThru__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_JumpThru_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_JumpThru__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FlyFeather)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FlyFeather__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FlyFeather__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FlyFeather_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FlyFeather__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FlyFeather);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(SwapBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_SwapBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_SwapBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SwapBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_SwapBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SwapBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(DashBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_DashBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_DashBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_DashBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_DashBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_DashBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Solid)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Solid__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Solid__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Solid_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Solid__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(AngryOshiro)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_AngryOshiro__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_AngryOshiro* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_AngryOshiro* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_AngryOshiro__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AngryOshiro* Monocle_Tracker_GetEntity_AngryOshiro_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_AngryOshiro** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_AngryOshiro__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_AngryOshiro);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_AngryOshiro*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_AngryOshiro);
    frame__.stack0_4__ = (Celeste_AngryOshiro*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(ReflectionTentacles)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_ReflectionTentacles__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_ReflectionTentacles__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_ReflectionTentacles_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_ReflectionTentacles__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_ReflectionTentacles);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(Billboard)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_Billboard__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_Billboard__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Billboard_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_Billboard__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Billboard);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(MirrorReflection)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_MirrorReflection__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_MirrorReflection__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_MirrorReflection_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_MirrorReflection__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_MirrorReflection);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(MirrorSurface)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_MirrorSurface__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_MirrorSurface__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_MirrorSurface_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_MirrorSurface__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_MirrorSurface);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(MiniTextbox)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_MiniTextbox__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_MiniTextbox__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_MiniTextbox_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_MiniTextbox__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_MiniTextbox);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(MenuButton)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_MenuButton__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_MenuButton__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_MenuButton_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_MenuButton__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_MenuButton);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(LookoutBlocker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_LookoutBlocker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_LookoutBlocker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_LookoutBlocker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_LookoutBlocker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_LookoutBlocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(LightningRenderer)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_LightningRenderer__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_LightningRenderer* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_LightningRenderer* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_LightningRenderer__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LightningRenderer* Monocle_Tracker_GetEntity_LightningRenderer_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_LightningRenderer** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_LightningRenderer__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_LightningRenderer);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_LightningRenderer*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_LightningRenderer);
    frame__.stack0_4__ = (Celeste_LightningRenderer*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(VertexLight)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_VertexLight__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_VertexLight__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_VertexLight_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_VertexLight__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_VertexLight);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(CoreModeListener)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_CoreModeListener__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_CoreModeListener__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_CoreModeListener_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_CoreModeListener__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CoreModeListener);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(CassetteBlockManager)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_CassetteBlockManager__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_CassetteBlockManager* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_CassetteBlockManager* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_CassetteBlockManager__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CassetteBlockManager* Monocle_Tracker_GetEntity_CassetteBlockManager_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_CassetteBlockManager** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_CassetteBlockManager__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CassetteBlockManager);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_CassetteBlockManager*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_CassetteBlockManager);
    frame__.stack0_4__ = (Celeste_CassetteBlockManager*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(Textbox)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_Textbox__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_Textbox__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Textbox_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_Textbox__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Textbox);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(PostUpdateHook)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_PostUpdateHook__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_PostUpdateHook__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PostUpdateHook_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_PostUpdateHook__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_PostUpdateHook);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(PlayerHair)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_PlayerHair__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_PlayerHair__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PlayerHair_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_PlayerHair__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_PlayerHair);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(KeyboardConfigUI)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_KeyboardConfigUI__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_KeyboardConfigUI* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_KeyboardConfigUI* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_KeyboardConfigUI__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_KeyboardConfigUI* Monocle_Tracker_GetEntity_KeyboardConfigUI_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_KeyboardConfigUI** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_KeyboardConfigUI__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_KeyboardConfigUI);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_KeyboardConfigUI*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_KeyboardConfigUI);
    frame__.stack0_4__ = (Celeste_KeyboardConfigUI*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(ButtonConfigUI)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_ButtonConfigUI__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_ButtonConfigUI* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_ButtonConfigUI* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_ButtonConfigUI__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ButtonConfigUI* Monocle_Tracker_GetEntity_ButtonConfigUI_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_ButtonConfigUI** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_ButtonConfigUI__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_ButtonConfigUI);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_ButtonConfigUI*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_ButtonConfigUI);
    frame__.stack0_4__ = (Celeste_ButtonConfigUI*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(BeforeRenderHook)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_BeforeRenderHook__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_BeforeRenderHook__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_BeforeRenderHook_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_BeforeRenderHook__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_BeforeRenderHook);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponentsCopy(TransitionListener)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponentsCopy_TransitionListener__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Collections_Generic_List_Component_* stack1_0__;
} Monocle_Tracker_GetComponentsCopy_TransitionListener__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponentsCopy_TransitionListener_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponentsCopy_TransitionListener__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_GetComponents_TransitionListener_(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Component_);
    System_Collections_Generic_List_Component___ctor__System_Collections_Generic_IEnumerable_Component_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Component_, System_Collections_Generic_List_Component_, frame__.stack1_0__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(SoundSource)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_SoundSource__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_SoundSource__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SoundSource_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_SoundSource__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_SoundSource);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(LevelEndingHook)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_LevelEndingHook__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_LevelEndingHook__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_LevelEndingHook_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_LevelEndingHook__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_LevelEndingHook);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(HoldableCollider)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_HoldableCollider__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_HoldableCollider__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_HoldableCollider_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_HoldableCollider__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_HoldableCollider);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(GlassBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_GlassBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_GlassBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_GlassBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_GlassBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_GlassBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FlutterBird)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FlutterBird__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FlutterBird__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FlutterBird_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FlutterBird__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FlutterBird);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FloatySpaceBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FloatySpaceBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FloatySpaceBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FloatySpaceBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FloatySpaceBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FloatySpaceBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntitiesCopy(FallingBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntitiesCopy_FallingBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_List_Entity_* stack1_0__;
} Monocle_Tracker_GetEntitiesCopy_FallingBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntitiesCopy_FallingBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntitiesCopy_FallingBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_GetEntities_FallingBlock_(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor__System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_0__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntitiesCopy(FinalBossMovingBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_List_Entity_* stack1_0__;
} Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Tracker_GetEntities_FinalBossMovingBlock_(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor__System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_0__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FinalBossShot)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FinalBossShot__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FinalBossShot__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossShot_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FinalBossShot__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossShot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FinalBossBeam)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FinalBossBeam__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FinalBossBeam__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossBeam_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FinalBossBeam__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossBeam);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CrystalStaticSpinner)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CrystalStaticSpinner__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CrystalStaticSpinner__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CrystalStaticSpinner_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CrystalStaticSpinner__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CrystalStaticSpinner);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(FallEffects)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_FallEffects__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_FallEffects* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_FallEffects* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_FallEffects__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FallEffects* Monocle_Tracker_GetEntity_FallEffects_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_FallEffects** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_FallEffects__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FallEffects);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_FallEffects*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_FallEffects);
    frame__.stack0_4__ = (Celeste_FallEffects*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(DustEdge)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_DustEdge__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_DustEdge__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_DustEdge_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_DustEdge__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_DustEdge);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(TempleGate)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_TempleGate__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_TempleGate__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TempleGate_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_TempleGate__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TempleGate);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CutsceneNode)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CutsceneNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CutsceneNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CutsceneNode_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CutsceneNode__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CutsceneNode);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(ClutterCabinet)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_ClutterCabinet__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_ClutterCabinet__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_ClutterCabinet_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_ClutterCabinet__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_ClutterCabinet);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(ClimbBlocker)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_ClimbBlocker__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_ClimbBlocker__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_ClimbBlocker_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_ClimbBlocker__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_ClimbBlocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CassetteBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CassetteBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CassetteBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CassetteBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CassetteBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CassetteBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CameraTargetTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CameraTargetTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CameraTargetTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CameraTargetTrigger_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CameraTargetTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CameraTargetTrigger);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CameraAdvanceTargetTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CameraAdvanceTargetTrigger);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(CreditsTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_CreditsTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_CreditsTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CreditsTrigger_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_CreditsTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_CreditsTrigger);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(Bonfire)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_Bonfire__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Bonfire* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_Bonfire* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_Bonfire__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Bonfire* Monocle_Tracker_GetEntity_Bonfire_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Bonfire** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_Bonfire__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Bonfire);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Bonfire*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Bonfire);
    frame__.stack0_4__ = (Celeste_Bonfire*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(DreamBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_DreamBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_DreamBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_DreamBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_DreamBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_DreamBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntity(Payphone)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntity_Payphone__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Payphone* local1__;
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Celeste_Payphone* stack0_4__;
    Monocle_Entity* stack0_5__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntity_Payphone__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Payphone* Monocle_Tracker_GetEntity_Payphone_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Payphone** stack0_3__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntity_Payphone__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_Payphone);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001f;
    stack0_3__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_3__ = (Celeste_Payphone*)stack1_2__;
    frame__.stack0_4__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack0_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_5__, Celeste_Payphone);
    frame__.stack0_4__ = (Celeste_Payphone*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetComponents(TransitionListener)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetComponents_TransitionListener__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Component_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetComponents_TransitionListener__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_TransitionListener_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetComponents_TransitionListener__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_TransitionListener);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetComponentList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FallingBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FallingBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FallingBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FallingBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FallingBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FallingBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tracker.GetEntities(FinalBossMovingBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tracker_GetEntities_FinalBossMovingBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tracker* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Type* stack1_1__;
} Monocle_Tracker_GetEntities_FinalBossMovingBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossMovingBlock_(Monocle_Tracker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tracker_GetEntities_FinalBossMovingBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossMovingBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_1__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tracker, "Monocle.Tracker", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tracker), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tracker, _Entities_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tracker, _Components_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tracker, allEntities)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tracker, allComponents)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
