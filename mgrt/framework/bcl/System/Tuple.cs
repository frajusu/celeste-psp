// System.Tuple<T1, T2> for the MonoGame Homebrew Toolkit (.NET 8 API, subset).
//
// mgrtlink monomorphizes the toolkit's generic BCL types per instantiation. Without a Tuple
// in the BCL, Celeste's Tuple<char, Func<bool>> stayed a generic .NET type and IL2C could
// not resolve get_Item2's return type (!1): the call was taken as void and the evaluation
// stack underflowed at the next instruction.

namespace System
{
    public class Tuple<T1, T2> : IEquatable<Tuple<T1, T2>>
    {
        public Tuple(T1 item1, T2 item2)
        {
            Item1 = item1;
            Item2 = item2;
        }

        public T1 Item1 { get; private set; }
        public T2 Item2 { get; private set; }

        public override bool Equals(object obj) { return Equals(obj as Tuple<T1, T2>); }

        public bool Equals(Tuple<T1, T2> other)
        {
            if (other == null) return false;
            return Collections.Generic.EqualityComparer<T1>.Default.Equals(Item1, other.Item1) &&
                   Collections.Generic.EqualityComparer<T2>.Default.Equals(Item2, other.Item2);
        }

        public override int GetHashCode()
        {
            int hash = Collections.Generic.EqualityComparer<T1>.Default.GetHashCode(Item1);
            hash = (hash * 397) ^ Collections.Generic.EqualityComparer<T2>.Default.GetHashCode(Item2);
            return hash;
        }

        public override string ToString()
        {
            return "(" + Item1 + ", " + Item2 + ")";
        }
    }
}
