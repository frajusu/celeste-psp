using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class DustStyles
{
	public struct DustStyle
	{
		public Vector3[] EdgeColors;

		public Color EyeColor;

		public string EyeTextures;
	}

	public static Dictionary<int, DustStyle> Styles;

	public static DustStyle Get(Session session)
	{
		if (!Styles.ContainsKey(session.Area.ID))
		{
			return Styles[3];
		}
		return Styles[session.Area.ID];
	}

	public static DustStyle Get(Scene scene)
	{
		return Get((scene as Level).Session);
	}

	static DustStyles()
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		Dictionary<int, DustStyle> dictionary = new Dictionary<int, DustStyle>();
		DustStyle value = default(DustStyle);
		Vector3[] array = new Vector3[3];
		Color val = Calc.HexToColor("f25a10");
		array[0] = val.ToVector3();
		val = Calc.HexToColor("ff0000");
		array[1] = val.ToVector3();
		val = Calc.HexToColor("f21067");
		array[2] = val.ToVector3();
		value.EdgeColors = (Vector3[])(object)array;
		value.EyeColor = Color.Red;
		value.EyeTextures = "danger/dustcreature/eyes";
		dictionary.Add(3, value);
		value = default(DustStyle);
		Vector3[] array2 = new Vector3[3];
		val = Calc.HexToColor("245ebb");
		array2[0] = val.ToVector3();
		val = Calc.HexToColor("17a0ff");
		array2[1] = val.ToVector3();
		val = Calc.HexToColor("17a0ff");
		array2[2] = val.ToVector3();
		value.EdgeColors = (Vector3[])(object)array2;
		value.EyeColor = Calc.HexToColor("245ebb");
		value.EyeTextures = "danger/dustcreature/templeeyes";
		dictionary.Add(5, value);
		Styles = dictionary;
	}
}
