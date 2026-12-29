// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GameComponentCollectionEventArgs

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GameComponentCollectionEventArgs

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollectionEventArgs..ctor(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack0_0__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
} Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollectionEventArgs* this__, Microsoft_Xna_Framework_IGameComponent* gameComponent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_EventArgs__ctor((System_EventArgs*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = gameComponent;
    frame__.stack0_0__->_gameComponent = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameComponentCollectionEventArgs.get_GameComponent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack0_0__;
    Microsoft_Xna_Framework_IGameComponent* stack0_1__;
} Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_IGameComponent* Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent(Microsoft_Xna_Framework_GameComponentCollectionEventArgs* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_gameComponent;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.EventArgs)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GameComponentCollectionEventArgs, "Microsoft.Xna.Framework.GameComponentCollectionEventArgs", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GameComponentCollectionEventArgs), System_EventArgs, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameComponentCollectionEventArgs, _gameComponent)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
