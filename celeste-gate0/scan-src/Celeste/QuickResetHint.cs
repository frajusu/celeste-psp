using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class QuickResetHint : Entity
{
	private string textStart;

	private string textHold;

	private string textPress;

	private List<object> controllerList;

	private List<object> keyboardList;

	public QuickResetHint()
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.HUD;
		Buttons val = (Buttons)256;
		Buttons val2 = (Buttons)512;
		textStart = Dialog.Clean("UI_QUICK_RESTART_TITLE") + " ";
		textHold = Dialog.Clean("UI_QUICK_RESTART_HOLD");
		textPress = Dialog.Clean("UI_QUICK_RESTART_PRESS");
		if (Settings.Instance.Language == "japanese")
		{
			controllerList = new List<object>
			{
				textStart,
				val,
				val2,
				textHold,
				"、",
				Input.FirstButton(Input.Pause),
				textPress
			};
			keyboardList = new List<object>
			{
				textStart,
				Input.FirstKey(Input.QuickRestart),
				textPress
			};
		}
		else
		{
			controllerList = new List<object>
			{
				textStart,
				textHold,
				val,
				val2,
				",  ",
				textPress,
				Input.FirstButton(Input.Pause)
			};
			keyboardList = new List<object>
			{
				textStart,
				textPress,
				Input.FirstKey(Input.QuickRestart)
			};
		}
	}

	public override void Render()
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0181: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		List<object> list = (Input.GuiInputController() ? controllerList : keyboardList);
		float num = 0f;
		foreach (object item in list)
		{
			if (item is string)
			{
				num += ActiveFont.Measure(item as string).X;
			}
			else if (item is Buttons)
			{
				num += (float)Input.GuiSingleButton((Buttons)item).Width + 16f;
			}
			else if (item is Keys)
			{
				num += (float)Input.GuiKey((Keys)item).Width + 16f;
			}
		}
		num *= 0.75f;
		Vector2 val = default(Vector2);
		val = new Vector2((1920f - num) / 2f, 980f);
		foreach (object item2 in list)
		{
			if (item2 is string)
			{
				ActiveFont.DrawOutline(item2 as string, val, new Vector2(0f, 0.5f), Vector2.One * 0.75f, Color.LightGray, 2f, Color.Black);
				val.X += ActiveFont.Measure(item2 as string).X * 0.75f;
			}
			else if (item2 is Buttons)
			{
				MTexture mTexture = Input.GuiSingleButton((Buttons)item2);
				mTexture.DrawJustified(val + new Vector2(((float)mTexture.Width + 16f) * 0.75f * 0.5f, 0f), new Vector2(0.5f, 0.5f), Color.White, 0.75f);
				val.X += ((float)mTexture.Width + 16f) * 0.75f;
			}
			else if (item2 is Keys)
			{
				MTexture mTexture2 = Input.GuiKey((Keys)item2);
				mTexture2.DrawJustified(val + new Vector2(((float)mTexture2.Width + 16f) * 0.75f * 0.5f, 0f), new Vector2(0.5f, 0.5f), Color.White, 0.75f);
				val.X += ((float)mTexture2.Width + 16f) * 0.75f;
			}
		}
	}
}
