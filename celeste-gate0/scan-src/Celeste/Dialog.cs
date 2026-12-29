using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using Monocle;

namespace Celeste;

public static class Dialog
{
	public static Language Language = null;

	public static Dictionary<string, Language> Languages;

	public static List<Language> OrderedLanguages;

	private static string[] LanguageDataVariables = new string[7] { "language", "icon", "order", "split_regex", "commas", "periods", "font" };

	private const string path = "Dialog";

	public static void Load()
	{
		Language = null;
		Languages = new Dictionary<string, Language>();
		string[] files = Directory.GetFiles(Path.Combine(Engine.ContentDirectory, "Dialog"), "*.txt", SearchOption.AllDirectories);
		for (int i = 0; i < files.Length; i++)
		{
			// Port (PSP): only the languages the game offers here; all 14 do not fit in memory.
			string langName = Path.GetFileNameWithoutExtension(files[i]);
			if (langName != "English" && langName != "Spanish")
			{
				continue;
			}
			LoadLanguage(files[i]);
		}
		if (Settings.Instance != null && Settings.Instance.Language != null && Languages.ContainsKey(Settings.Instance.Language))
		{
			Language = Languages[Settings.Instance.Language];
		}
		else if (Languages.ContainsKey("english"))
		{
			Language = Languages["english"];
		}
		else
		{
			if (Languages.Count <= 0)
			{
				throw new Exception("Missing Language Files");
			}
			Language = Languages.ElementAt(0).Value;
		}
		Settings.Instance.Language = Language.Id;
		Language.EnsureExportLoaded();
		OrderedLanguages = new List<Language>();
		foreach (KeyValuePair<string, Language> language in Languages)
		{
			OrderedLanguages.Add(language.Value);
		}
		OrderedLanguages.Sort((Language a, Language b) => (a.Order != b.Order) ? (a.Order - b.Order) : a.Id.CompareTo(b.Id));
	}

	public static Language LoadLanguage(string filename)
	{
		Language language = null;
		// Port (PSP): parse only the header of non-active languages; Dialog.Load forces the
		// active one. The dictionary is loaded on first use (lazy inactive language saves boot
		// time and RAM).
		language = ((!File.Exists(filename + ".export")) ? Language.FromTxt(filename) : Language.FromExportHeader(filename + ".export"));
		if (language != null)
		{
			Languages[language.Id] = language;
		}
		return language;
	}

	public static void Unload()
	{
		foreach (KeyValuePair<string, Language> language in Languages)
		{
			language.Value.Dispose();
		}
		Languages.Clear();
		Language = null;
		OrderedLanguages.Clear();
		OrderedLanguages = null;
	}

	public static bool Has(string name, Language language = null)
	{
		if (language == null)
		{
			language = Language;
		}
		return language.Dialog.ContainsKey(name);
	}

	public static string Get(string name, Language language = null)
	{
		if (language == null)
		{
			language = Language;
		}
		string value = "";
		if (language.Dialog.TryGetValue(name, out value))
		{
			return value;
		}
		return "XXX";
	}

	public static string Clean(string name, Language language = null)
	{
		if (language == null)
		{
			language = Language;
		}
		string value = "";
		if (language.Cleaned.TryGetValue(name, out value))
		{
			return value;
		}
		return "XXX";
	}

	public static string Time(long ticks)
	{
		TimeSpan timeSpan = TimeSpan.FromTicks(ticks);
		if ((int)timeSpan.TotalHours > 0)
		{
			return (int)timeSpan.TotalHours + timeSpan.ToString("\\:mm\\:ss\\.fff");
		}
		return timeSpan.Minutes + timeSpan.ToString("\\:ss\\.fff");
	}

	public static string FileTime(long ticks)
	{
		TimeSpan timeSpan = TimeSpan.FromTicks(ticks);
		if (timeSpan.TotalHours >= 1.0)
		{
			return (int)timeSpan.TotalHours + timeSpan.ToString("\\:mm\\:ss\\.fff");
		}
		return timeSpan.ToString("mm\\:ss\\.fff");
	}

	public static string Deaths(int deaths)
	{
		if (deaths > 999999)
		{
			return ((float)deaths / 1000000f).ToString("0.00") + "m";
		}
		if (deaths > 9999)
		{
			return ((float)deaths / 1000f).ToString("0.0") + "k";
		}
		return deaths.ToString();
	}

	public static void CheckCharacters()
	{
		string[] files = Directory.GetFiles(Path.Combine(Engine.ContentDirectory, "Dialog"), "*.txt", SearchOption.AllDirectories);
		foreach (string text in files)
		{
			HashSet<int> hashSet = new HashSet<int>();
			foreach (string item in File.ReadLines(text, Encoding.UTF8))
			{
				for (int j = 0; j < item.Length; j++)
				{
					if (!hashSet.Contains(item[j]))
					{
						hashSet.Add(item[j]);
					}
				}
			}
			List<int> list = new List<int>();
			foreach (int item2 in hashSet)
			{
				list.Add(item2);
			}
			list.Sort();
			StringBuilder stringBuilder = new StringBuilder();
			stringBuilder.Append("chars=");
			int num = 0;
			Console.WriteLine("Characters of : " + text);
			int num2;
			for (num2 = 0; num2 < list.Count; num2++)
			{
				bool flag = false;
				int k;
				for (k = num2 + 1; k < list.Count && list[k] == list[k - 1] + 1; k++)
				{
					flag = true;
				}
				if (flag)
				{
					stringBuilder.Append(list[num2] + "-" + list[k - 1] + ",");
				}
				else
				{
					stringBuilder.Append(list[num2] + ",");
				}
				num2 = k - 1;
				num++;
				if (num >= 10)
				{
					num = 0;
					stringBuilder.Remove(stringBuilder.Length - 1, 1);
					Console.WriteLine(stringBuilder.ToString());
					stringBuilder.Clear();
					stringBuilder.Append("chars=");
				}
			}
			stringBuilder.Remove(stringBuilder.Length - 1, 1);
			Console.WriteLine(stringBuilder.ToString());
			Console.WriteLine();
		}
	}

	public static bool CheckLanguageFontCharacters(string a)
	{
		Language language = Languages[a];
		bool result = true;
		HashSet<int> hashSet = new HashSet<int>();
		foreach (KeyValuePair<string, string> item in language.Dialog)
		{
			for (int i = 0; i < item.Value.Length; i++)
			{
				int num = item.Value[i];
				if (!hashSet.Contains(num) && !language.FontSize.Characters.ContainsKey(num))
				{
					hashSet.Add(num);
					result = false;
				}
			}
		}
		Console.WriteLine("FONT: " + a);
		if (hashSet.Count > 0)
		{
			Console.WriteLine(" - Missing Characters: " + string.Join(",", hashSet));
		}
		Console.WriteLine(" - OK: " + result);
		Console.WriteLine();
		if (hashSet.Count > 0)
		{
			string text = "";
			foreach (int item2 in hashSet)
			{
				text += (char)item2;
			}
			File.WriteAllText(a + "-missing-debug.txt", text);
		}
		return result;
	}

	public static bool CompareLanguages(string a, string b, bool compareContent)
	{
		Console.WriteLine("COMPARE: " + a + " -> " + b);
		Language language = Languages[a];
		Language language2 = Languages[b];
		bool result = true;
		List<string> list = new List<string>();
		List<string> list2 = new List<string>();
		List<string> list3 = new List<string>();
		foreach (KeyValuePair<string, string> item in language.Dialog)
		{
			if (!language2.Dialog.ContainsKey(item.Key))
			{
				list2.Add(item.Key);
				result = false;
			}
			else if (compareContent && language2.Dialog[item.Key] != language.Dialog[item.Key])
			{
				list3.Add(item.Key);
				result = false;
			}
		}
		foreach (KeyValuePair<string, string> item2 in language2.Dialog)
		{
			if (!language.Dialog.ContainsKey(item2.Key))
			{
				list.Add(item2.Key);
				result = false;
			}
		}
		if (list.Count > 0)
		{
			Console.WriteLine(" - Missing from " + a + ": " + string.Join(", ", list));
		}
		if (list2.Count > 0)
		{
			Console.WriteLine(" - Missing from " + b + ": " + string.Join(", ", list2));
		}
		if (list3.Count > 0)
		{
			Console.WriteLine(" - Diff. Content: " + string.Join(", ", list3));
		}
		Func<string, List<List<string>>> func = delegate(string text)
		{
			List<List<string>> list6 = new List<List<string>>();
			foreach (Match item3 in Regex.Matches(text, "\\{([^}]*)\\}"))
			{
				string[] array = Regex.Split(item3.Value, "(\\{|\\}|\\s)");
				List<string> list7 = new List<string>();
				string[] array2 = array;
				foreach (string text3 in array2)
				{
					if (!string.IsNullOrWhiteSpace(text3) && text3.Length > 0 && text3 != "{" && text3 != "}")
					{
						list7.Add(text3);
					}
				}
				list6.Add(list7);
			}
			return list6;
		};
		foreach (KeyValuePair<string, string> item4 in language.Dialog)
		{
			if (!language2.Dialog.ContainsKey(item4.Key))
			{
				continue;
			}
			List<List<string>> list4 = func(item4.Value);
			List<List<string>> list5 = func(language2.Dialog[item4.Key]);
			int i = 0;
			int j = 0;
			for (; i < list4.Count; i++)
			{
				string text2 = list4[i][0];
				if (!(text2 == "portrait") && !(text2 == "trigger"))
				{
					continue;
				}
				for (; j < list5.Count && list5[j][0] != text2; j++)
				{
				}
				if (j >= list5.Count)
				{
					Console.WriteLine(" - Command number mismatch in " + item4.Key + " in " + b);
					result = false;
					i = list4.Count;
					continue;
				}
				if (text2 == "portrait")
				{
					for (int k = 0; k < list4[i].Count; k++)
					{
						if (list4[i][k] != list5[j][k])
						{
							Console.WriteLine(" - Portrait in " + item4.Key + " is incorrect in " + b + " ({" + string.Join(" ", list4[i]) + "} vs {" + string.Join(" ", list5[j]) + "})");
							result = false;
						}
					}
				}
				else if (text2 == "trigger" && list4[i][1] != list5[j][1])
				{
					Console.WriteLine(" - Trigger in " + item4.Key + " is incorrect in " + b + " (" + list4[i][1] + " vs " + list5[j][1] + ")");
					result = false;
				}
				j++;
			}
		}
		Console.WriteLine(" - OK: " + result);
		Console.WriteLine();
		return result;
	}
}
