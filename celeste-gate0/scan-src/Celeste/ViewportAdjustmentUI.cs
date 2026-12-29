using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ViewportAdjustmentUI : Entity
{
	private const float minPadding = 0f;

	private const float maxPadding = 128f;

	private readonly float originalPadding = Engine.ViewPadding;

	private float viewPadding = Engine.ViewPadding;

	private float inputDelay;

	private bool closing;

	private bool canceling;

	private float leftAlpha = 1f;

	private float rightAlpha = 1f;

	public Action OnClose;

	public float Alpha { get; private set; }

	public bool Open { get; private set; }

	public ViewportAdjustmentUI()
	{
		Open = true;
		base.Tag = (int)Tags.HUD | (int)Tags.PauseUpdate;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (scene is Overworld)
		{
			(scene as Overworld).Mountain.Model.LockBufferResizing = true;
		}
	}

	public override void Removed(Scene scene)
	{
		if (scene is Overworld)
		{
			(scene as Overworld).Mountain.Model.LockBufferResizing = false;
		}
		base.Removed(scene);
	}

	public override void Update()
	{
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (!closing)
		{
			inputDelay += Engine.RawDeltaTime;
			if (inputDelay > 0.25f)
			{
				if (Input.MenuCancel.Pressed || Input.ESC.Pressed)
				{
					closing = (canceling = true);
				}
				else if (Input.MenuConfirm.Pressed)
				{
					closing = true;
				}
			}
		}
		else if (Alpha <= 0f)
		{
			if (canceling)
			{
				Engine.ViewPadding = (int)originalPadding;
			}
			else
			{
				Settings.Instance.ViewportPadding = (int)viewPadding;
			}
			Settings.Instance.SetViewportOnce = true;
			Open = false;
			RemoveSelf();
			if (OnClose != null)
			{
				OnClose();
			}
			return;
		}
		Alpha = Calc.Approach(Alpha, (!closing) ? 1 : 0, Engine.RawDeltaTime * 4f);
		viewPadding -= Input.Aim.Value.X * 48f * Engine.RawDeltaTime;
		viewPadding = Calc.Clamp(viewPadding, 0f, 128f);
		leftAlpha = Calc.Approach(leftAlpha, (viewPadding < 128f) ? 1f : 0.25f, Engine.DeltaTime * 4f);
		rightAlpha = Calc.Approach(rightAlpha, (viewPadding > 0f) ? 1f : 0.25f, Engine.DeltaTime * 4f);
		Engine.ViewPadding = (int)viewPadding;
	}

	public override void Render()
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_022c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_0277: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_0294: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0304: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		float num = Ease.SineInOut(Alpha);
		Color color = Color.Black * 0.75f * num;
		Color val = Color.White * num;
		if (!(base.Scene is Level))
		{
			Draw.Rect(-1f, -1f, Engine.Width + 2, Engine.Height + 2, color);
		}
		Draw.Rect(0f, 0f, Engine.Width, 16f, val);
		Draw.Rect(0f, 16f, 16f, Engine.Height - 32, val);
		Draw.Rect(Engine.Width - 16, 16f, 16f, Engine.Height - 32, val);
		Draw.Rect(0f, Engine.Height - 16, Engine.Width, 16f, val);
		Draw.LineAngle(new Vector2(8f, 8f), (float)Math.PI / 4f, 128f, val, 16f);
		Draw.LineAngle(new Vector2((float)(Engine.Width - 8), 8f), (float)Math.PI * 3f / 4f, 128f, val, 16f);
		Draw.LineAngle(new Vector2(8f, (float)(Engine.Height - 8)), -(float)Math.PI / 4f, 128f, val, 16f);
		Draw.LineAngle(new Vector2((float)(Engine.Width - 8), (float)(Engine.Height - 8)), (float)Math.PI * -3f / 4f, 128f, val, 16f);
		string text = Dialog.Clean("OPTIONS_VIEWPORT_PC");
		ActiveFont.Measure(text);
		float num2 = (float)Math.Sin(base.Scene.RawTimeActive * 2f) * 16f;
		Vector2 val2 = new Vector2((float)Engine.Width, (float)Engine.Height) * 0.5f;
		ActiveFont.Draw(text, val2 + new Vector2(0f, -60f), new Vector2(0.5f, 0.5f), Vector2.One * 1.2f, val);
		float num3 = ButtonUI.Width(Dialog.Clean("ui_confirm"), Input.MenuConfirm) * 0.8f;
		ButtonUI.Render(val2 + new Vector2(0f, 60f), Dialog.Clean("ui_confirm"), Input.MenuConfirm, 0.8f, 0.5f, 0f, num);
		Vector2 val3 = val2 + new Vector2(num3 * 0.6f + 80f + num2, 60f);
		GFX.Gui["adjustarrowright"].DrawCentered(val3 + new Vector2(8f, 4f), val * rightAlpha, Vector2.One);
		Vector2 val4 = val2 + new Vector2(0f - (num3 * 0.6f + 80f + num2), 60f);
		GFX.Gui["adjustarrowleft"].DrawCentered(val4 + new Vector2(-8f, 4f), val * leftAlpha, Vector2.One);
	}
}
