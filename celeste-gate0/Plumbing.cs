// Gate 0 plumbing: the decompiler emitted calls to <PrivateImplementationDetails>,
// a compiler-generated type that does not exist in the decompiled output.
// ComputeStringHash is the standard Roslyn-generated helper (FNV-1a over UTF-16 chars).
internal static class PrivateImplementationDetails
{
    internal static uint ComputeStringHash(string s)
    {
        uint num = 0;
        if (s != null)
        {
            num = 2166136261u;
            for (int i = 0; i < s.Length; i++)
            {
                num = (s[i] ^ num) * 16777619u;
            }
        }
        return num;
    }
}

// MonoGame 3.8's Vector2 has void instance Floor()/Round() that mutate in place and
// shadow the Monocle extension methods XNA 4.0 used. The cleanup script rewrites
// .Floor()/.Round() calls to these explicitly named extensions.
internal static class VectorCompat
{
    public static Microsoft.Xna.Framework.Vector2 FloorVec(this Microsoft.Xna.Framework.Vector2 v)
    {
        return Monocle.Calc.Floor(v);
    }

    public static Microsoft.Xna.Framework.Vector2 RoundVec(this Microsoft.Xna.Framework.Vector2 v)
    {
        return Monocle.Calc.Round(v);
    }
}

// XNA's IEnumerator was often IDisposable; the decompiler turned foreach into
// using (IEnumerator ...), which C# rejects because IEnumerator is not IDisposable.
internal sealed class DisposableEnumerator : System.Collections.IEnumerator, System.IDisposable
{
    private readonly System.Collections.IEnumerator inner;

    public DisposableEnumerator(System.Collections.IEnumerator inner)
    {
        this.inner = inner;
    }

    public object Current => this.inner.Current;

    public bool MoveNext() => this.inner.MoveNext();

    public void Reset() => this.inner.Reset();

    public void Dispose()
    {
        (this.inner as System.IDisposable)?.Dispose();
    }
}
