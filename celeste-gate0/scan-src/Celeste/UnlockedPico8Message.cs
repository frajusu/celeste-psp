using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class UnlockedPico8Message : Entity
{
	private float alpha;

	private string text;

	private bool waitForKeyPress;

	private float timer;

	private Action callback;

	public UnlockedPico8Message(Action callback = null)
	{
		this.callback = callback;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		base.Tag = (int)Tags.HUD | (int)Tags.PauseUpdate;
		text = ActiveFont.FontSize.AutoNewline(Dialog.Clean("PICO8_UNLOCKED"), 900);
		base.Depth = -10000;
		Add(new Coroutine(Routine()));
	}

	private IEnumerator Routine()
	{
		Level level = base.Scene as Level;
		level.PauseLock = true;
		level.Paused = true;
		while ((alpha += Engine.DeltaTime / 0.5f) < 1f)
		{
			yield return null;
		}
		alpha = 1f;
		waitForKeyPress = true;
		while (!Input.MenuConfirm.Pressed)
		{
			yield return null;
		}
		waitForKeyPress = false;
		while ((alpha -= Engine.DeltaTime / 0.5f) > 0f)
		{
			yield return null;
		}
		alpha = 0f;
		level.PauseLock = false;
		level.Paused = false;
		RemoveSelf();
		if (callback != null)
		{
			callback();
		}
	}

	public override void Update()
	{
		timer += Engine.DeltaTime;
		base.Update();
	}

	public override void Render()
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		float num = Ease.CubeOut(alpha);
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * num * 0.8f);
		GFX.Gui["pico8"].DrawJustified(Celeste.TargetCenter + new Vector2(0f, -64f * (1f - num) - 16f), new Vector2(0.5f, 1f), Color.White * num);
		Vector2 position = Celeste.TargetCenter + new Vector2(0f, 64f * (1f - num) + 16f);
		Vector2 val = ActiveFont.Measure(text);
		ActiveFont.Draw(text, position, new Vector2(0.5f, 0f), Vector2.One, Color.White * num);
		if (waitForKeyPress)
		{
			GFX.Gui["textboxbutton"].DrawCentered(Celeste.TargetCenter + new Vector2(val.X / 2f + 32f, val.Y + 48f + (float)((timer % 1f < 0.25f) ? 6 : 0)));
		}
	}
}
