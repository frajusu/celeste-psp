// System.Version for the MonoGame Homebrew Toolkit (.NET 8 API, subset).
// Components not given are -1, as in .NET (so ToString() omits them); comparisons treat -1 as
// less than 0. Used by Celeste for its version number ("1.4.0.0") and save version checks.

namespace System
{
    public sealed class Version : IComparable<Version>, IEquatable<Version>
    {
        private readonly int _major;
        private readonly int _minor;
        private readonly int _build;
        private readonly int _revision;

        public Version(int major, int minor) : this(major, minor, -1, -1) { }
        public Version(int major, int minor, int build) : this(major, minor, build, -1) { }

        public Version(int major, int minor, int build, int revision)
        {
            if (major < 0 || minor < 0 || build < -1 || revision < -1) ThrowHelper.ArgumentOutOfRange();
            if (build == -1 && revision >= 0) ThrowHelper.ArgumentOutOfRange();
            _major = major;
            _minor = minor;
            _build = build;
            _revision = revision;
        }

        public Version(string version)
        {
            if (version == null) ThrowHelper.ArgumentNull();
            string[] parts = version.Split('.');
            if (parts.Length < 2 || parts.Length > 4) throw new ArgumentException("Version string is not valid.");
            if (parts.Length == 2) { _major = Parse(parts[0]); _minor = Parse(parts[1]); _build = -1; _revision = -1; }
            else if (parts.Length == 3) { _major = Parse(parts[0]); _minor = Parse(parts[1]); _build = Parse(parts[2]); _revision = -1; }
            else { _major = Parse(parts[0]); _minor = Parse(parts[1]); _build = Parse(parts[2]); _revision = Parse(parts[3]); }
        }

        private static int Parse(string s)
        {
            return int.Parse(s, Globalization.CultureInfo.InvariantCulture);
        }

        public int Major { get { return _major; } }
        public int Minor { get { return _minor; } }
        public int Build { get { return _build; } }
        public int Revision { get { return _revision; } }
        public int MajorRevision { get { return _revision >> 16; } }
        public int MinorRevision { get { return _revision & 0xFFFF; } }

        public override string ToString()
        {
            string s = _major + "." + _minor;
            if (_build >= 0)
            {
                s += "." + _build;
                if (_revision >= 0) s += "." + _revision;
            }
            return s;
        }

        public int CompareTo(Version value)
        {
            if (value == null) return 1;
            if (_major != value._major) return _major < value._major ? -1 : 1;
            if (_minor != value._minor) return _minor < value._minor ? -1 : 1;
            if (_build != value._build) return _build < value._build ? -1 : 1;
            if (_revision != value._revision) return _revision < value._revision ? -1 : 1;
            return 0;
        }

        public int CompareTo(object version)
        {
            if (version == null) return 1;
            Version v = version as Version;
            if (v == null) throw new ArgumentException("Object must be of type Version.");
            return CompareTo(v);
        }

        public bool Equals(Version obj)
        {
            return obj != null && _major == obj._major && _minor == obj._minor && _build == obj._build && _revision == obj._revision;
        }

        public override bool Equals(object obj) { return Equals(obj as Version); }

        public override int GetHashCode()
        {
            int h = _major;
            h = (h << 4) + _minor;
            h = (h << 4) + _build;
            h = (h << 4) + _revision;
            return h;
        }

        public static bool operator ==(Version a, Version b)
        {
            if (object.ReferenceEquals(a, b)) return true;
            if (object.ReferenceEquals(a, null) || object.ReferenceEquals(b, null)) return false;
            return a.Equals(b);
        }

        public static bool operator !=(Version a, Version b) { return !(a == b); }

        public static bool operator <(Version a, Version b)
        {
            if (object.ReferenceEquals(a, null)) return !object.ReferenceEquals(b, null);
            return a.CompareTo(b) < 0;
        }

        public static bool operator <=(Version a, Version b)
        {
            if (object.ReferenceEquals(a, null)) return true;
            return a.CompareTo(b) <= 0;
        }

        public static bool operator >(Version a, Version b) { return !(a <= b); }
        public static bool operator >=(Version a, Version b) { return !(a < b); }
    }
}
