// System.StringComparer for the MonoGame Homebrew Toolkit (.NET 8 API, subset).
//
// The consoles have one culture (the invariant one) and no ICU: the culture comparers are the
// ordinal ones. Case folding is ASCII only (A-Z); the toolkit's strings are content ids.

using System.Collections.Generic;

namespace System
{
    public abstract class StringComparer : IEqualityComparer<string>, IComparer<string>
    {
        private static readonly StringComparer ordinal = new OrdinalComparer(false);
        private static readonly StringComparer ordinalIgnoreCase = new OrdinalComparer(true);

        public static StringComparer Ordinal { get { return ordinal; } }
        public static StringComparer OrdinalIgnoreCase { get { return ordinalIgnoreCase; } }
        public static StringComparer InvariantCulture { get { return ordinal; } }
        public static StringComparer InvariantCultureIgnoreCase { get { return ordinalIgnoreCase; } }
        public static StringComparer CurrentCulture { get { return ordinal; } }
        public static StringComparer CurrentCultureIgnoreCase { get { return ordinalIgnoreCase; } }

        public abstract int Compare(string x, string y);
        public abstract bool Equals(string x, string y);
        public abstract int GetHashCode(string obj);

        private sealed class OrdinalComparer : StringComparer
        {
            private readonly bool _ignoreCase;

            internal OrdinalComparer(bool ignoreCase) { _ignoreCase = ignoreCase; }

            private char Fold(char c)
            {
                if (_ignoreCase && c >= 'A' && c <= 'Z') return (char)(c + 32);
                return c;
            }

            public override int Compare(string x, string y)
            {
                if (object.ReferenceEquals(x, y)) return 0;
                if (x == null) return -1;
                if (y == null) return 1;
                int n = x.Length < y.Length ? x.Length : y.Length;
                for (int i = 0; i < n; i++)
                {
                    char a = Fold(x[i]);
                    char b = Fold(y[i]);
                    if (a != b) return a - b;
                }
                return x.Length - y.Length;
            }

            public override bool Equals(string x, string y)
            {
                if (object.ReferenceEquals(x, y)) return true;
                if (x == null || y == null) return false;
                if (x.Length != y.Length) return false;
                for (int i = 0; i < x.Length; i++)
                    if (Fold(x[i]) != Fold(y[i])) return false;
                return true;
            }

            public override int GetHashCode(string obj)
            {
                if (obj == null) throw new ArgumentNullException("obj");
                uint hash = 5381;
                for (int i = 0; i < obj.Length; i++) hash = ((hash << 5) + hash) + Fold(obj[i]);
                return (int)hash;
            }
        }
    }
}
