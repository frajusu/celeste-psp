// System.Xml.XmlNode and the node types (a small DOM subset of .NET for the toolkit's mini BCL).
//
// Supported: element, attribute, comment and text nodes, the parser behind XmlDocument.Load /
// LoadXml (XmlParser.cs), GetElementsByTagName and the name indexers. Not supported (not used
// by the games so far): namespaces are kept as plain strings, no DTD, no XPath, no XML writer.

using System.Collections;
using System.Collections.Generic;
using System.Text;

namespace System.Xml
{
    public enum XmlNodeType
    {
        None = 0,
        Element = 1,
        Attribute = 2,
        Text = 3,
        CDATA = 4,
        EntityReference = 5,
        Entity = 6,
        ProcessingInstruction = 7,
        Comment = 8,
        Document = 9,
        DocumentType = 10,
        DocumentFragment = 11,
        Notation = 12,
        Whitespace = 13,
        SignificantWhitespace = 14,
        EndElement = 15,
        EndEntity = 16,
        XmlDeclaration = 17,
    }

    public abstract class XmlNode : IEnumerable
    {
        internal XmlDocument _document;     // the owner document (a document is its own)
        internal XmlNode _parent;
        internal List<XmlNode> _children;   // null until the first child is appended

        public abstract XmlNodeType NodeType { get; }
        public abstract string Name { get; }
        public virtual string LocalName { get { return Name; } }
        public virtual string Prefix { get { return ""; } }
        public virtual string NamespaceURI { get { return ""; } }

        public virtual string Value { get { return null; } set { } }

        // Element/document: every text node below, in document order. Setting replaces the
        // children with one text node.
        public virtual string InnerText
        {
            get
            {
                if (_children == null || _children.Count == 0) return "";
                var text = new StringBuilder();
                AppendInnerText(text);
                return text.ToString();
            }
            set
            {
                _children = new List<XmlNode>();
                if (value != null && value.Length > 0)
                {
                    var node = new XmlText(value);
                    node._document = _document;
                    node._parent = this;
                    _children.Add(node);
                }
            }
        }

        internal void AppendInnerText(StringBuilder text)
        {
            if (_children == null) return;
            for (int i = 0; i < _children.Count; i++)
            {
                XmlNode child = _children[i];
                if (child is XmlText) text.Append(child.Value);
                else if (!(child is XmlComment)) child.AppendInnerText(text);
            }
        }

        public virtual XmlAttributeCollection Attributes { get { return null; } }

        // First child element with that name (null when there is none). Virtual, as in .NET,
        // where XmlElement and XmlDocument inherit this indexer from XmlNode.
        public virtual XmlElement this[string name]
        {
            get
            {
                if (_children == null || name == null) return null;
                for (int i = 0; i < _children.Count; i++)
                {
                    XmlElement e = _children[i] as XmlElement;
                    if (e != null && e.Name == name) return e;
                }
                return null;
            }
        }

        public XmlNode ParentNode { get { return _parent; } }
        public XmlDocument OwnerDocument { get { return _document; } }
        public bool HasChildNodes { get { return _children != null && _children.Count > 0; } }
        public XmlNode FirstChild { get { return _children != null && _children.Count > 0 ? _children[0] : null; } }

        public XmlNodeList ChildNodes { get { return new XmlNodeList(_children); } }

        public virtual XmlNode AppendChild(XmlNode newChild)
        {
            if (newChild == null) throw new ArgumentNullException("newChild");
            newChild._parent = this;
            if (newChild._document == null) newChild._document = _document;
            if (_children == null) _children = new List<XmlNode>();
            _children.Add(newChild);
            return newChild;
        }

        public virtual XmlNode RemoveChild(XmlNode oldChild)
        {
            if (oldChild == null) throw new ArgumentNullException("oldChild");
            if (_children != null)
            {
                for (int i = 0; i < _children.Count; i++)
                {
                    if (object.ReferenceEquals(_children[i], oldChild))
                    {
                        _children.RemoveAt(i);
                        oldChild._parent = null;
                        return oldChild;
                    }
                }
            }
            throw new ArgumentException("The node to be removed is not a child of this node.");
        }

        // All descendant elements with that name, in document order ("*": all). In .NET this
        // method is declared on XmlElement and on XmlDocument separately, not on XmlNode.
        internal XmlNodeList DescendantElements(string name)
        {
            var result = new List<XmlNode>();
            CollectElements(this, name, result);
            return new XmlNodeList(result);
        }

        internal static void CollectElements(XmlNode parent, string name, List<XmlNode> result)
        {
            if (parent._children == null) return;
            for (int i = 0; i < parent._children.Count; i++)
            {
                XmlNode child = parent._children[i];
                if (child is XmlElement)
                {
                    if (name == null || name == "*" || child.Name == name) result.Add(child);
                    CollectElements(child, name, result);
                }
            }
        }

        public IEnumerator GetEnumerator()
        {
            return new XmlNodeEnumerator(_children);
        }

        IEnumerator IEnumerable.GetEnumerator() { return GetEnumerator(); }
    }

    public class XmlText : XmlNode
    {
        private readonly string _value;

        internal XmlText(string value) { _value = value ?? ""; }

        public override XmlNodeType NodeType { get { return XmlNodeType.Text; } }
        public override string Name { get { return "#text"; } }
        public override string Value { get { return _value; } set { } }
        public override string InnerText { get { return _value; } set { } }
    }

    public class XmlComment : XmlNode
    {
        private readonly string _value;

        internal XmlComment(string value) { _value = value ?? ""; }

        public override XmlNodeType NodeType { get { return XmlNodeType.Comment; } }
        public override string Name { get { return "#comment"; } }
        public override string Value { get { return _value; } set { } }
        public override string InnerText { get { return _value; } set { } }
    }

    public class XmlNodeList : IEnumerable
    {
        private readonly List<XmlNode> _nodes;

        internal XmlNodeList(List<XmlNode> nodes)
        {
            _nodes = nodes != null ? nodes : new List<XmlNode>();
        }

        public int Count { get { return _nodes.Count; } }
        public XmlNode this[int i] { get { return _nodes[i]; } }

        public IEnumerator GetEnumerator() { return new XmlNodeEnumerator(_nodes); }
        IEnumerator IEnumerable.GetEnumerator() { return GetEnumerator(); }
    }

    internal sealed class XmlNodeEnumerator : IEnumerator
    {
        private readonly List<XmlNode> _nodes;
        private int _index;

        internal XmlNodeEnumerator(List<XmlNode> nodes) { _nodes = nodes; _index = -1; }

        public object Current
        {
            get { return _index >= 0 && _index < _nodes.Count ? _nodes[_index] : null; }
        }

        public bool MoveNext()
        {
            if (_nodes == null) return false;
            _index++;
            return _index < _nodes.Count;
        }

        public void Reset() { _index = -1; }
    }
}
