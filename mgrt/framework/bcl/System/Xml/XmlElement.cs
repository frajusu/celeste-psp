// System.Xml.XmlElement (subset of .NET for the toolkit's mini BCL).

namespace System.Xml
{
    public class XmlElement : XmlNode
    {
        private readonly string _name;
        private readonly string _localName;
        private readonly string _prefix;
        private readonly string _namespaceUri;
        private XmlAttributeCollection _attributes;

        internal XmlElement(XmlDocument doc, string prefix, string localName, string namespaceUri)
        {
            _document = doc;
            _prefix = prefix ?? "";
            _localName = localName;
            _name = _prefix.Length > 0 ? _prefix + ":" + localName : localName;
            _namespaceUri = namespaceUri ?? "";
        }

        public override XmlNodeType NodeType { get { return XmlNodeType.Element; } }
        public override string Name { get { return _name; } }
        public override string LocalName { get { return _localName; } }
        public override string Prefix { get { return _prefix; } }
        public override string NamespaceURI { get { return _namespaceUri; } }

        public override XmlAttributeCollection Attributes
        {
            get
            {
                if (_attributes == null) _attributes = new XmlAttributeCollection();
                return _attributes;
            }
        }

        public bool HasAttributes { get { return _attributes != null && _attributes.Count > 0; } }

        public virtual XmlNodeList GetElementsByTagName(string name) { return DescendantElements(name); }

        public bool HasAttribute(string name) { return _attributes != null && _attributes[name] != null; }

        public string GetAttribute(string name)
        {
            XmlAttribute a = _attributes != null ? _attributes[name] : null;
            return a != null ? a.Value : "";
        }

        public void SetAttribute(string name, string value)
        {
            XmlAttribute a = Attributes[name];
            if (a == null)
            {
                a = _document != null ? _document.CreateAttribute(name) : new XmlAttribute(null, "", name, "");
                Attributes.Append(a);
            }
            a.Value = value;
        }

        public void RemoveAttribute(string name)
        {
            XmlAttribute a = _attributes != null ? _attributes[name] : null;
            if (a != null) _attributes.Remove(a);
        }
    }
}
