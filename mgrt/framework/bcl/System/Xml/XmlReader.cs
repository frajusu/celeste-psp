// System.Xml.XmlReader and XmlReaderSettings (the forward-only reader subset the toolkit needs).
//
// The whole document is parsed with XmlParser and the elements are reported in document order:
// Read() advances to the next element / text / comment; NodeType, Name, LocalName, Value and
// GetAttribute describe the current one. Good enough for the games' startup scans (the .fnt
// font files); a streaming reader can replace it if memory ever matters.

using System.Collections.Generic;
using System.IO;

namespace System.Xml
{
    public sealed class XmlReaderSettings
    {
        public bool CloseInput { get; set; }
        public bool IgnoreWhitespace { get; set; }
        public bool IgnoreComments { get; set; }
        public bool CheckCharacters { get; set; }
        public bool IgnoreProcessingInstructions { get; set; }
    }

    public class XmlReader : IDisposable
    {
        private readonly Stream _stream;
        private readonly bool _closeInput;
        private readonly List<XmlNode> _events = new List<XmlNode>();
        private int _index = -1;
        private XmlElement _currentElement;

        private XmlReader(Stream stream, XmlReaderSettings settings)
        {
            if (stream == null) throw new ArgumentNullException("input");
            _stream = stream;
            _closeInput = settings == null || settings.CloseInput;
            var doc = new XmlDocument();
            doc.Load(stream);
            Collect(doc);
        }

        public static XmlReader Create(Stream input) { return new XmlReader(input, null); }

        public static XmlReader Create(Stream input, XmlReaderSettings settings)
        {
            return new XmlReader(input, settings);
        }

        private void Collect(XmlNode node)
        {
            if (node._children == null) return;
            for (int i = 0; i < node._children.Count; i++)
            {
                XmlNode child = node._children[i];
                if (child is XmlElement)
                {
                    _events.Add(child);
                    Collect(child);
                }
                else if (child is XmlText || child is XmlComment)
                {
                    _events.Add(child);
                }
            }
        }

        public XmlNodeType NodeType
        {
            get { return _index >= 0 && _index < _events.Count ? _events[_index].NodeType : XmlNodeType.None; }
        }

        public string Name
        {
            get { return _index >= 0 && _index < _events.Count ? _events[_index].Name : ""; }
        }

        public string LocalName
        {
            get { return _index >= 0 && _index < _events.Count ? _events[_index].LocalName : ""; }
        }

        public string Value
        {
            get { return _index >= 0 && _index < _events.Count ? _events[_index].Value : null; }
        }

        public XmlElement Element
        {
            get { return _currentElement; }
        }

        public bool Read()
        {
            _index++;
            if (_index >= _events.Count)
            {
                _currentElement = null;
                return false;
            }
            _currentElement = _events[_index] as XmlElement;
            return true;
        }

        public string GetAttribute(string name)
        {
            if (_currentElement == null) return null;
            XmlAttribute a = _currentElement.Attributes[name];
            return a != null ? a.Value : null;
        }

        public bool HasAttribute(string name) { return GetAttribute(name) != null; }

        public void Close()
        {
            if (_closeInput && _stream != null) _stream.Close();
        }

        public void Dispose() { Close(); }
    }
}
