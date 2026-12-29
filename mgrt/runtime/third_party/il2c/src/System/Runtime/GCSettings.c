////////////////////////////////////////////////////////////////////////////
//
// MonoGame Homebrew Toolkit (Celeste): System.Runtime.GCSettings (no-op latency mode).
//
////////////////////////////////////////////////////////////////////////////

#include "il2c_private.h"

void System_Runtime_GCSettings_set_LatencyMode__System_Runtime_GCLatencyMode(int32_t value)
{
    (void)value;
}

int32_t System_Runtime_GCSettings_get_LatencyMode(void)
{
    return 1;   // Interactive
}
