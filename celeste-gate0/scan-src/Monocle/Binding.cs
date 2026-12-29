using System;
using System.Collections.Generic;
using System.Xml.Serialization;
using Microsoft.Xna.Framework.Input;

namespace Monocle;

[Serializable]
public class Binding
{
	public List<Keys> Keyboard = new List<Keys>();

	public List<Buttons> Controller = new List<Buttons>();

	[XmlIgnore]
	public List<Binding> ExclusiveFrom = new List<Binding>();

	public bool HasInput
	{
		get
		{
			if (Keyboard.Count <= 0)
			{
				return Controller.Count > 0;
			}
			return true;
		}
	}

	public bool Add(params Keys[] keys)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		bool result = false;
		foreach (Keys val in keys)
		{
			if (Keyboard.Contains(val))
			{
				continue;
			}
			foreach (Binding item in ExclusiveFrom)
			{
				if (!item.Needs(val))
				{
					continue;
				}
				goto IL_0061;
			}
			Keyboard.Add(val);
			result = true;
			IL_0061:;
		}
		return result;
	}

	public bool Add(params Buttons[] buttons)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		bool result = false;
		foreach (Buttons val in buttons)
		{
			if (Controller.Contains(val))
			{
				continue;
			}
			foreach (Binding item in ExclusiveFrom)
			{
				if (!item.Needs(val))
				{
					continue;
				}
				goto IL_0061;
			}
			Controller.Add(val);
			result = true;
			IL_0061:;
		}
		return result;
	}

	public bool Needs(Buttons button)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		if (Controller.Contains(button))
		{
			if (Controller.Count <= 1)
			{
				return true;
			}
			if (!IsExclusive(button))
			{
				return false;
			}
			foreach (Buttons item in Controller)
			{
				if (item != button && IsExclusive(item))
				{
					return false;
				}
			}
			return true;
		}
		return false;
	}

	public bool Needs(Keys key)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		if (Keyboard.Contains(key))
		{
			if (Keyboard.Count <= 1)
			{
				return true;
			}
			if (!IsExclusive(key))
			{
				return false;
			}
			foreach (Keys item in Keyboard)
			{
				if (item != key && IsExclusive(item))
				{
					return false;
				}
			}
			return true;
		}
		return false;
	}

	public bool IsExclusive(Buttons button)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		foreach (Binding item in ExclusiveFrom)
		{
			if (item.Controller.Contains(button))
			{
				return false;
			}
		}
		return true;
	}

	public bool IsExclusive(Keys key)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		foreach (Binding item in ExclusiveFrom)
		{
			if (item.Keyboard.Contains(key))
			{
				return false;
			}
		}
		return true;
	}

	public bool ClearKeyboard()
	{
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		if (ExclusiveFrom.Count > 0)
		{
			if (Keyboard.Count <= 1)
			{
				return false;
			}
			int index = 0;
			for (int i = 1; i < Keyboard.Count; i++)
			{
				if (IsExclusive(Keyboard[i]))
				{
					index = i;
				}
			}
			Keys item = Keyboard[index];
			Keyboard.Clear();
			Keyboard.Add(item);
		}
		else
		{
			Keyboard.Clear();
		}
		return true;
	}

	public bool ClearGamepad()
	{
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		if (ExclusiveFrom.Count > 0)
		{
			if (Controller.Count <= 1)
			{
				return false;
			}
			int index = 0;
			for (int i = 1; i < Controller.Count; i++)
			{
				if (IsExclusive(Controller[i]))
				{
					index = i;
				}
			}
			Buttons item = Controller[index];
			Controller.Clear();
			Controller.Add(item);
		}
		else
		{
			Controller.Clear();
		}
		return true;
	}

	public float Axis(int gamepadIndex, float threshold)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		foreach (Keys item in Keyboard)
		{
			if (MInput.Keyboard.Check(item))
			{
				return 1f;
			}
		}
		foreach (Buttons item2 in Controller)
		{
			float num = MInput.GamePads[gamepadIndex].Axis(item2, threshold);
			if (num != 0f)
			{
				return num;
			}
		}
		return 0f;
	}

	public bool Check(int gamepadIndex, float threshold)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < Keyboard.Count; i++)
		{
			if (MInput.Keyboard.Check(Keyboard[i]))
			{
				return true;
			}
		}
		for (int j = 0; j < Controller.Count; j++)
		{
			if (MInput.GamePads[gamepadIndex].Check(Controller[j], threshold))
			{
				return true;
			}
		}
		return false;
	}

	public bool Pressed(int gamepadIndex, float threshold)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < Keyboard.Count; i++)
		{
			if (MInput.Keyboard.Pressed(Keyboard[i]))
			{
				return true;
			}
		}
		for (int j = 0; j < Controller.Count; j++)
		{
			if (MInput.GamePads[gamepadIndex].Pressed(Controller[j], threshold))
			{
				return true;
			}
		}
		return false;
	}

	public bool Released(int gamepadIndex, float threshold)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < Keyboard.Count; i++)
		{
			if (MInput.Keyboard.Released(Keyboard[i]))
			{
				return true;
			}
		}
		for (int j = 0; j < Controller.Count; j++)
		{
			if (MInput.GamePads[gamepadIndex].Released(Controller[j], threshold))
			{
				return true;
			}
		}
		return false;
	}

	public static void SetExclusive(params Binding[] list)
	{
		Binding[] array = list;
		for (int i = 0; i < array.Length; i++)
		{
			array[i].ExclusiveFrom.Clear();
		}
		array = list;
		foreach (Binding binding in array)
		{
			foreach (Binding binding2 in list)
			{
				if (binding != binding2)
				{
					binding.ExclusiveFrom.Add(binding2);
					binding2.ExclusiveFrom.Add(binding);
				}
			}
		}
	}
}
