// System.Xml.XmlDocument (subset of .NET for the toolkit's mini BCL). The parser is XmlParser.cs.
//
// Load(Stream/String) and LoadXml(string) read the whole document into this node tree, as .NET's
// XmlDocument does. Whitespace-only text between elements is dropped (PreserveWhitespace=false).

using System.IO;
using System.Text;

namespace System.Xml
{
    public class XmlDocument : XmlNode
    {
        public XmlDocument() { _document = this; }

        public override XmlNodeType NodeType { get { return XmlNodeType.Document; } }
        public override string Name { get { return "#document"; } }

        public XmlElement DocumentElement
        {
            get
            {
                if (_children == null) return null;
                for (int i = 0; i < _children.Count; i++)
                {
                    XmlElement e = _children[i] as XmlElement;
                    if (e != null) return e;
                }
                return null;
            }
        }

        public virtual XmlNodeList GetElementsByTagName(string name) { return DescendantElements(name); }

        public void Load(string filename)
        {
            using (Stream stream = File.OpenRead(filename)) Load(stream);
        }

        public void Load(Stream inStream)
        {
            if (inStream == null) throw new ArgumentNullException("inStream");
            byte[] data;
            int length;
            if (inStream.CanSeek)
            {
                long remain = inStream.Length - inStream.Position;
                if (remain < 0 || remain > 0x7fffffffL) throw new IOException("Stream is too long.");
                data = new byte[(int)remain];
                int off = 0;
                while (off < data.Length)
                {
                    int n = inStream.Read(data, off, data.Length - off);
                    if (n <= 0) break;
                    off += n;
                }
                length = off;
            }
            else
            {
                var ms = new MemoryStream();
                inStream.CopyTo(ms);
                data = ms.ToArray();
                length = data.Length;
            }
            int start = 0;
            if (length >= 3 && data[0] == 0xEF && data[1] == 0xBB && data[2] == 0xBF) start = 3;
            LoadXml(Encoding.UTF8.GetString(data, start, length - start));
        }

        public void LoadXml(string xml)
        {
            if (xml == null) throw new ArgumentNullException("xml");
            _children = null;
            XmlParser.ParseInto(this, xml);
        }

        public XmlElement CreateElement(string name) { return new XmlElement(this, "", name, ""); }

        public XmlElement CreateElement(string prefix, string localName, string namespaceUri)
        {
            return new XmlElement(this, prefix, localName, namespaceUri);
        }

        public XmlAttribute CreateAttribute(string name) { return new XmlAttribute(this, "", name, ""); }

        public XmlAttribute CreateAttribute(string prefix, string localName, string namespaceUri)
        {
            return new XmlAttribute(this, prefix, localName, namespaceUri);
        }

        public XmlComment CreateComment(string data) { return new XmlComment(data); }
    }
}
