using System.Collections.Generic;
using System.IO;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class PlaybackData
{
	public static Dictionary<string, List<Player.ChaserState>> Tutorials = new Dictionary<string, List<Player.ChaserState>>();

	// Port (PSP) RAM: tutorials were all parsed at boot (~660 KB of ChaserState arrays that also
	// slowed every GC). Load one on first use instead.
	public static void Load()
	{
	}

	public static List<Player.ChaserState> Get(string name)
	{
		if (name == null)
		{
			return null;
		}
		List<Player.ChaserState> list;
		if (Tutorials.TryGetValue(name, out list))
		{
			return list;
		}
		string dir = Path.Combine(Engine.ContentDirectory, "Tutorials");
		if (!Directory.Exists(dir))
		{
			return null;
		}
		string[] files = Directory.GetFiles(dir);
		for (int i = 0; i < files.Length; i++)
		{
			if (Path.GetFileNameWithoutExtension(files[i]) == name)
			{
				list = Import(File.ReadAllBytes(files[i]));
				Tutorials[name] = list;
				return list;
			}
		}
		return null;
	}

	public static void Export(List<Player.ChaserState> list, string path)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		float timeStamp = list[0].TimeStamp;
		Vector2 position = list[0].Position;
		using BinaryWriter binaryWriter = new BinaryWriter(File.OpenWrite(path));
		binaryWriter.Write("TIMELINE");
		binaryWriter.Write(2);
		binaryWriter.Write(list.Count);
		foreach (Player.ChaserState item in list)
		{
			binaryWriter.Write(item.Position.X - position.X);
			binaryWriter.Write(item.Position.Y - position.Y);
			binaryWriter.Write(item.TimeStamp - timeStamp);
			binaryWriter.Write(item.Animation);
			binaryWriter.Write((int)item.Facing);
			binaryWriter.Write(item.OnGround);
			Color hairColor = item.HairColor;
			binaryWriter.Write(hairColor.R);
			hairColor = item.HairColor;
			binaryWriter.Write(hairColor.G);
			hairColor = item.HairColor;
			binaryWriter.Write(hairColor.B);
			binaryWriter.Write(item.Depth);
			binaryWriter.Write(item.Scale.X);
			binaryWriter.Write(item.Scale.Y);
			binaryWriter.Write(item.DashDirection.X);
			binaryWriter.Write(item.DashDirection.Y);
		}
	}

	public static List<Player.ChaserState> Import(byte[] buffer)
	{
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		List<Player.ChaserState> list = new List<Player.ChaserState>();
		using BinaryReader binaryReader = new BinaryReader(new MemoryStream(buffer));
		int num = 1;
		if (binaryReader.ReadString() == "TIMELINE")
		{
			num = binaryReader.ReadInt32();
		}
		else
		{
			binaryReader.BaseStream.Seek(0L, SeekOrigin.Begin);
		}
		int num2 = binaryReader.ReadInt32();
		for (int i = 0; i < num2; i++)
		{
			Player.ChaserState item = default(Player.ChaserState);
			item.Position.X = binaryReader.ReadSingle();
			item.Position.Y = binaryReader.ReadSingle();
			item.TimeStamp = binaryReader.ReadSingle();
			item.Animation = binaryReader.ReadString();
			item.Facing = (Facings)binaryReader.ReadInt32();
			item.OnGround = binaryReader.ReadBoolean();
			item.HairColor = new Color((int)binaryReader.ReadByte(), (int)binaryReader.ReadByte(), (int)binaryReader.ReadByte(), 255);
			item.Depth = binaryReader.ReadInt32();
			item.Sounds = 0;
			if (num == 1)
			{
				item.Scale = new Vector2((float)item.Facing, 1f);
				item.DashDirection = Vector2.Zero;
			}
			else
			{
				item.Scale.X = binaryReader.ReadSingle();
				item.Scale.Y = binaryReader.ReadSingle();
				item.DashDirection.X = binaryReader.ReadSingle();
				item.DashDirection.Y = binaryReader.ReadSingle();
			}
			list.Add(item);
		}
		return list;
	}
}
