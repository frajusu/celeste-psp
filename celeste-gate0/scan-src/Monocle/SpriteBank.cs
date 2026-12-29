using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;

namespace Monocle;

public class SpriteBank
{
	public Atlas Atlas;

	public XmlDocument XML;

	public Dictionary<string, SpriteData> SpriteData;

	// Port (PSP): lazy sprite definitions. The old constructor parsed every sprite animation and
	// materialized every frame texture at boot (Sprites.xml alone ~0.8 s and thousands of
	// MTexture/Chooser/Animation objects). The string constructor keeps only one raw XML slice
	// per sprite and builds its SpriteData on first use.
	private Dictionary<string, string> rawDefs;

	private bool dropSources;

	public SpriteBank(Atlas atlas, XmlDocument xml)
	{
		Atlas = atlas;
		XML = xml;
		SpriteData = new Dictionary<string, SpriteData>(StringComparer.OrdinalIgnoreCase);
		Dictionary<string, XmlElement> dictionary = new Dictionary<string, XmlElement>();
		foreach (object childNode in XML["Sprites"].ChildNodes)
		{
			if (childNode is XmlElement)
			{
				XmlElement xmlElement = childNode as XmlElement;
				dictionary.Add(xmlElement.Name, xmlElement);
				if (SpriteData.ContainsKey(xmlElement.Name))
				{
					throw new Exception("Duplicate sprite name in SpriteData: '" + xmlElement.Name + "'!");
				}
				SpriteData spriteData2 = (SpriteData[xmlElement.Name] = new SpriteData(Atlas));
				SpriteData spriteData3 = spriteData2;
				if (xmlElement.HasAttr("copy"))
				{
					spriteData3.Add(dictionary[xmlElement.Attr("copy")], xmlElement.Attr("path"));
				}
				spriteData3.Add(xmlElement);
			}
		}
	}

	public SpriteBank(Atlas atlas, string xmlPath)
	{
		Atlas = atlas;
		SpriteData = new Dictionary<string, SpriteData>(StringComparer.OrdinalIgnoreCase);
		string full = Path.Combine(((Game)Engine.Instance).Content.RootDirectory, xmlPath);
		byte[] data = File.ReadAllBytes(full);
		int start = 0;
		if (data.Length >= 3 && data[0] == 0xEF && data[1] == 0xBB && data[2] == 0xBF) start = 3;
		string text = Encoding.UTF8.GetString(data, start, data.Length - start);
		rawDefs = SplitDefs(text);
	}

	private static bool IsSpace(char c)
	{
		return c == ' ' || c == '\t' || c == '\r' || c == '\n';
	}

	private static bool IsNameEnd(char c)
	{
		return IsSpace(c) || c == '>' || c == '/' || c == '=';
	}

	private static int FindTagEnd(string s, int start)
	{
		char quote = '\0';
		for (int i = start; i < s.Length; i++)
		{
			char c = s[i];
			if (quote != '\0')
			{
				if (c == quote) quote = '\0';
			}
			else if (c == '"' || c == '\'')
			{
				quote = c;
			}
			else if (c == '>')
			{
				return i;
			}
		}
		return s.Length - 1;
	}

	private static bool StartsWith(string s, int pos, string prefix)
	{
		if (pos + prefix.Length > s.Length) return false;
		for (int i = 0; i < prefix.Length; i++) if (s[pos + i] != prefix[i]) return false;
		return true;
	}

	private static bool NameEq(string s, int start, int len, string name)
	{
		if (len != name.Length) return false;
		for (int i = 0; i < len; i++) if (s[start + i] != name[i]) return false;
		return true;
	}

	private static int FindElementEnd(string s, int tagStart, string name)
	{
		int gt = FindTagEnd(s, tagStart);
		if (gt > tagStart && s[gt - 1] == '/') return gt + 1;
		int depth = 1;
		int p = gt + 1;
		while (p < s.Length)
		{
			int lt = s.IndexOf('<', p);
			if (lt < 0) return s.Length;
			if (StartsWith(s, lt, "<!--"))
			{
				int e = s.IndexOf("-->", lt + 4);
				p = e < 0 ? s.Length : e + 3;
				continue;
			}
			if (StartsWith(s, lt, "<![CDATA["))
			{
				int e2 = s.IndexOf("]]>", lt + 9);
				p = e2 < 0 ? s.Length : e2 + 3;
				continue;
			}
			if (StartsWith(s, lt, "<?"))
			{
				int e3 = s.IndexOf("?>", lt + 2);
				p = e3 < 0 ? s.Length : e3 + 2;
				continue;
			}
			if (lt + 1 < s.Length && s[lt + 1] == '/')
			{
				int ns = lt + 2;
				int ne = ns;
				while (ne < s.Length && !IsNameEnd(s[ne])) ne++;
				int cgt = FindTagEnd(s, lt);
				if (NameEq(s, ns, ne - ns, name))
				{
					depth--;
					p = cgt + 1;
					if (depth == 0) return p;
				}
				else
				{
					p = cgt + 1;
				}
				continue;
			}
			int ons = lt + 1;
			int one = ons;
			while (one < s.Length && !IsNameEnd(s[one])) one++;
			int ogt = FindTagEnd(s, lt);
			bool selfClose = ogt > lt && s[ogt - 1] == '/';
			if (!selfClose && NameEq(s, ons, one - ons, name)) depth++;
			p = ogt + 1;
		}
		return s.Length;
	}

	private static Dictionary<string, string> SplitDefs(string xml)
	{
		Dictionary<string, string> res = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
		int len = xml.Length;
		int pos = 0;
		while (pos < len)
		{
			int lt = xml.IndexOf('<', pos);
			if (lt < 0) return res;
			if (StartsWith(xml, lt, "<!--"))
			{
				int e = xml.IndexOf("-->", lt + 4);
				pos = e < 0 ? len : e + 3;
				continue;
			}
			if (StartsWith(xml, lt, "<?"))
			{
				int e2 = xml.IndexOf("?>", lt + 2);
				pos = e2 < 0 ? len : e2 + 2;
				continue;
			}
			int nameEnd = lt + 1;
			while (nameEnd < len && !IsNameEnd(xml[nameEnd])) nameEnd++;
			if (nameEnd == lt + 1)
			{
				pos = lt + 1;
				continue;
			}
			pos = FindTagEnd(xml, lt) + 1;
			break;
		}
		while (pos < len)
		{
			while (pos < len && IsSpace(xml[pos])) pos++;
			if (pos >= len) break;
			if (xml[pos] != '<')
			{
				pos++;
				continue;
			}
			if (StartsWith(xml, pos, "<!--"))
			{
				int e = xml.IndexOf("-->", pos + 4);
				pos = e < 0 ? len : e + 3;
				continue;
			}
			if (StartsWith(xml, pos, "<?"))
			{
				int e2 = xml.IndexOf("?>", pos + 2);
				pos = e2 < 0 ? len : e2 + 2;
				continue;
			}
			if (pos + 1 < len && xml[pos + 1] == '/') break;
			int ns = pos + 1;
			int ne = ns;
			while (ne < len && !IsNameEnd(xml[ne])) ne++;
			string name = xml.Substring(ns, ne - ns);
			int end = FindElementEnd(xml, pos, name);
			if (rawDefsContains(res, name))
			{
				throw new Exception("Duplicate sprite name in SpriteData: '" + name + "'!");
			}
			res[name] = xml.Substring(pos, end - pos);
			pos = end;
		}
		return res;
	}

	private static bool rawDefsContains(Dictionary<string, string> d, string key)
	{
		return d.ContainsKey(key);
	}

	private static XmlElement ParseRaw(string raw)
	{
		XmlDocument doc = new XmlDocument();
		doc.LoadXml(raw);
		return doc.DocumentElement;
	}

	private SpriteData FindOrBuild(string id)
	{
		SpriteData sd;
		if (SpriteData.TryGetValue(id, out sd))
		{
			return sd;
		}
		string raw;
		if (rawDefs == null || !rawDefs.TryGetValue(id, out raw))
		{
			return null;
		}
		XmlElement el = ParseRaw(raw);
		sd = new SpriteData(Atlas);
		if (el.HasAttr("copy"))
		{
			string copyName = el.Attr("copy");
			string rawCopy;
			if (rawDefs.TryGetValue(copyName, out rawCopy))
			{
				sd.Add(ParseRaw(rawCopy), el.Attr("path"));
			}
		}
		sd.Add(el);
		SpriteData[id] = sd;
		if (dropSources)
		{
			sd.Sources.Clear();
		}
		return sd;
	}

	public string GetRawXml(string id)
	{
		string raw = null;
		if (rawDefs != null) rawDefs.TryGetValue(id, out raw);
		return raw;
	}

	public SpriteData GetData(string id)
	{
		SpriteData sd = FindOrBuild(id);
		if (sd == null)
		{
			throw new KeyNotFoundException("The given key was not present in the dictionary: " + id);
		}
		return sd;
	}

	public void MaterializeAll()
	{
		if (rawDefs == null) return;
		List<string> names = new List<string>();
		foreach (KeyValuePair<string, string> item in rawDefs)
		{
			names.Add(item.Key);
		}
		for (int i = 0; i < names.Count; i++)
		{
			FindOrBuild(names[i]);
		}
	}

	// Port (PSP) RAM: drop the parsed XML tree and the per-sprite source XML refs once the
	// sprites have been built (Game/Gui banks do not need them after GFX.LoadData). The
	// Portraits bank keeps its sources because dialogue reads portrait attributes at runtime.
	public void ReleaseXml()
	{
		XML = null;
		dropSources = true;
		if (SpriteData != null)
		{
			foreach (KeyValuePair<string, SpriteData> item in SpriteData)
			{
				item.Value.Sources.Clear();
			}
		}
	}

	public bool Has(string id)
	{
		return SpriteData.ContainsKey(id) || (rawDefs != null && rawDefs.ContainsKey(id));
	}

	public Sprite Create(string id)
	{
		SpriteData sd = FindOrBuild(id);
		if (sd != null)
		{
			return sd.Create();
		}
		throw new Exception("Missing animation name in SpriteData: '" + id + "'!");
	}

	public Sprite CreateOn(Sprite sprite, string id)
	{
		SpriteData sd = FindOrBuild(id);
		if (sd != null)
		{
			return sd.CreateOn(sprite);
		}
		throw new Exception("Missing animation name in SpriteData: '" + id + "'!");
	}
}
