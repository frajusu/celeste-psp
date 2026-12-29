// System.Threading.ThreadPriority (.NET values) for the MonoGame Homebrew Toolkit.
// The runtime is single threaded: Thread.Priority (runtime/third_party/il2c/src/System/Threading/Thread.c)
// accepts it and does nothing.

namespace System.Threading
{
    public enum ThreadPriority
    {
        Lowest = 0,
        BelowNormal = 1,
        Normal = 2,
        AboveNormal = 3,
        Highest = 4,
    }
}
