// System.DateTime for the MonoGame Homebrew Toolkit (.NET 8 API, subset).
//
// A tick count (100 ns since 0001-01-01) with the calendar conversion and the formats the
// games use: the invariant "MM/dd/yyyy HH:mm:ss" of ToString(), and custom time patterns such
// as "h:mm tt" (Celeste shows the time of day on the ending text and in the error log).
//
// DateTime.Now has no wall clock in the runtime (only a monotonic microsecond clock): it
// starts at a fixed date and advances with Environment.TickCount, so the time of day changes
// but the date is not the real one. Replace with the platform's RTC when one is exposed.

using System.Text;

namespace System
{
    public struct DateTime : IComparable<DateTime>, IEquatable<DateTime>
    {
        public const long TicksPerMillisecond = 10000;
        public const long TicksPerSecond = TicksPerMillisecond * 1000;
        public const long TicksPerMinute = TicksPerSecond * 60;
        public const long TicksPerHour = TicksPerMinute * 60;
        public const long TicksPerDay = TicksPerHour * 24;

        public static readonly DateTime MinValue = new DateTime(0);
        public static readonly DateTime MaxValue = new DateTime(3155378975999999999L);

        private readonly long _ticks;

        public DateTime(long ticks)
        {
            if (ticks < 0 || ticks > 3155378975999999999L) ThrowHelper.ArgumentOutOfRange();
            _ticks = ticks;
        }

        public DateTime(int year, int month, int day, int hour, int minute, int second)
        {
            _ticks = ToTicks(year, month, day, hour, minute, second);
        }

        private static long ToTicks(int year, int month, int day, int hour, int minute, int second)
        {
            if (year < 1 || year > 9999 || month < 1 || month > 12 || day < 1 || day > DaysInMonth(year, month) ||
                hour < 0 || hour > 23 || minute < 0 || minute > 59 || second < 0 || second > 59)
                ThrowHelper.ArgumentOutOfRange();
            long days = DaysBeforeYear(year) + DaysBeforeMonth(year, month) + day - 1;
            return days * TicksPerDay + ((long)hour * 3600 + minute * 60 + second) * TicksPerSecond;
        }

        private static readonly int[] s_daysInMonth = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

        private static bool IsLeap(int year) { return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0; }

        public static int DaysInMonth(int year, int month)
        {
            if (month == 2 && IsLeap(year)) return 29;
            return s_daysInMonth[month - 1];
        }

        // Days in the years 1..year-1
        private static long DaysBeforeYear(int year)
        {
            long y = year - 1;
            return y * 365 + y / 4 - y / 100 + y / 400;
        }

        private static int DaysBeforeMonth(int year, int month)
        {
            int days = 0;
            for (int m = 1; m < month; m++) days += DaysInMonth(year, m);
            return days;
        }

        public long Ticks { get { return _ticks; } }

        private void GetDate(out int year, out int month, out int day, out int dayOfYear)
        {
            long days = _ticks / TicksPerDay;
            year = 1;
            while (true)
            {
                int len = IsLeap(year) ? 366 : 365;
                if (days < len) break;
                days -= len;
                year++;
            }
            dayOfYear = (int)days + 1;
            month = 1;
            while (true)
            {
                int len = DaysInMonth(year, month);
                if (days < len) break;
                days -= len;
                month++;
            }
            day = (int)days + 1;
        }

        public int Year { get { int y, m, d, doy; GetDate(out y, out m, out d, out doy); return y; } }
        public int Month { get { int y, m, d, doy; GetDate(out y, out m, out d, out doy); return m; } }
        public int Day { get { int y, m, d, doy; GetDate(out y, out m, out d, out doy); return d; } }
        public int DayOfYear { get { int y, m, d, doy; GetDate(out y, out m, out d, out doy); return doy; } }
        public int Hour { get { return (int)(_ticks / TicksPerHour % 24); } }
        public int Minute { get { return (int)(_ticks / TicksPerMinute % 60); } }
        public int Second { get { return (int)(_ticks / TicksPerSecond % 60); } }
        public int Millisecond { get { return (int)(_ticks / TicksPerMillisecond % 1000); } }

        public DayOfWeek DayOfWeek
        {
            get
            {
                // 0001-01-01 was a Monday in the proleptic Gregorian calendar.
                long days = _ticks / TicksPerDay;
                return (DayOfWeek)((int)((days + 1) % 7));
            }
        }

        public DateTime Date { get { return new DateTime(_ticks - _ticks % TicksPerDay); } }

        // --- now -----------------------------------------------------------------------------

        // A fixed start plus the runtime's monotonic millisecond counter (see the header note).
        private static readonly DateTime s_fakeStart = new DateTime(2026, 1, 1, 9, 0, 0);
        private static int s_nowBaseMs;
        private static bool s_nowStarted;

        private static int ElapsedMs()
        {
            if (!s_nowStarted) { s_nowStarted = true; s_nowBaseMs = Environment.TickCount; }
            return unchecked(Environment.TickCount - s_nowBaseMs);
        }

        public static DateTime Now
        {
            get { return new DateTime(s_fakeStart._ticks + ElapsedMs() * TicksPerMillisecond); }
        }

        public static DateTime UtcNow { get { return Now; } }
        public static DateTime Today { get { return Now.Date; } }

        public DateTime AddMilliseconds(double value) { return new DateTime(_ticks + (long)(value * TicksPerMillisecond)); }
        public DateTime AddSeconds(double value) { return new DateTime(_ticks + (long)(value * TicksPerSecond)); }
        public DateTime AddMinutes(double value) { return new DateTime(_ticks + (long)(value * TicksPerMinute)); }
        public DateTime AddHours(double value) { return new DateTime(_ticks + (long)(value * TicksPerHour)); }
        public DateTime AddDays(double value) { return new DateTime(_ticks + (long)(value * TicksPerDay)); }

        // --- formatting ----------------------------------------------------------------------

        public override string ToString()
        {
            return ToString("MM/dd/yyyy HH:mm:ss", null);
        }

        public string ToString(string format) { return ToString(format, null); }

        // Custom format tokens: y M d H h m s f t \ ' " (enough for "h:mm tt", "MM/dd/yyyy
        // HH:mm:ss", "yyyy-MM-dd HH:mm:ss" and the like). One-character standard formats
        // fall back to the invariant equivalents.
        public string ToString(string format, IFormatProvider provider)
        {
            if (format == null || format.Length == 0) format = "G";
            if (format.Length == 1)
            {
                switch (format[0])
                {
                    case 'd': format = "MM/dd/yyyy"; break;
                    case 'D': format = "dddd, MMMM d, yyyy"; break;
                    case 't': format = "HH:mm"; break;
                    case 'T': format = "HH:mm:ss"; break;
                    case 'f': format = "dddd, MMMM d, yyyy HH:mm"; break;
                    case 'F': format = "dddd, MMMM d, yyyy HH:mm:ss"; break;
                    case 'g': format = "MM/dd/yyyy HH:mm"; break;
                    case 'G': format = "MM/dd/yyyy HH:mm:ss"; break;
                    case 's': format = "yyyy-MM-ddTHH:mm:ss"; break;
                    case 'u': format = "yyyy-MM-dd HH:mm:ssZ"; break;
                    default: format = "MM/dd/yyyy HH:mm:ss"; break;
                }
            }
            int year, month, day, dayOfYear;
            GetDate(out year, out month, out day, out dayOfYear);
            int hour = Hour, minute = Minute, second = Second;
            var sb = new StringBuilder();
            int i = 0;
            while (i < format.Length)
            {
                char c = format[i];
                if (c == '\\')
                {
                    i++;
                    if (i < format.Length) sb.Append(format[i]);
                    i++;
                    continue;
                }
                if (c == '\'' || c == '"')
                {
                    char quote = c;
                    i++;
                    while (i < format.Length && format[i] != quote) sb.Append(format[i++]);
                    i++;
                    continue;
                }
                int n = 1;
                while (i + n < format.Length && format[i + n] == c) n++;
                switch (c)
                {
                    case 'y':
                        if (n == 1) AppendNumber(sb, year % 100, 1);
                        else if (n == 2) AppendNumber(sb, year % 100, 2);
                        else AppendNumber(sb, year, n);
                        break;
                    case 'M': AppendNumber(sb, month, n); break;
                    case 'd':
                        if (n == 1) AppendNumber(sb, day, 1);
                        else if (n == 2) AppendNumber(sb, day, 2);
                        else sb.Append(DayName((int)DayOfWeek, n >= 4));
                        break;
                    case 'H': AppendNumber(sb, hour, n); break;
                    case 'h': AppendNumber(sb, hour % 12 == 0 ? 12 : hour % 12, n); break;
                    case 'm': AppendNumber(sb, minute, n); break;
                    case 's': AppendNumber(sb, second, n); break;
                    case 'f': AppendFraction(sb, (int)(_ticks % TicksPerSecond), n); break;
                    case 'F': AppendFraction(sb, (int)(_ticks % TicksPerSecond), n); break;
                    case 't':
                        if (n == 1) sb.Append(hour < 12 ? 'A' : 'P');
                        else sb.Append(hour < 12 ? "AM" : "PM");
                        break;
                    default: sb.Append(c, n); break;
                }
                i += n;
            }
            return sb.ToString();
        }

        private static readonly string[] s_dayNames = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };
        private static readonly string[] s_monthNames = { "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December" };

        private static string DayName(int dayOfWeek, bool full)
        {
            string name = s_dayNames[dayOfWeek];
            return full ? name : name.Substring(0, 3);
        }

        private static void AppendNumber(StringBuilder sb, int value, int digits)
        {
            string s = value.ToString();
            for (int i = s.Length; i < digits; i++) sb.Append('0');
            sb.Append(s);
        }

        private static void AppendFraction(StringBuilder sb, int fraction, int digits)
        {
            char[] all = new char[7];
            int v = fraction;
            for (int i = 6; i >= 0; i--) { all[i] = (char)('0' + v % 10); v /= 10; }
            int end = digits < 7 ? digits : 7;
            for (int i = 0; i < end; i++) sb.Append(all[i]);
        }

        // --- comparisons ---------------------------------------------------------------------

        public static bool operator ==(DateTime a, DateTime b) { return a._ticks == b._ticks; }
        public static bool operator !=(DateTime a, DateTime b) { return a._ticks != b._ticks; }
        public static bool operator <(DateTime a, DateTime b) { return a._ticks < b._ticks; }
        public static bool operator <=(DateTime a, DateTime b) { return a._ticks <= b._ticks; }
        public static bool operator >(DateTime a, DateTime b) { return a._ticks > b._ticks; }
        public static bool operator >=(DateTime a, DateTime b) { return a._ticks >= b._ticks; }
        public static TimeSpan operator -(DateTime a, DateTime b) { return new TimeSpan(a._ticks - b._ticks); }
        public static DateTime operator +(DateTime a, TimeSpan t) { return new DateTime(a._ticks + t.Ticks); }

        public int CompareTo(DateTime value) { return _ticks < value._ticks ? -1 : (_ticks > value._ticks ? 1 : 0); }
        public bool Equals(DateTime value) { return _ticks == value._ticks; }
        public override bool Equals(object value) { return value is DateTime && ((DateTime)value)._ticks == _ticks; }
        public override int GetHashCode() { return (int)_ticks ^ (int)(_ticks >> 32); }
    }

    public enum DayOfWeek
    {
        Sunday = 0, Monday = 1, Tuesday = 2, Wednesday = 3, Thursday = 4, Friday = 5, Saturday = 6,
    }
}
