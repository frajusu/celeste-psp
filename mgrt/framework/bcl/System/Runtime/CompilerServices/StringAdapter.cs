// string as IEnumerable<char> / IEnumerable. In .NET a string is an IEnumerable<char>, but the
// runtime's System_String has no interface slots (as with arrays). mgrtlink (ArrayInterfaces.cs)
// inserts StringAdapter.Wrap(text) wherever a string is handed to a place that expects
// IEnumerable<char> or IEnumerable (an argument, a field, a return value, a cast), so LINQ
// over a string works.

using System.Collections;
using System.Collections.Generic;

namespace System.Runtime.CompilerServices
{
    public sealed class StringAdapter : IEnumerable<char>, IEnumerable
    {
        private readonly string _text;

        private StringAdapter(string text) { _text = text; }

        // null stays null.
        public static StringAdapter Wrap(string text)
        {
            return text == null ? null : new StringAdapter(text);
        }

        public string String { get { return _text; } }
        public int Length { get { return _text.Length; } }

        public Enumerator GetEnumerator() { return new Enumerator(_text); }
        IEnumerator<char> IEnumerable<char>.GetEnumerator() { return new Enumerator(_text); }
        IEnumerator IEnumerable.GetEnumerator() { return new Enumerator(_text); }

        public struct Enumerator : IEnumerator<char>
        {
            private readonly string _text;
            private int _index;

            internal Enumerator(string text)
            {
                _text = text;
                _index = -1;
            }

            public char Current { get { return _text[_index]; } }
            object IEnumerator.Current { get { return _text[_index]; } }

            public bool MoveNext()
            {
                if (_index < _text.Length) _index++;
                return _index < _text.Length;
            }

            public void Reset() { _index = -1; }
            public void Dispose() { }
        }
    }
}
