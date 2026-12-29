using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WindSnowFG : Backdrop
{
	public Vector2 CameraOffset = Vector2.Zero;

	public float Alpha = 1f;

	private Vector2[] positions;

	private SineWave[] sines;

	private Vector2 scale = Vector2.One;

	private float rotation;

	private float loopWidth = 640f;

	private float loopHeight = 360f;

	private float visibleFade = 1f;

	public WindSnowFG()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		Color = Color.White;
		positions = (Vector2[])(object)new Vector2[240];
		for (int i = 0; i < positions.Length; i++)
		{
			positions[i] = Calc.Random.Range(new Vector2(0f, 0f), new Vector2(loopWidth, loopHeight));
		}
		sines = new SineWave[16];
		for (int j = 0; j < sines.Length; j++)
		{
			sines[j] = new SineWave(Calc.Random.Range(0.8f, 1.2f));
			sines[j].Randomize();
		}
	}

	public override void Update(Scene scene)
	{
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cd: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		visibleFade = Calc.Approach(visibleFade, IsVisible(scene as Level) ? 1 : 0, Engine.DeltaTime * 2f);
		// Port (PSP): skip the sine/position loops while this foreground snow is invisible.
		if (Alpha <= 0f || (visibleFade <= 0f && !Visible))
		{
			return;
		}
		Level level = scene as Level;
		SineWave[] array = sines;
		for (int i = 0; i < array.Length; i++)
		{
			array[i].Update();
		}
		bool flag = level.Wind.Y == 0f;
		if (flag)
		{
			scale.X = Math.Max(1f, Math.Abs(level.Wind.X) / 100f);
			rotation = Calc.Approach(rotation, 0f, Engine.DeltaTime * 8f);
		}
		else
		{
			scale.X = Math.Max(1f, Math.Abs(level.Wind.Y) / 40f);
			rotation = Calc.Approach(rotation, -(float)Math.PI / 2f, Engine.DeltaTime * 8f);
		}
		scale.Y = 1f / Math.Max(1f, scale.X * 0.25f);
		for (int j = 0; j < positions.Length; j++)
		{
			float value = sines[j % sines.Length].Value;
			Vector2 zero = Vector2.Zero;
			if (flag)
			{
				zero = new Vector2(level.Wind.X + value * 10f, 20f);
			}
			else
			{
				zero = new Vector2(0f, level.Wind.Y * 3f + value * 10f);
			}
			positions[j] += zero * Engine.DeltaTime;
		}
	}

	public override void Render(Scene scene)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		if (Alpha <= 0f)
		{
			return;
		}
		Color color = Color * visibleFade * Alpha;
		int num = (int)(((scene as Level).Wind.Y == 0f) ? ((float)positions.Length) : ((float)positions.Length * 0.6f));
		int num2 = 0;
		Vector2[] array = positions;
		for (int i = 0; i < array.Length; i++)
		{
			Vector2 val = array[i];
			val.Y -= (scene as Level).Camera.Y + CameraOffset.Y;
			val.Y %= loopHeight;
			if (val.Y < 0f)
			{
				val.Y += loopHeight;
			}
			val.X -= (scene as Level).Camera.X + CameraOffset.X;
			val.X %= loopWidth;
			if (val.X < 0f)
			{
				val.X += loopWidth;
			}
			if (num2 < num)
			{
				GFX.Game["particles/snow"].DrawCentered(val, color, scale, rotation);
			}
			num2++;
		}
	}
}
