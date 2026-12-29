using System;
using System.Collections.Generic;
using System.Globalization;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class EntityData
{
	public int ID;

	public string Name;

	public LevelData Level;

	public Vector2 Position;

	public Vector2 Origin;

	public int Width;

	public int Height;

	public Vector2[] Nodes;

	public Dictionary<string, object> Values;

	public Vector2[] NodesOffset(Vector2 offset)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		if (Nodes == null)
		{
			return null;
		}
		Vector2[] array = (Vector2[])(object)new Vector2[Nodes.Length];
		for (int i = 0; i < Nodes.Length; i++)
		{
			array[i] = Nodes[i] + offset;
		}
		return array;
	}

	public Vector2[] NodesWithPosition(Vector2 offset)
	{
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		if (Nodes == null)
		{
			return (Vector2[])(object)new Vector2[1] { Position + offset };
		}
		Vector2[] array = (Vector2[])(object)new Vector2[Nodes.Length + 1];
		array[0] = Position + offset;
		for (int i = 0; i < Nodes.Length; i++)
		{
			array[i + 1] = Nodes[i] + offset;
		}
		return array;
	}

	public bool Has(string key)
	{
		return Values.ContainsKey(key);
	}

	public string Attr(string key, string defaultValue = "")
	{
		if (Values != null && Values.TryGetValue(key, out var value))
		{
			return value.ToString();
		}
		return defaultValue;
	}

	public float Float(string key, float defaultValue = 0f)
	{
		if (Values != null && Values.TryGetValue(key, out var value))
		{
			if (value is float)
			{
				return (float)value;
			}
			if (float.TryParse(value.ToString(), NumberStyles.Float, CultureInfo.InvariantCulture, out var result))
			{
				return result;
			}
		}
		return defaultValue;
	}

	public bool Bool(string key, bool defaultValue = false)
	{
		if (Values != null && Values.TryGetValue(key, out var value))
		{
			if (value is bool)
			{
				return (bool)value;
			}
			if (bool.TryParse(value.ToString(), out var result))
			{
				return result;
			}
		}
		return defaultValue;
	}

	public int Int(string key, int defaultValue = 0)
	{
		if (Values != null && Values.TryGetValue(key, out var value))
		{
			if (value is int)
			{
				return (int)value;
			}
			if (int.TryParse(value.ToString(), out var result))
			{
				return result;
			}
		}
		return defaultValue;
	}

	public char Char(string key, char defaultValue = '\0')
	{
		if (Values != null && Values.TryGetValue(key, out var value) && char.TryParse(value.ToString(), out var result))
		{
			return result;
		}
		return defaultValue;
	}

	public Vector2? FirstNodeNullable(Vector2? offset = null)
	{
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		if (Nodes == null || Nodes.Length == 0)
		{
			return null;
		}
		if (offset.HasValue)
		{
			return Nodes[0] + offset.Value;
		}
		return Nodes[0];
	}

	public T Enum<T>(string key, T defaultValue = default(T)) where T : struct
	{
		if (Values != null && Values.TryGetValue(key, out var value))
		{
			try
			{
				return (T)System.Enum.Parse(typeof(T), value.ToString(), true);
			}
			catch (Exception)
			{
			}
		}
		return defaultValue;
	}

	public Color HexColor(string key, Color defaultValue = default(Color))
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		if (Values.TryGetValue(key, out var value))
		{
			string text = value.ToString();
			if (text.Length == 6)
			{
				return Calc.HexToColor(text);
			}
		}
		return defaultValue;
	}
}
