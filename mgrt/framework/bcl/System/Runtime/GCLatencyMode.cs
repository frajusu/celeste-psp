// System.Runtime.GCLatencyMode (.NET values) for the MonoGame Homebrew Toolkit.
// System.Runtime.GCSettings (runtime/third_party/il2c/src/System/Runtime/GCSettings.c) accepts
// the mode and ignores it: the runtime collects on its own.

namespace System.Runtime
{
    public enum GCLatencyMode
    {
        Batch = 0,
        Interactive = 1,
        LowLatency = 2,
        SustainedLowLatency = 3,
        NoGCRegion = 4,
    }
}
