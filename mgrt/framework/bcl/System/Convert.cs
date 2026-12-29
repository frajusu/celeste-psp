// System.Convert for the MonoGame Homebrew Toolkit (.NET 8 API, subset).
// The conversions the games use from XML attributes (string -> int/float/bool/char) and the
// string cases of ChangeType. The runtime has int.Parse/float.Parse; bool and char are here.

using System.Globalization;

namespace System
{
    public static class Convert
    {
        public static int ToInt32(string value)
        {
            if (value == null) return 0;
            return int.Parse(value, CultureInfo.InvariantCulture);
        }

        public static int ToInt32(string value, IFormatProvider provider)
        {
            if (value == null) return 0;
            return int.Parse(value, provider);
        }

        public static int ToInt32(int value) { return value; }
        public static int ToInt32(byte value) { return (int)value; }
        public static int ToInt32(sbyte value) { return (int)value; }
        public static int ToInt32(short value) { return (int)value; }
        public static int ToInt32(ushort value) { return (int)value; }
        public static int ToInt32(uint value) { return (int)value; }
        public static int ToInt32(long value) { return (int)value; }
        public static int ToInt32(bool value) { return value ? 1 : 0; }
        public static int ToInt32(float value) { return (int)value; }
        public static int ToInt32(double value) { return (int)value; }

        public static float ToSingle(string value)
        {
            if (value == null) return 0f;
            return float.Parse(value, CultureInfo.InvariantCulture);
        }

        public static float ToSingle(string value, IFormatProvider provider)
        {
            if (value == null) return 0f;
            return float.Parse(value, provider);
        }

        public static float ToSingle(float value) { return value; }
        public static float ToSingle(int value) { return (float)value; }
        public static float ToSingle(double value) { return (float)value; }
        public static float ToSingle(bool value) { return value ? 1f : 0f; }

        public static float ToSingle(object value, IFormatProvider provider)
        {
            if (value == null) return 0f;
            string s = value as string;
            if (s != null) return ToSingle(s, provider);
            if (value is int) return (float)(int)value;
            if (value is float) return (float)value;
            if (value is double) return (float)(double)value;
            return ToSingle(value.ToString(), provider);
        }

        public static float ToSingle(object value) { return ToSingle(value, CultureInfo.InvariantCulture); }

        public static double ToDouble(string value)
        {
            if (value == null) return 0.0;
            return double.Parse(value, CultureInfo.InvariantCulture);
        }

        public static double ToDouble(string value, IFormatProvider provider)
        {
            if (value == null) return 0.0;
            return double.Parse(value, provider);
        }

        public static bool ToBoolean(string value)
        {
            if (value == null) return false;
            string v = value.Trim();
            if (EqualsIgnoreCase(v, "true") || v == "True") return true;
            if (EqualsIgnoreCase(v, "false") || v == "False") return false;
            throw new FormatException("String was not recognized as a valid Boolean.");
        }

        private static bool EqualsIgnoreCase(string a, string b)
        {
            if (a.Length != b.Length) return false;
            for (int i = 0; i < a.Length; i++)
            {
                char x = a[i];
                char y = b[i];
                if (x >= 'A' && x <= 'Z') x = (char)(x + 32);
                if (y >= 'A' && y <= 'Z') y = (char)(y + 32);
                if (x != y) return false;
            }
            return true;
        }

        public static char ToChar(string value)
        {
            if (value == null) return (char)0;
            if (value.Length != 1) throw new FormatException("String must be exactly one character long.");
            return value[0];
        }

        // The cases the games use: the target type is string or a number.
        public static object ChangeType(object value, Type conversionType)
        {
            if (conversionType == null) throw new ArgumentNullException("conversionType");
            if (value == null) return null;
            if (conversionType == typeof(string)) return value.ToString();
            string s = value as string;
            if (conversionType == typeof(int)) return s != null ? ToInt32(s) : ToInt32(value.ToString());
            if (conversionType == typeof(float)) return s != null ? ToSingle(s) : ToSingle(value.ToString());
            if (conversionType == typeof(double)) return s != null ? ToDouble(s) : ToDouble(value.ToString());
            if (conversionType == typeof(bool)) return ToBoolean(value.ToString());
            if (conversionType == typeof(char)) return ToChar(value.ToString());
            throw new InvalidCastException("ChangeType: unsupported type " + conversionType.FullName);
        }
    }
}
