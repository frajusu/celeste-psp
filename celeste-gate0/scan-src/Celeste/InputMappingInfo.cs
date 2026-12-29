using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class InputMappingInfo : TextMenu.Item
{
	private List<object> info = new List<object>();

	private bool controllerMode;

	private float borderEase;

	private bool fixedPosition;

	public InputMappingInfo(bool controllerMode)
	{
		string[] array = Dialog.Clean("BTN_CONFIG_INFO").Split('|');
		if (array.Length == 3)
		{
			info.Add(array[0]);
			info.Add(Input.MenuConfirm);
			info.Add(array[1]);
			info.Add(Input.MenuJournal);
			info.Add(array[2]);
		}
		this.controllerMode = controllerMode;
		AboveAll = true;
	}

	public override float LeftWidth()
	{
		return 100f;
	}

	public override float Height()
	{
		return ActiveFont.LineHeight * 2f;
	}

	public override void Update()
	{
		borderEase = Calc.Approach(borderEase, fixedPosition ? 1f : 0f, Engine.DeltaTime * 4f);
		base.Update();
	}

	public override void Render(Vector2 position, bool highlighted)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0297: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0306: Unknown result type (might be due to invalid IL or missing references)
		//IL_0312: Unknown result type (might be due to invalid IL or missing references)
		//IL_0317: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_033d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0398: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_044c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0458: Unknown result type (might be due to invalid IL or missing references)
		//IL_045d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0406: Unknown result type (might be due to invalid IL or missing references)
		//IL_0412: Unknown result type (might be due to invalid IL or missing references)
		//IL_0417: Unknown result type (might be due to invalid IL or missing references)
		fixedPosition = false;
		if (position.Y < 100f)
		{
			fixedPosition = true;
			position.Y = 100f;
		}
		Color color = Color.Gray * Ease.CubeOut(Container.Alpha);
		Color strokeColor = Color.Black * Ease.CubeOut(Container.Alpha);
		Color color2 = Color.White * Ease.CubeOut(Container.Alpha);
		float num = 0f;
		for (int i = 0; i < info.Count; i++)
		{
			if (info[i] is string)
			{
				string text = info[i] as string;
				num += ActiveFont.Measure(text).X * 0.6f;
			}
			else if (info[i] is VirtualButton)
			{
				VirtualButton virtualButton = info[i] as VirtualButton;
				if (controllerMode)
				{
					MTexture mTexture = Input.GuiButton(virtualButton, Input.PrefixMode.Attached);
					num += (float)mTexture.Width * 0.6f;
				}
				else if (virtualButton.Binding.Keyboard.Count > 0)
				{
					MTexture mTexture2 = Input.GuiKey(virtualButton.Binding.Keyboard[0]);
					num += (float)mTexture2.Width * 0.6f;
				}
				else
				{
					MTexture mTexture3 = Input.GuiKey((Keys)0);
					num += (float)mTexture3.Width * 0.6f;
				}
			}
		}
		Vector2 val = position + new Vector2(Container.Width - num, 0f) / 2f;
		if (borderEase > 0f)
		{
			Draw.HollowRect(val.X - 22f, val.Y - 42f, num + 44f, 84f, Color.White * Ease.CubeOut(Container.Alpha) * borderEase);
			Draw.HollowRect(val.X - 21f, val.Y - 41f, num + 42f, 82f, Color.White * Ease.CubeOut(Container.Alpha) * borderEase);
			Draw.Rect(val.X - 20f, val.Y - 40f, num + 40f, 80f, Color.Black * Ease.CubeOut(Container.Alpha));
		}
		for (int j = 0; j < info.Count; j++)
		{
			if (info[j] is string)
			{
				string text2 = info[j] as string;
				ActiveFont.DrawOutline(text2, val, new Vector2(0f, 0.5f), Vector2.One * 0.6f, color, 2f, strokeColor);
				val.X += ActiveFont.Measure(text2).X * 0.6f;
			}
			else if (info[j] is VirtualButton)
			{
				VirtualButton virtualButton2 = info[j] as VirtualButton;
				if (controllerMode)
				{
					MTexture mTexture4 = Input.GuiButton(virtualButton2, Input.PrefixMode.Attached);
					mTexture4.DrawJustified(val, new Vector2(0f, 0.5f), color2, 0.6f);
					val.X += (float)mTexture4.Width * 0.6f;
				}
				else if (virtualButton2.Binding.Keyboard.Count > 0)
				{
					MTexture mTexture5 = Input.GuiKey(virtualButton2.Binding.Keyboard[0]);
					mTexture5.DrawJustified(val, new Vector2(0f, 0.5f), color2, 0.6f);
					val.X += (float)mTexture5.Width * 0.6f;
				}
				else
				{
					MTexture mTexture6 = Input.GuiKey((Keys)0);
					mTexture6.DrawJustified(val, new Vector2(0f, 0.5f), color2, 0.6f);
					val.X += (float)mTexture6.Width * 0.6f;
				}
			}
		}
	}
}
