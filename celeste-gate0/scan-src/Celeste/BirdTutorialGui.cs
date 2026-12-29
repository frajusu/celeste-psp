using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BirdTutorialGui : Entity
{
	public enum ButtonPrompt
	{
		Dash,
		Jump,
		Grab,
		Talk
	}

	public Entity Entity;

	public bool Open;

	public float Scale;

	private object info;

	private List<object> controls;

	private float controlsWidth;

	private float infoWidth;

	private float infoHeight;

	private float buttonPadding = 8f;

	private Color bgColor = Calc.HexToColor("061526");

	private Color lineColor = new Color(1f, 1f, 1f);

	private Color textColor = Calc.HexToColor("6179e2");

	public BirdTutorialGui(Entity entity, Vector2 position, object info, params object[] controls)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		AddTag(Tags.HUD);
		Entity = entity;
		Position = position;
		this.info = info;
		this.controls = new List<object>(controls);
		if (info is string)
		{
			infoWidth = ActiveFont.Measure((string)info).X;
			infoHeight = ActiveFont.LineHeight;
		}
		else if (info is MTexture)
		{
			infoWidth = ((MTexture)info).Width;
			infoHeight = ((MTexture)info).Height;
		}
		UpdateControlsSize();
	}

	public void UpdateControlsSize()
	{
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		controlsWidth = 0f;
		foreach (object control in controls)
		{
			if (control is ButtonPrompt)
			{
				controlsWidth += (float)Input.GuiButton(ButtonPromptToVirtualButton((ButtonPrompt)control)).Width + buttonPadding * 2f;
			}
			else if (control is Vector2)
			{
				controlsWidth += (float)Input.GuiDirection((Vector2)control).Width + buttonPadding * 2f;
			}
			else if (control is string)
			{
				controlsWidth += ActiveFont.Measure(control.ToString()).X;
			}
			else if (control is MTexture)
			{
				controlsWidth += ((MTexture)control).Width;
			}
		}
	}

	public override void Update()
	{
		UpdateControlsSize();
		Scale = Calc.Approach(Scale, Open ? 1 : 0, Engine.RawDeltaTime * 8f);
		base.Update();
	}

	public override void Render()
	{
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_021f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_030a: Unknown result type (might be due to invalid IL or missing references)
		//IL_030f: Unknown result type (might be due to invalid IL or missing references)
		//IL_031f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0356: Unknown result type (might be due to invalid IL or missing references)
		//IL_035b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0406: Unknown result type (might be due to invalid IL or missing references)
		//IL_0413: Unknown result type (might be due to invalid IL or missing references)
		//IL_041f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0424: Unknown result type (might be due to invalid IL or missing references)
		//IL_0429: Unknown result type (might be due to invalid IL or missing references)
		//IL_0439: Unknown result type (might be due to invalid IL or missing references)
		//IL_0449: Unknown result type (might be due to invalid IL or missing references)
		//IL_044f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0459: Unknown result type (might be due to invalid IL or missing references)
		//IL_0465: Unknown result type (might be due to invalid IL or missing references)
		//IL_046a: Unknown result type (might be due to invalid IL or missing references)
		//IL_046f: Unknown result type (might be due to invalid IL or missing references)
		//IL_047f: Unknown result type (might be due to invalid IL or missing references)
		//IL_048f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0494: Unknown result type (might be due to invalid IL or missing references)
		//IL_0384: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04db: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0377: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		if (level.FrozenOrPaused || level.RetryPlayerCorpse != null || Scale <= 0f)
		{
			return;
		}
		Camera camera = SceneAs<Level>().Camera;
		Vector2 val = Entity.Position + Position - camera.Position.FloorVec();
		if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
		{
			val.X = 320f - val.X;
		}
		val.X *= 6f;
		val.Y *= 6f;
		float lineHeight = ActiveFont.LineHeight;
		float num = (Math.Max(controlsWidth, infoWidth) + 64f) * Scale;
		float num2 = infoHeight + lineHeight + 32f;
		float num3 = val.X - num / 2f;
		float num4 = val.Y - num2 - 32f;
		Draw.Rect(num3 - 6f, num4 - 6f, num + 12f, num2 + 12f, lineColor);
		Draw.Rect(num3, num4, num, num2, bgColor);
		for (int i = 0; i <= 36; i++)
		{
			float num5 = (float)(73 - i * 2) * Scale;
			Draw.Rect(val.X - num5 / 2f, num4 + num2 + (float)i, num5, 1f, lineColor);
			if (num5 > 12f)
			{
				Draw.Rect(val.X - num5 / 2f + 6f, num4 + num2 + (float)i, num5 - 12f, 1f, bgColor);
			}
		}
		if (!(num > 3f))
		{
			return;
		}
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(val.X, num4 + 16f);
		if (info is string)
		{
			ActiveFont.Draw((string)info, val2, new Vector2(0.5f, 0f), new Vector2(Scale, 1f), textColor);
		}
		else if (info is MTexture)
		{
			((MTexture)info).DrawJustified(val2, new Vector2(0.5f, 0f), Color.White, new Vector2(Scale, 1f));
		}
		val2.Y += infoHeight + lineHeight * 0.5f;
		Vector2 val3 = default(Vector2);
		val3 = new Vector2((0f - controlsWidth) / 2f, 0f);
		foreach (object control in controls)
		{
			if (control is ButtonPrompt)
			{
				MTexture mTexture = Input.GuiButton(ButtonPromptToVirtualButton((ButtonPrompt)control));
				val3.X += buttonPadding;
				mTexture.Draw(val2, new Vector2(0f - val3.X, (float)(mTexture.Height / 2)), Color.White, new Vector2(Scale, 1f));
				val3.X += (float)mTexture.Width + buttonPadding;
			}
			else if (control is Vector2 val4)
			{
				if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
				{
					val4.X = 0f - val4.X;
				}
				MTexture mTexture2 = Input.GuiDirection(val4);
				val3.X += buttonPadding;
				mTexture2.Draw(val2, new Vector2(0f - val3.X, (float)(mTexture2.Height / 2)), Color.White, new Vector2(Scale, 1f));
				val3.X += (float)mTexture2.Width + buttonPadding;
			}
			else if (control is string)
			{
				string text = control.ToString();
				float x = ActiveFont.Measure(text).X;
				ActiveFont.Draw(text, val2 + new Vector2(1f, 2f), new Vector2((0f - val3.X) / x, 0.5f), new Vector2(Scale, 1f), textColor);
				ActiveFont.Draw(text, val2 + new Vector2(1f, -2f), new Vector2((0f - val3.X) / x, 0.5f), new Vector2(Scale, 1f), Color.White);
				val3.X += x + 1f;
			}
			else if (control is MTexture)
			{
				MTexture mTexture3 = (MTexture)control;
				mTexture3.Draw(val2, new Vector2(0f - val3.X, (float)(mTexture3.Height / 2)), Color.White, new Vector2(Scale, 1f));
				val3.X += mTexture3.Width;
			}
		}
	}

	public static VirtualButton ButtonPromptToVirtualButton(ButtonPrompt prompt)
	{
		return prompt switch
		{
			ButtonPrompt.Dash => Input.Dash, 
			ButtonPrompt.Jump => Input.Jump, 
			ButtonPrompt.Grab => Input.Grab, 
			ButtonPrompt.Talk => Input.Talk, 
			_ => Input.Jump, 
		};
	}
}
