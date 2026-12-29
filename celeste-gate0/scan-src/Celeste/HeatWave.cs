using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HeatWave : Backdrop
{
	private struct Particle
	{
		public Vector2 Position;

		public float Percent;

		public float Duration;

		public Vector2 Direction;

		public float Speed;

		public float Spin;

		public int Color;
	}

	private static readonly Color[] hotColors = (Color[])(object)new Color[2]
	{
		Color.Red,
		Color.Orange
	};

	private static readonly Color[] coldColors = (Color[])(object)new Color[2]
	{
		Color.LightSkyBlue,
		Color.Teal
	};

	private Color[] currentColors;

	private float colorLerp;

	private Particle[] particles = new Particle[50];

	private float fade;

	private float heat;

	private Parallax mist1;

	private Parallax mist2;

	private bool show;

	private bool wasShow;

	public HeatWave()
	{
		for (int i = 0; i < particles.Length; i++)
		{
			Reset(i, Calc.Random.NextFloat());
		}
		currentColors = (Color[])(object)new Color[hotColors.Length];
		colorLerp = 1f;
		mist1 = new Parallax(GFX.Misc["mist"]);
		mist2 = new Parallax(GFX.Misc["mist"]);
	}

	private void Reset(int i, float p)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		particles[i].Percent = p;
		particles[i].Position = new Vector2((float)Calc.Random.Range(0, 320), (float)Calc.Random.Range(0, 180));
		particles[i].Speed = Calc.Random.Range(4, 14);
		particles[i].Spin = Calc.Random.Range(0.25f, (float)Math.PI * 6f);
		particles[i].Duration = Calc.Random.Range(1f, 4f);
		particles[i].Direction = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f);
		particles[i].Color = Calc.Random.Next(hotColors.Length);
	}

	public override void Update(Scene scene)
	{
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0301: Unknown result type (might be due to invalid IL or missing references)
		//IL_030b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0310: Unknown result type (might be due to invalid IL or missing references)
		//IL_0325: Unknown result type (might be due to invalid IL or missing references)
		//IL_0330: Unknown result type (might be due to invalid IL or missing references)
		//IL_0335: Unknown result type (might be due to invalid IL or missing references)
		//IL_034a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0355: Unknown result type (might be due to invalid IL or missing references)
		//IL_035a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		Level level = scene as Level;
		show = IsVisible(level) && level.CoreMode != Session.CoreModes.None;
		if (show)
		{
			if (!wasShow)
			{
				colorLerp = ((level.CoreMode == Session.CoreModes.Hot) ? 1 : 0);
				level.NextColorGrade((level.CoreMode == Session.CoreModes.Hot) ? "hot" : "cold");
			}
			else
			{
				level.SnapColorGrade((level.CoreMode == Session.CoreModes.Hot) ? "hot" : "cold");
			}
			colorLerp = Calc.Approach(colorLerp, (level.CoreMode == Session.CoreModes.Hot) ? 1 : 0, Engine.DeltaTime * 100f);
			for (int i = 0; i < currentColors.Length; i++)
			{
				currentColors[i] = Color.Lerp(coldColors[i], hotColors[i], colorLerp);
			}
		}
		else
		{
			level.NextColorGrade("none");
		}
		for (int j = 0; j < particles.Length; j++)
		{
			if (particles[j].Percent >= 1f)
			{
				Reset(j, 0f);
			}
			float num = 1f;
			if (level.CoreMode == Session.CoreModes.Cold)
			{
				num = 0.25f;
			}
			particles[j].Percent += Engine.DeltaTime / particles[j].Duration;
			particles[j].Position += particles[j].Direction * particles[j].Speed * num * Engine.DeltaTime;
			particles[j].Direction.Rotate(particles[j].Spin * Engine.DeltaTime);
			if (level.CoreMode == Session.CoreModes.Hot)
			{
				particles[j].Position.Y -= 10f * Engine.DeltaTime;
			}
		}
		fade = Calc.Approach(fade, show ? 1f : 0f, Engine.DeltaTime);
		heat = Calc.Approach(heat, (show && level.CoreMode == Session.CoreModes.Hot) ? 1f : 0f, Engine.DeltaTime * 100f);
		mist1.Color = Color.Lerp(Calc.HexToColor("639bff"), Calc.HexToColor("f1b22b"), heat) * fade * 0.7f;
		mist2.Color = Color.Lerp(Calc.HexToColor("5fcde4"), Calc.HexToColor("f12b3a"), heat) * fade * 0.7f;
		mist1.Speed = new Vector2(4f, -20f) * heat;
		mist2.Speed = new Vector2(4f, -40f) * heat;
		mist1.Update(scene);
		mist2.Update(scene);
		if (heat > 0f)
		{
			Distort.WaterSineDirection = -1f;
			Distort.WaterAlpha = heat * 0.5f;
		}
		else
		{
			Distort.WaterAlpha = 1f;
		}
		wasShow = show;
	}

	public void RenderDisplacement(Level level)
	{
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		if (heat > 0f)
		{
			Color color = default(Color);
			color = new Color(0.5f, 0.5f, 0.1f, 1f);
			Draw.Rect(level.Camera.X - 5f, level.Camera.Y - 5f, 370f, 190f, color);
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		if (!(fade <= 0f))
		{
			Camera camera = (scene as Level).Camera;
			for (int i = 0; i < particles.Length; i++)
			{
				Vector2 val = default(Vector2);
				val.X = Mod(particles[i].Position.X - camera.X, 320f);
				val.Y = Mod(particles[i].Position.Y - camera.Y, 180f);
				Vector2 position = val;
				float percent = particles[i].Percent;
				float num = 0f;
				num = ((!(percent < 0.7f)) ? Calc.ClampedMap(percent, 0.7f, 1f, 1f, 0f) : Calc.ClampedMap(percent, 0f, 0.3f));
				Draw.Rect(position, 1f, 1f, currentColors[particles[i].Color] * (fade * num));
			}
			mist1.Render(scene);
			mist2.Render(scene);
		}
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
