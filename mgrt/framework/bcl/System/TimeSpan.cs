// System.TimeSpan for the MonoGame Homebrew Toolkit: a count of 100 ns ticks, as in .NET.
//
// Conversions follow .NET 8: FromSeconds/FromMilliseconds/... take the double, multiply by
// the ticks per unit and truncate toward zero (.NET Framework rounded to whole
// milliseconds; .NET Core 3.0 and later do not). Overflow checks are left out.

namespace System
{
    public struct TimeSpan : IComparable<TimeSpan>, IEquatable<TimeSpan>
    {
        public const long TicksPerMillisecond = 10000;
        public const long TicksPerSecond = TicksPerMillisecond * 1000;
        public const long TicksPerMinute = TicksPerSecond * 60;
        public const long TicksPerHour = TicksPerMinute * 60;
        public const long TicksPerDay = TicksPerHour * 24;

        public static readonly TimeSpan Zero = new TimeSpan(0);
        public static readonly TimeSpan MaxValue = new TimeSpan(long.MaxValue);
        public static readonly TimeSpan MinValue = new TimeSpan(long.MinValue);

        private readonly long _ticks;

        public TimeSpan(long ticks) { _ticks = ticks; }
        public TimeSpan(int hours, int minutes, int seconds)
        {
            _ticks = ((long)hours * 3600 + (long)minutes * 60 + seconds) * TicksPerSecond;
        }
        public TimeSpan(int days, int hours, int minutes, int seconds) : this(days, hours, minutes, seconds, 0) { }
        public TimeSpan(int days, int hours, int minutes, int seconds, int milliseconds)
        {
            _ticks = (((long)days * 86400 + (long)hours * 3600 + (long)minutes * 60 + seconds) * 1000 + milliseconds) * TicksPerMillisecond;
        }

        public long Ticks { get { return _ticks; } }
        public int Days { get { return (int)(_ticks / TicksPerDay); } }
        public int Hours { get { return (int)(_ticks / TicksPerHour % 24); } }
        public int Minutes { get { return (int)(_ticks / TicksPerMinute % 60); } }
        public int Seconds { get { return (int)(_ticks / TicksPerSecond % 60); } }
        public int Milliseconds { get { return (int)(_ticks / TicksPerMillisecond % 1000); } }

        public double TotalDays { get { return (double)_ticks / TicksPerDay; } }
        public double TotalHours { get { return (double)_ticks / TicksPerHour; } }
        public double TotalMinutes { get { return (double)_ticks / TicksPerMinute; } }
        public double TotalSeconds { get { return (double)_ticks / TicksPerSecond; } }
        public double TotalMilliseconds { get { return (double)_ticks / TicksPerMillisecond; } }

        public static TimeSpan FromTicks(long value) { return new TimeSpan(value); }
        public static TimeSpan FromDays(double value) { return Interval(value, TicksPerDay); }
        public static TimeSpan FromHours(double value) { return Interval(value, TicksPerHour); }
        public static TimeSpan FromMinutes(double value) { return Interval(value, TicksPerMinute); }
        public static TimeSpan FromSeconds(double value) { return Interval(value, TicksPerSecond); }
        public static TimeSpan FromMilliseconds(double value) { return Interval(value, TicksPerMillisecond); }

        private static TimeSpan Interval(double value, long scale)
        {
            return new TimeSpan((long)(value * scale));
        }

        public TimeSpan Add(TimeSpan ts) { return new TimeSpan(_ticks + ts._ticks); }
        public TimeSpan Subtract(TimeSpan ts) { return new TimeSpan(_ticks - ts._ticks); }
        public TimeSpan Negate() { return new TimeSpan(-_ticks); }
        public TimeSpan Duration() { return new TimeSpan(_ticks >= 0 ? _ticks : -_ticks); }

        public static TimeSpan operator +(TimeSpan t1, TimeSpan t2) { return new TimeSpan(t1._ticks + t2._ticks); }
        public static TimeSpan operator -(TimeSpan t1, TimeSpan t2) { return new TimeSpan(t1._ticks - t2._ticks); }
        public static TimeSpan operator -(TimeSpan t) { return new TimeSpan(-t._ticks); }
        public static TimeSpan operator +(TimeSpan t) { return t; }
        public static TimeSpan operator *(TimeSpan timeSpan, double factor) { return new TimeSpan((long)(timeSpan._ticks * factor)); }
        public static TimeSpan operator *(double factor, TimeSpan timeSpan) { return new TimeSpan((long)(timeSpan._ticks * factor)); }
        public static TimeSpan operator /(TimeSpan timeSpan, double divisor) { return new TimeSpan((long)(timeSpan._ticks / divisor)); }
        public static double operator /(TimeSpan t1, TimeSpan t2) { return (double)t1._ticks / t2._ticks; }

        public static bool operator ==(TimeSpan t1, TimeSpan t2) { return t1._ticks == t2._ticks; }
        public static bool operator !=(TimeSpan t1, TimeSpan t2) { return t1._ticks != t2._ticks; }
        public static bool operator <(TimeSpan t1, TimeSpan t2) { return t1._ticks < t2._ticks; }
        public static bool operator <=(TimeSpan t1, TimeSpan t2) { return t1._ticks <= t2._ticks; }
        public static bool operator >(TimeSpan t1, TimeSpan t2) { return t1._ticks > t2._ticks; }
        public static bool operator >=(TimeSpan t1, TimeSpan t2) { return t1._ticks >= t2._ticks; }

        public static int Compare(TimeSpan t1, TimeSpan t2)
        {
            return t1._ticks < t2._ticks ? -1 : (t1._ticks > t2._ticks ? 1 : 0);
        }

        public int CompareTo(TimeSpan value) { return Compare(this, value); }

        // "c", "g", "G" and the custom tokens d, h, m, s, f, F (as .NET; culture formats
        // are the invariant ones). Celeste formats times as "m\\:ss\\.fff".
        public override string ToString() { return ToString("c"); }

        public string ToString(string format)
        {
            if (format == null || format.Length == 0 || format == "c") return Standard(false, false);
            if (format == "g") return Standard(true, true);
            if (format == "G") return Standard(true, false);
            return Custom(format);
        }

        private string Standard(bool shortFraction, bool shortHours)
        {
            var text = new System.Text.StringBuilder();
            long t = _ticks < 0 ? -_ticks : _ticks;
            if (_ticks < 0) text.Append('-');
            long days = t / TicksPerDay;
            int hours = (int)(t / TicksPerHour % 24);
            if (shortHours)
            {
                if (days != 0) { text.Append(days); text.Append(':'); }
                AppendDigits(text, hours, 1);
            }
            else
            {
                if (days != 0) { text.Append(days); text.Append('.'); }
                AppendDigits(text, hours, 2);
            }
            text.Append(':');
            AppendDigits(text, (int)(t / TicksPerMinute % 60), 2);
            text.Append(':');
            AppendDigits(text, (int)(t / TicksPerSecond % 60), 2);
            long fraction = t % TicksPerSecond;
            if (shortFraction)
            {
                if (fraction != 0) { text.Append('.'); AppendFraction(text, (int)fraction, 7, true); }
            }
            else
            {
                text.Append('.');
                AppendFraction(text, (int)fraction, 7, false);
            }
            return text.ToString();
        }

        private string Custom(string format)
        {
            var text = new System.Text.StringBuilder();
            long t = _ticks < 0 ? -_ticks : _ticks;
            if (_ticks < 0) text.Append('-');
            int days = (int)(t / TicksPerDay);
            int hours = (int)(t / TicksPerHour % 24);
            int minutes = (int)(t / TicksPerMinute % 60);
            int seconds = (int)(t / TicksPerSecond % 60);
            int fraction = (int)(t % TicksPerSecond);
            int i = 0;
            while (i < format.Length)
            {
                char c = format[i];
                if (c == '\\')
                {
                    i++;
                    if (i < format.Length) text.Append(format[i]);
                    i++;
                    continue;
                }
                if (c == '\'' || c == '"')
                {
                    char quote = c;
                    i++;
                    while (i < format.Length && format[i] != quote) text.Append(format[i++]);
                    i++;
                    continue;
                }
                int n = 1;
                while (i + n < format.Length && format[i + n] == c) n++;
                switch (c)
                {
                    case 'd': AppendDigits(text, days, n); break;
                    case 'h': AppendDigits(text, hours, n); break;
                    case 'm': AppendDigits(text, minutes, n); break;
                    case 's': AppendDigits(text, seconds, n); break;
                    case 'f': AppendFraction(text, fraction, n, false); break;
                    case 'F': AppendFraction(text, fraction, n, true); break;
                    default: text.Append(c, n); break;
                }
                i += n;
            }
            return text.ToString();
        }

        private static void AppendDigits(System.Text.StringBuilder text, int value, int digits)
        {
            string s = value.ToString();
            for (int i = s.Length; i < digits; i++) text.Append('0');
            text.Append(s);
        }

        // The fraction is in 100 ns ticks (7 digits); `digits` of them, zero padded or,
        // with `trim`, without trailing zeros.
        private static void AppendFraction(System.Text.StringBuilder text, int fraction, int digits, bool trim)
        {
            char[] all = new char[7];
            int v = fraction;
            for (int i = 6; i >= 0; i--) { all[i] = (char)('0' + v % 10); v /= 10; }
            int end = digits < 7 ? digits : 7;
            if (trim) while (end > 0 && all[end - 1] == '0') end--;
            for (int i = 0; i < end; i++) text.Append(all[i]);
            if (digits > 7) text.Append('0', digits - 7);
        }
        public bool Equals(TimeSpan obj) { return _ticks == obj._ticks; }
        public override bool Equals(object value) { return value is TimeSpan && ((TimeSpan)value)._ticks == _ticks; }
        public override int GetHashCode() { return (int)_ticks ^ (int)(_ticks >> 32); }
    }
}
