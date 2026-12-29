////////////////////////////////////////////////////////////////////////////
//
// MonoGame Homebrew Toolkit (Celeste): System.Runtime.GCSettings.
// The runtime collects on its own (fix 18): setting the latency mode is a no-op.
// System.Runtime.GCLatencyMode is in the mini BCL (framework/bcl).
//
////////////////////////////////////////////////////////////////////////////

#ifndef System_Runtime_GCSettings_H__
#define System_Runtime_GCSettings_H__

#pragma once

#include <il2c.h>

#ifdef __cplusplus
extern "C" {
#endif

extern /* static */ void System_Runtime_GCSettings_set_LatencyMode__System_Runtime_GCLatencyMode(int32_t value);
extern /* static */ int32_t System_Runtime_GCSettings_get_LatencyMode(void);

#ifdef __cplusplus
}
#endif

#endif
