// Port stub: FMOD Studio Bank, silent (see HandleBase.cs).

using System;

namespace FMOD.Studio;

public class Bank : HandleBase
{
    internal Bank() : base()
    {
    }

    public Bank(IntPtr raw) : base(raw)
    {
    }

    public RESULT loadSampleData()
    {
        return RESULT.OK;
    }
}
