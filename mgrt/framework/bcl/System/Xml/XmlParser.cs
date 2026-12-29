// The XML parser behind XmlDocument.LoadXml / Load (a small recursive reader).
//
// Handles: the XML declaration and other processing instructions (skipped), comments (kept as
// XmlComment children), CDATA sections (as text), DOCTYPE (skipped), elements with attributes
// (single or double quoted), self-closing tags, text with &amp; &lt; &gt; &quot; &apos; and
// numeric character references. Whitespace-only text between elements is dropped, as .NET's
// XmlDocument does with PreserveWhitespace = false.

using System.Collections.Generic;

namespace System.Xml
{
    internal static class XmlParser
    {
        public static void ParseInto(XmlDocument doc, string text)
        {
            int pos = 0;
            int len = text.Length;
            if (len > 0 && text[0] == '\uFEFF') pos = 1;

            var stack = new List<XmlElement>();
            XmlNode current = doc;

            while (pos < len)
            {
                int lt = text.IndexOf('<', pos);
                if (lt < 0)
                {
                    AppendTextChunk(current, text, pos, len - pos);
                    break;
                }
                if (lt > pos) AppendTextChunk(current, text, pos, lt - pos);
                pos = lt;

                if (StartsWith(text, pos, "<!--"))
                {
                    int end = text.IndexOf("-->", pos + 4);
                    int contentEnd = end < 0 ? len : end;
                    if (!(current is XmlDocument))
                    {
                        current.AppendChild(doc.CreateComment(text.Substring(pos + 4, contentEnd - (pos + 4))));
                    }
                    pos = end < 0 ? len : end + 3;
                }
                else if (StartsWith(text, pos, "<![CDATA["))
                {
                    int end = text.IndexOf("]]>", pos + 9);
                    int contentEnd = end < 0 ? len : end;
                    if (!(current is XmlDocument))
                    {
                        current.AppendChild(new XmlText(text.Substring(pos + 9, contentEnd - (pos + 9))));
                    }
                    pos = end < 0 ? len : end + 3;
                }
                else if (StartsWith(text, pos, "<?"))
                {
                    int end = text.IndexOf("?>", pos + 2);
                    pos = end < 0 ? len : end + 2;
                }
                else if (StartsWith(text, pos, "<!"))
                {
                    int end = text.IndexOf('>', pos + 2);
                    pos = end < 0 ? len : end + 1;
                }
                else if (StartsWith(text, pos, "</"))
                {
                    int end = text.IndexOf('>', pos + 2);
                    pos = end < 0 ? len : end + 1;
                    if (stack.Count > 0)
                    {
                        stack.RemoveAt(stack.Count - 1);
                        current = stack.Count > 0 ? (XmlNode)stack[stack.Count - 1] : doc;
                    }
                }
                else
                {
                    pos++; // '<'
                    int nameStart = pos;
                    while (pos < len && !IsNameEnd(text[pos])) pos++;
                    string name = text.Substring(nameStart, pos - nameStart);

                    var element = doc.CreateElement(name);
                    bool selfClosing = false;
                    bool closed = false;
                    while (pos < len && !closed)
                    {
                        while (pos < len && IsSpace(text[pos])) pos++;
                        if (pos >= len) break;
                        char c = text[pos];
                        if (c == '>') { pos++; closed = true; break; }
                        if (c == '/') { selfClosing = true; pos++; continue; }

                        int attrStart = pos;
                        while (pos < len && !IsNameEnd(text[pos]) && text[pos] != '=') pos++;
                        string attrName = text.Substring(attrStart, pos - attrStart);
                        while (pos < len && IsSpace(text[pos])) pos++;
                        string attrValue = "";
                        if (pos < len && text[pos] == '=')
                        {
                            pos++;
                            while (pos < len && IsSpace(text[pos])) pos++;
                            if (pos < len && (text[pos] == '"' || text[pos] == '\''))
                            {
                                char quote = text[pos];
                                pos++;
                                int valueStart = pos;
                                while (pos < len && text[pos] != quote) pos++;
                                attrValue = DecodeEntities(text.Substring(valueStart, pos - valueStart));
                                if (pos < len) pos++;
                            }
                        }
                        if (attrName.Length > 0)
                        {
                            XmlAttribute attr = doc.CreateAttribute(attrName);
                            attr.Value = attrValue;
                            element.Attributes.Append(attr);
                        }
                    }

                    current.AppendChild(element);
                    if (!selfClosing)
                    {
                        stack.Add(element);
                        current = element;
                    }
                }
            }
        }

        private static void AppendTextChunk(XmlNode current, string text, int start, int length)
        {
            if (current is XmlDocument) return;
            int i = start, end = start + length;
            while (i < end && IsSpace(text[i])) i++;
            if (i >= end) return;
            string chunk = text.Substring(start, length);
            current.AppendChild(new XmlText(DecodeEntities(chunk)));
        }

        private static bool IsSpace(char c) { return c == ' ' || c == '\t' || c == '\r' || c == '\n'; }

        private static bool IsNameEnd(char c)
        {
            return IsSpace(c) || c == '>' || c == '/' || c == '=';
        }

        private static bool IsWhitespaceOnly(string s)
        {
            for (int i = 0; i < s.Length; i++)
                if (!IsSpace(s[i])) return false;
            return true;
        }

        private static bool StartsWith(string text, int pos, string prefix)
        {
            if (pos + prefix.Length > text.Length) return false;
            for (int i = 0; i < prefix.Length; i++)
                if (text[pos + i] != prefix[i]) return false;
            return true;
        }

        private static string DecodeEntities(string s)
        {
            int amp = s.IndexOf('&');
            if (amp < 0) return s;
            var sb = new System.Text.StringBuilder();
            int pos = 0;
            while (amp >= 0)
            {
                sb.Append(s.Substring(pos, amp - pos));
                int semi = s.IndexOf(';', amp + 1);
                if (semi < 0 || semi - amp > 12)
                {
                    sb.Append('&');
                    pos = amp + 1;
                }
                else
                {
                    string entity = s.Substring(amp + 1, semi - (amp + 1));
                    int decoded = DecodeEntity(entity);
                    if (decoded >= 0)
                    {
                        sb.Append((char)decoded);
                        pos = semi + 1;
                    }
                    else
                    {
                        sb.Append('&');
                        pos = amp + 1;
                    }
                }
                amp = s.IndexOf('&', pos);
            }
            if (pos < s.Length) sb.Append(s.Substring(pos));
            return sb.ToString();
        }

        // -1 when the entity is not one of the predefined or numeric XML references.
        private static int DecodeEntity(string entity)
        {
            if (entity == "amp") return '&';
            if (entity == "lt") return '<';
            if (entity == "gt") return '>';
            if (entity == "quot") return '"';
            if (entity == "apos") return '\'';
            if (entity.Length >= 2 && entity[0] == '#')
            {
                int value = 0;
                if (entity[1] == 'x' || entity[1] == 'X')
                {
                    if (entity.Length < 3) return -1;
                    for (int i = 2; i < entity.Length; i++)
                    {
                        int d = HexValue(entity[i]);
                        if (d < 0) return -1;
                        value = value * 16 + d;
                    }
                    return value;
                }
                for (int i = 1; i < entity.Length; i++)
                {
                    char c = entity[i];
                    if (c < '0' || c > '9') return -1;
                    value = value * 10 + (c - '0');
                }
                return value;
            }
            return -1;
        }

        private static int HexValue(char c)
        {
            if (c >= '0' && c <= '9') return c - '0';
            if (c >= 'a' && c <= 'f') return c - 'a' + 10;
            if (c >= 'A' && c <= 'F') return c - 'A' + 10;
            return -1;
        }
    }
}
