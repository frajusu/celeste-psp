// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectTechnique

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectTechnique

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, System_String* value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, Microsoft_Xna_Framework_Graphics_EffectPassCollection* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectTechnique

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechnique.get_Passes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectPassCollection* Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Passes_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechnique.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_0__;
    System_String* stack0_1__;
} Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Name_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechnique..ctor(System.String,Microsoft.Xna.Framework.Graphics.EffectPassCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_0__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack1_1__;
} Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, System_String* name, Microsoft_Xna_Framework_Graphics_EffectPassCollection* passes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = passes;
    Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechnique.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechnique.set_Passes(Microsoft.Xna.Framework.Graphics.EffectPassCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, Microsoft_Xna_Framework_Graphics_EffectPassCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Passes_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectTechnique, "Microsoft.Xna.Framework.Graphics.EffectTechnique", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_EffectTechnique), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectTechnique, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectTechnique, _Passes_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
