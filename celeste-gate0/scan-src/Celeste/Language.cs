using System;
using System.Collections.Generic;
using System.Globalization;
using System.IO;
using System.Text;
using System.Text.RegularExpressions;
using Monocle;

namespace Celeste;

public class Language
{
	public string FilePath;

	public string Id;

	public string Label;

	public string IconPath;

	private MTexture icon;
	private bool iconLoaded;
	public MTexture Icon
	{
		get
		{
			if (!iconLoaded && !string.IsNullOrEmpty(IconPath))
			{
				iconLoaded = true;
				icon = new MTexture(VirtualContent.CreateTexture(Path.Combine("Dialog", IconPath)));
			}
			return icon;
		}
		set
		{
			icon = value;
			iconLoaded = true;
		}
	}

	public int Order = 100;

	public string FontFace;

	public float FontFaceSize;

	public string SplitRegex = "(\\s|\\{|\\})";

	public string CommaCharacters = ",";

	public string PeriodCharacters = ".!?";

	public int Lines;

	public int Words;

	// Port (PSP): an export's dictionary is parsed lazily; the inactive language only loads its
	// header at boot (the active language is forced in Dialog.Load).
	private Dictionary<string, string> dialog;
	private Dictionary<string, string> cleaned;
	private bool exportPending;
	private string exportFilePath;
	private int exportEntriesOffset;
	private int exportEntriesCount;

	public Dictionary<string, string> Dialog
	{
		get
		{
			EnsureExportLoaded();
			if (dialog == null) dialog = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
			return dialog;
		}
		set { dialog = value; exportPending = false; }
	}

	public Dictionary<string, string> Cleaned
	{
		get
		{
			EnsureExportLoaded();
			if (cleaned == null) cleaned = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
			return cleaned;
		}
		set { cleaned = value; exportPending = false; }
	}

	public void EnsureExportLoaded()
	{
		if (!exportPending) return;
		exportPending = false;
		byte[] data = File.ReadAllBytes(exportFilePath);
		LoadExportEntries(data, exportEntriesOffset);
	}

	private static readonly Regex command = new Regex("\\{(.*?)\\}", RegexOptions.RightToLeft);

	private static readonly Regex insert = new Regex("\\{\\+\\s*(.*?)\\}");

	private static readonly Regex variable = new Regex("^\\w+\\=.*");

	private static readonly Regex portrait = new Regex("\\[(?<content>[^\\[\\\\]*(?:\\\\.[^\\]\\\\]*)*)\\]", RegexOptions.IgnoreCase);

	public PixelFont Font => Fonts.Get(FontFace);

	public PixelFontSize FontSize => Font.Get(FontFaceSize);

	public string this[string name] => Dialog[name];

	public bool CanDisplay(string text)
	{
		PixelFontSize fontSize = FontSize;
		for (int i = 0; i < text.Length; i++)
		{
			if (text[i] != ' ' && fontSize.Get(text[i]) == null)
			{
				return false;
			}
		}
		return true;
	}

	public void Export(string path)
	{
		using BinaryWriter binaryWriter = new BinaryWriter(File.OpenWrite(path));
		binaryWriter.Write(Id);
		binaryWriter.Write(Label);
		binaryWriter.Write(IconPath);
		binaryWriter.Write(Order);
		binaryWriter.Write(FontFace);
		binaryWriter.Write(FontFaceSize);
		binaryWriter.Write(SplitRegex);
		binaryWriter.Write(CommaCharacters);
		binaryWriter.Write(PeriodCharacters);
		binaryWriter.Write(Lines);
		binaryWriter.Write(Words);
		binaryWriter.Write(Dialog.Count);
		foreach (KeyValuePair<string, string> item in Dialog)
		{
			binaryWriter.Write(item.Key);
			binaryWriter.Write(item.Value);
			binaryWriter.Write(Cleaned[item.Key]);
		}
	}

	public static Language FromExport(string path)
	{
		// Port (PSP): parse the export bytes directly (no FileStream copy / BinaryReader byte[]
		// per string) and pre-size the dictionaries; boot dialog load was ~0.45 s.
		byte[] data = File.ReadAllBytes(path);
		int p = 0;
		Language language = ParseExportHeader(data, ref p);
		language.LoadExportEntries(data, p);
		return language;
	}

	public static Language FromExportHeader(string path)
	{
		byte[] data = File.ReadAllBytes(path);
		int p = 0;
		Language language = ParseExportHeader(data, ref p);
		language.exportFilePath = path;
		language.exportEntriesOffset = p;
		language.exportPending = true;
		return language;
	}

	private void LoadExportEntries(byte[] data, int p)
	{
		int num = exportEntriesCount;
		dialog = new Dictionary<string, string>(num, StringComparer.OrdinalIgnoreCase);
		cleaned = new Dictionary<string, string>(num, StringComparer.OrdinalIgnoreCase);
		for (int i = 0; i < num; i++)
		{
			string key = ExportStr(data, ref p);
			dialog[key] = ExportStr(data, ref p);
			cleaned[key] = ExportStr(data, ref p);
		}
	}

	private static Language ParseExportHeader(byte[] data, ref int p)
	{
		Language language = new Language();
		language.Id = ExportStr(data, ref p);
		language.Label = ExportStr(data, ref p);
		language.IconPath = ExportStr(data, ref p);
		language.Order = ExportInt(data, ref p);
		language.FontFace = ExportStr(data, ref p);
		language.FontFaceSize = BitConverter.Int32BitsToSingle(ExportInt(data, ref p));
		language.SplitRegex = ExportStr(data, ref p);
		language.CommaCharacters = ExportStr(data, ref p);
		language.PeriodCharacters = ExportStr(data, ref p);
		language.Lines = ExportInt(data, ref p);
		language.Words = ExportInt(data, ref p);
		language.exportEntriesCount = ExportInt(data, ref p);
		return language;
	}

	private static int ExportInt(byte[] b, ref int p)
	{
		int v = b[p] | (b[p + 1] << 8) | (b[p + 2] << 16) | (b[p + 3] << 24);
		p += 4;
		return v;
	}

	private static string ExportStr(byte[] b, ref int p)
	{
		int len = 0, shift = 0;
		while (true)
		{
			byte c = b[p++];
			len |= (c & 0x7F) << shift;
			if ((c & 0x80) == 0) break;
			shift += 7;
		}
		string s = Encoding.UTF8.GetString(b, p, len);
		p += len;
		return s;
	}

	public static Language FromTxt(string path)
	{
		Language language = null;
		string text = "";
		StringBuilder stringBuilder = new StringBuilder();
		string input = "";
		foreach (string item in File.ReadLines(path, Encoding.UTF8))
		{
			string text2 = item.Trim();
			if (text2.Length <= 0 || text2[0] == '#')
			{
				continue;
			}
			if (text2.IndexOf('[') >= 0)
			{
				text2 = portrait.Replace(text2, "{portrait ${content}}");
			}
			text2 = text2.Replace("\\#", "#");
			if (text2.Length <= 0)
			{
				continue;
			}
			if (variable.IsMatch(text2))
			{
				if (!string.IsNullOrEmpty(text))
				{
					language.Dialog[text] = stringBuilder.ToString();
				}
				string[] array = text2.Split('=');
				string text3 = array[0].Trim();
				string text4 = ((array.Length > 1) ? array[1].Trim() : "");
				if (text3.Equals("language", StringComparison.OrdinalIgnoreCase))
				{
					string[] array2 = text4.Split(',');
					language = new Language();
					language.FontFace = null;
					language.Id = array2[0];
					language.FilePath = Path.GetFileName(path);
					if (array2.Length > 1)
					{
						language.Label = array2[1];
					}
				}
				else if (text3.Equals("icon", StringComparison.OrdinalIgnoreCase))
				{
					language.IconPath = text4;
				}
				else if (text3.Equals("order", StringComparison.OrdinalIgnoreCase))
				{
					language.Order = int.Parse(text4);
				}
				else if (text3.Equals("font", StringComparison.OrdinalIgnoreCase))
				{
					string[] array3 = text4.Split(',');
					language.FontFace = array3[0];
					language.FontFaceSize = float.Parse(array3[1], CultureInfo.InvariantCulture);
				}
				else if (text3.Equals("SPLIT_REGEX", StringComparison.OrdinalIgnoreCase))
				{
					language.SplitRegex = text4;
				}
				else if (text3.Equals("commas", StringComparison.OrdinalIgnoreCase))
				{
					language.CommaCharacters = text4;
				}
				else if (text3.Equals("periods", StringComparison.OrdinalIgnoreCase))
				{
					language.PeriodCharacters = text4;
				}
				else
				{
					text = text3;
					stringBuilder.Clear();
					stringBuilder.Append(text4);
				}
			}
			else
			{
				if (stringBuilder.Length > 0)
				{
					string text5 = stringBuilder.ToString();
					if (!text5.EndsWith("{break}") && !text5.EndsWith("{n}") && command.Replace(input, "").Length > 0)
					{
						stringBuilder.Append("{break}");
					}
				}
				stringBuilder.Append(text2);
			}
			input = text2;
		}
		if (!string.IsNullOrEmpty(text))
		{
			language.Dialog[text] = stringBuilder.ToString();
		}
		List<string> list = new List<string>();
		foreach (KeyValuePair<string, string> item2 in language.Dialog)
		{
			list.Add(item2.Key);
		}
		foreach (string item3 in list)
		{
			string text6 = language.Dialog[item3];
			MatchCollection matchCollection = null;
			while (matchCollection == null || matchCollection.Count > 0)
			{
				matchCollection = insert.Matches(text6);
				for (int i = 0; i < matchCollection.Count; i++)
				{
					Match match = matchCollection[i];
					string value = match.Groups[1].Value;
					text6 = ((!language.Dialog.TryGetValue(value, out var value2)) ? text6.Replace(match.Value, "[XXX]") : text6.Replace(match.Value, value2));
				}
			}
			language.Dialog[item3] = text6;
		}
		language.Lines = 0;
		language.Words = 0;
		foreach (string item4 in list)
		{
			string text7 = language.Dialog[item4];
			if (text7.IndexOf('{') >= 0)
			{
				text7 = text7.Replace("{n}", "\n");
				text7 = text7.Replace("{break}", "\n");
				text7 = command.Replace(text7, "");
			}
			language.Cleaned.Add(item4, text7);
		}
		return language;
	}

	public void Dispose()
	{
		if (icon != null && icon.Texture != null && !icon.Texture.IsDisposed)
		{
			icon.Texture.Dispose();
		}
		icon = null;
		iconLoaded = true;
	}
}
