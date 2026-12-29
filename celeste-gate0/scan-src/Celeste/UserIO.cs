using System;
using System.Collections;
using System.IO;
using Monocle;

namespace Celeste;

public static class UserIO
{
	public enum Mode
	{
		Read,
		Write
	}

	public const string SaveDataTitle = "Celeste Save Data";

	private const string SavePath = "Saves";

	private const string BackupPath = "Backups";

	private const string Extension = ".celeste";

	private static bool savingInternal;

	private static bool savingFile;

	private static bool savingSettings;

	private static byte[] savingFileData;

	private static byte[] savingSettingsData;

	public static bool Saving { get; private set; }

	public static bool SavingResult { get; private set; }

	private static string GetHandle(string name)
	{
		return Path.Combine("Saves", name + ".celeste");
	}

	private static string GetBackupHandle(string name)
	{
		return Path.Combine("Backups", name + ".celeste");
	}

	public static bool Open(Mode mode)
	{
		return true;
	}

	public static bool Save<T>(string path, byte[] data) where T : class
	{
		string handle = GetHandle(path);
		bool flag = false;
		long __s0 = System.Diagnostics.Stopwatch.GetTimestamp();
		try
		{
			// Port (PSP): the platform store only copies into RAM and always succeeds, so the
			// old backup + Load<T>(backup) verification re-parse + File.Copy was pure CPU cost
			// on every checkpoint (and kept a second copy of the file in the save block).
			DirectoryInfo directory = new FileInfo(handle).Directory;
			if (!directory.Exists)
			{
				directory.Create();
			}
			string backupHandle = GetBackupHandle(path);
			if (File.Exists(backupHandle))
			{
				File.Delete(backupHandle);
			}
			using (FileStream fileStream = File.Open(handle, FileMode.Create, FileAccess.Write))
			{
				fileStream.Write(data, 0, data.Length);
			}
			flag = true;
		}
		catch (Exception ex)
		{
			Console.WriteLine("ERROR: " + ex.ToString());
			ErrorLog.Write(ex);
		}
		if (!flag)
		{
			Console.WriteLine("Save Failed");
		}
		Console.WriteLine("SAVE write " + path + " bytes=" + data.Length + " ok=" + flag + " us=" + (System.Diagnostics.Stopwatch.GetTimestamp() - __s0));
		return flag;
	}

	public static T Load<T>(string path, bool backup = false) where T : class
	{
		string path2 = ((!backup) ? GetHandle(path) : GetBackupHandle(path));
		T result = null;
		try
		{
			if (File.Exists(path2))
			{
				using (FileStream stream = File.OpenRead(path2))
				{
					result = Deserialize<T>(stream);
					return result;
				}
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("ERROR: " + ex.ToString());
			ErrorLog.Write(ex);
		}
		return result;
	}

	private static T Deserialize<T>(Stream stream) where T : class
	{
		// Explicit, reflection-free serializer (mini BCL's XmlSerializer always throws).
		Type type = typeof(T);
		if (type == typeof(Settings))
		{
			return (T)(object)CelesteSaveSerializer.DeserializeSettings(stream);
		}
		if (type == typeof(SaveData))
		{
			return (T)(object)CelesteSaveSerializer.DeserializeSaveData(stream);
		}
		if (type == typeof(Session))
		{
			return (T)(object)CelesteSaveSerializer.DeserializeSession(stream);
		}
		throw new NotSupportedException("XmlSerializer: no explicit serializer for this type");
	}

	public static bool Exists(string path)
	{
		return File.Exists(GetHandle(path));
	}

	public static bool Delete(string path)
	{
		string handle = GetHandle(path);
		if (File.Exists(handle))
		{
			File.Delete(handle);
			return true;
		}
		return false;
	}

	public static void Close()
	{
	}

	public static byte[] Serialize<T>(T instance)
	{
		Type type = typeof(T);
		if (type == typeof(Settings))
		{
			return CelesteSaveSerializer.SerializeSettings((Settings)(object)instance);
		}
		if (type == typeof(SaveData))
		{
			return CelesteSaveSerializer.SerializeSaveData((SaveData)(object)instance);
		}
		if (type == typeof(Session))
		{
			return CelesteSaveSerializer.SerializeSession((Session)(object)instance);
		}
		throw new NotSupportedException("XmlSerializer: no explicit serializer for this type");
	}

	public static void SaveHandler(bool file, bool settings)
	{
		if (!Saving)
		{
			Saving = true;
			Celeste.SaveRoutine = new Coroutine(SaveRoutine(file, settings));
		}
	}

	private static IEnumerator SaveRoutine(bool file, bool settings)
	{
		savingFile = file;
		savingSettings = settings;
		FileErrorOverlay menu;
		do
		{
			if (savingFile)
			{
				SaveData.Instance.BeforeSave();
				long __c0 = System.Diagnostics.Stopwatch.GetTimestamp();
				savingFileData = Serialize(SaveData.Instance);
				Console.WriteLine("SAVE serialize bytes=" + savingFileData.Length + " us=" + (System.Diagnostics.Stopwatch.GetTimestamp() - __c0));
			}
			if (savingSettings)
			{
				savingSettingsData = Serialize(Settings.Instance);
			}
			savingInternal = true;
			SavingResult = false;
			RunThread.Start(SaveThread, "USER_IO");
			SaveLoadIcon.Show(Engine.Scene);
			while (savingInternal)
			{
				yield return null;
			}
			SaveLoadIcon.Hide();
			if (SavingResult)
			{
				break;
			}
			menu = new FileErrorOverlay(FileErrorOverlay.Error.Save);
			while (menu.Open)
			{
				yield return null;
			}
		}
		while (menu.TryAgain);
		Saving = false;
		Celeste.SaveRoutine = null;
	}

	private static void SaveThread()
	{
		SavingResult = false;
		if (Open(Mode.Write))
		{
			SavingResult = true;
			if (savingFile)
			{
				SavingResult &= Save<SaveData>(SaveData.GetFilename(), savingFileData);
			}
			if (savingSettings)
			{
				SavingResult &= Save<Settings>("settings", savingSettingsData);
			}
			Close();
		}
		savingInternal = false;
	}
}
