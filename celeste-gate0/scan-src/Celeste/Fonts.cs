using System;
using System.Collections.Generic;
using System.IO;
using System.Xml;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class Fonts
{
	private static Dictionary<string, List<string>> paths = new Dictionary<string, List<string>>();

	private static Dictionary<string, PixelFont> loadedFonts = new Dictionary<string, PixelFont>();

	public static PixelFont Load(string face)
	{
		if (!loadedFonts.TryGetValue(face, out var value) && paths.TryGetValue(face, out var value2))
		{
			loadedFonts.Add(face, value = new PixelFont(face));
			foreach (string item in value2)
			{
				value.AddFontSize(item, GFX.Gui);
			}
		}
		return value;
	}

	public static PixelFont Get(string face)
	{
		if (loadedFonts.TryGetValue(face, out var value))
		{
			return value;
		}
		return null;
	}

	public static void Unload(string face)
	{
		if (loadedFonts.TryGetValue(face, out var value))
		{
			value.Dispose();
			loadedFonts.Remove(face);
		}
	}

	public static void Reload()
	{
		List<string> list = new List<string>();
		foreach (string key in loadedFonts.Keys)
		{
			list.Add(key);
		}
		foreach (string item in list)
		{
			loadedFonts[item].Dispose();
			Load(item);
		}
	}

	public static void Prepare()
	{
		// Port (PSP): read only the first <info ... face="..."> tag straight from the bytes.
		// The old XmlReader created a full DOM for every font file (595 KB of XML) only to read
		// this one attribute, dominating boot allocations/time.
		string[] files = Directory.GetFiles(Path.Combine(Engine.ContentDirectory, "Dialog"), "*.fnt", SearchOption.AllDirectories);
		foreach (string text in files)
		{
			string text2 = ReadFntFace(text);
			if (text2 != null)
			{
				if (!paths.TryGetValue(text2, out var value))
				{
					paths.Add(text2, value = new List<string>());
				}
				value.Add(text);
			}
		}
	}

	private static string ReadFntFace(string path)
	{
		// Port (PSP): only the first 2 KB of each .fnt can contain <info face=...>; reading the
		// whole 595 KB of CJK font XML from the package on boot was pure wasted I/O.
		byte[] data = new byte[2048];
		int have = TitleContainer.ReadRaw(path, 0, data);
		if (have < 0)
		{
			data = File.ReadAllBytes(path);
			have = data.Length;
		}
		int limit = have < data.Length ? have : data.Length;
		if (limit > 4096) limit = 4096;
		for (int i = 0; i + 5 < limit; i++)
		{
			if (data[i] != '<' || data[i + 1] != 'i' || data[i + 2] != 'n' || data[i + 3] != 'f' || data[i + 4] != 'o') continue;
			int j = i + 5;
			while (j < limit && data[j] != '>') j++;
			for (int k = i + 5; k + 4 <= j; k++)
			{
				if (data[k] != 'f' || data[k + 1] != 'a' || data[k + 2] != 'c' || data[k + 3] != 'e') continue;
				int p = k + 4;
				while (p < j && (data[p] == ' ' || data[p] == '\t')) p++;
				if (p >= j || data[p] != '=') continue;
				p++;
				while (p < j && (data[p] == ' ' || data[p] == '\t')) p++;
				if (p >= j || (data[p] != '"' && data[p] != '\'')) continue;
				byte quote = data[p++];
				int start = p;
				while (p < j && data[p] != quote) p++;
				int n = p - start;
				char[] chars = new char[n];
				for (int t = 0; t < n; t++) chars[t] = (char)data[start + t];
				return new string(chars, 0, n);
			}
		}
		return null;
	}

	public static void Log()
	{
		Engine.Commands.Log("EXISTING FONTS:");
		foreach (KeyValuePair<string, List<string>> path in paths)
		{
			Engine.Commands.Log(" - " + path.Key);
			foreach (string item in path.Value)
			{
				Engine.Commands.Log(" - > " + item);
			}
		}
		Engine.Commands.Log("LOADED:");
		foreach (KeyValuePair<string, PixelFont> loadedFont in loadedFonts)
		{
			Engine.Commands.Log(" - " + loadedFont.Key);
		}
	}
}
