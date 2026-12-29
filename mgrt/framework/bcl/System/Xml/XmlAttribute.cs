// System.Xml.XmlAttribute and XmlAttributeCollection (subset of .NET for the toolkit's mini BCL).

using System.Collections;
using System.Collections.Generic;

namespace System.Xml
{
    public class XmlAttribute : XmlNode
    {
        private readonly string _name;
        private readonly string _localName;
        private readonly string _prefix;
        private readonly string _namespaceUri;
        private string _value = "";

        internal XmlAttribute(XmlDocument doc, string prefix, string localName, string namespaceUri)
        {
            _document = doc;
            _prefix = prefix ?? "";
            _localName = localName;
            _name = _prefix.Length > 0 ? _prefix + ":" + localName : localName;
            _namespaceUri = namespaceUri ?? "";
        }

        public override XmlNodeType NodeType { get { return XmlNodeType.Attribute; } }
        public override string Name { get { return _name; } }
        public override string LocalName { get { return _localName; } }
        public override string Prefix { get { return _prefix; } }
        public override string NamespaceURI { get { return _namespaceUri; } }

        public override string Value { get { return _value; } set { _value = value ?? ""; } }
        public override string InnerText { get { return _value; } set { _value = value ?? ""; } }
    }

    public sealed class XmlAttributeCollection : IEnumerable
    {
        private readonly List<XmlAttribute> _items = new List<XmlAttribute>();

        public int Count { get { return _items.Count; } }

        // .NET names both indexers "ItemOf" ([IndexerName("ItemOf")]).
        [System.Runtime.CompilerServices.IndexerName("ItemOf")]
        public XmlAttribute this[int i] { get { return _items[i]; } }

        // Null when the attribute is missing (as .NET's indexer).
        [System.Runtime.CompilerServices.IndexerName("ItemOf")]
        public XmlAttribute this[string name]
        {
            get
            {
                if (name == null) return null;
                for (int i = 0; i < _items.Count; i++)
                    if (_items[i].Name == name) return _items[i];
                return null;
            }
        }

        public int Append(XmlAttribute node)
        {
            if (node == null) throw new ArgumentNullException("node");
            _items.Add(node);
            return _items.Count - 1;
        }

        public void Remove(XmlAttribute node)
        {
            if (node == null) return;
            for (int i = 0; i < _items.Count; i++)
            {
                if (object.ReferenceEquals(_items[i], node)) { _items.RemoveAt(i); return; }
            }
        }

        public IEnumerator GetEnumerator() { return new XmlAttributeEnumerator(_items); }
        IEnumerator IEnumerable.GetEnumerator() { return GetEnumerator(); }
    }

    internal sealed class XmlAttributeEnumerator : IEnumerator
    {
        private readonly List<XmlAttribute> _items;
        private int _index;

        internal XmlAttributeEnumerator(List<XmlAttribute> items) { _items = items; _index = -1; }

        public object Current
        {
            get { return _index >= 0 && _index < _items.Count ? _items[_index] : null; }
        }

        public bool MoveNext()
        {
            _index++;
            return _index < _items.Count;
        }

        public void Reset() { _index = -1; }
    }
}
