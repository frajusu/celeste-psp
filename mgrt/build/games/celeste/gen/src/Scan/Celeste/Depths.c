// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Depths

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Depths_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Depths_BGTerrain = 0;
static int32_t Celeste_Depths_BGMirrors = 0;
static int32_t Celeste_Depths_BGDecals = 0;
static int32_t Celeste_Depths_BGParticles = 0;
static int32_t Celeste_Depths_SolidsBelow = 0;
static int32_t Celeste_Depths_Below = 0;
static int32_t Celeste_Depths_NPCs = 0;
static int32_t Celeste_Depths_TheoCrystal = 0;
static int32_t Celeste_Depths_Player = 0;
static int32_t Celeste_Depths_Dust = 0;
static int32_t Celeste_Depths_Pickups = 0;
static int32_t Celeste_Depths_Seeker = 0;
static int32_t Celeste_Depths_Particles = 0;
static int32_t Celeste_Depths_Above = 0;
static int32_t Celeste_Depths_Solids = 0;
static int32_t Celeste_Depths_FGTerrain = 0;
static int32_t Celeste_Depths_FGDecals = 0;
static int32_t Celeste_Depths_DreamBlocks = 0;
static int32_t Celeste_Depths_CrystalSpinners = 0;
static int32_t Celeste_Depths_PlayerDreamDashing = 0;
static int32_t Celeste_Depths_Enemy = 0;
static int32_t Celeste_Depths_FakeWalls = 0;
static int32_t Celeste_Depths_FGParticles = 0;
static int32_t Celeste_Depths_Top = 0;
static int32_t Celeste_Depths_FormationSequences = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Depths__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Depths_BGTerrain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_BGTerrain;
}

int32_t* Celeste_Depths_BGMirrors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_BGMirrors;
}

int32_t* Celeste_Depths_BGDecals_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_BGDecals;
}

int32_t* Celeste_Depths_BGParticles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_BGParticles;
}

int32_t* Celeste_Depths_SolidsBelow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_SolidsBelow;
}

int32_t* Celeste_Depths_Below_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Below;
}

int32_t* Celeste_Depths_NPCs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_NPCs;
}

int32_t* Celeste_Depths_TheoCrystal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_TheoCrystal;
}

int32_t* Celeste_Depths_Player_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Player;
}

int32_t* Celeste_Depths_Dust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Dust;
}

int32_t* Celeste_Depths_Pickups_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Pickups;
}

int32_t* Celeste_Depths_Seeker_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Seeker;
}

int32_t* Celeste_Depths_Particles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Particles;
}

int32_t* Celeste_Depths_Above_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Above;
}

int32_t* Celeste_Depths_Solids_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Solids;
}

int32_t* Celeste_Depths_FGTerrain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_FGTerrain;
}

int32_t* Celeste_Depths_FGDecals_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_FGDecals;
}

int32_t* Celeste_Depths_DreamBlocks_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_DreamBlocks;
}

int32_t* Celeste_Depths_CrystalSpinners_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_CrystalSpinners;
}

int32_t* Celeste_Depths_PlayerDreamDashing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_PlayerDreamDashing;
}

int32_t* Celeste_Depths_Enemy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Enemy;
}

int32_t* Celeste_Depths_FakeWalls_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_FakeWalls;
}

int32_t* Celeste_Depths_FGParticles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_FGParticles;
}

int32_t* Celeste_Depths_Top_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_Top;
}

int32_t* Celeste_Depths_FormationSequences_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Depths_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Depths__TryIntialize__();
    }
    return &Celeste_Depths_FormationSequences;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Depths

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Depths, "Celeste.Depths", IL2C_TYPE_REFERENCE, sizeof(Celeste_Depths), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
