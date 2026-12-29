using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Snow : Backdrop
{
	private struct Particle
	{
		public Vector2 Position;

		public int Color;

		public float Speed;

		public float Sin;

		public void Init(int maxColors, float speedMin, float speedMax)
		{
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			Position = new Vector2(Calc.Random.NextFloat(320f), Calc.Random.NextFloat(180f));
			Color = Calc.Random.Next(maxColors);
			Speed = Calc.Random.Range(speedMin, speedMax);
			Sin = Calc.Random.NextFloat((float)Math.PI * 2f);
		}
	}

	public static readonly Color[] ForegroundColors = (Color[])(object)new Color[2]
	{
		Color.White,
		Color.CornflowerBlue
	};

	public static readonly Color[] BackgroundColors = (Color[])(object)new Color[2]
	{
		new Color(0.2f, 0.2f, 0.2f, 1f),
		new Color(0.1f, 0.2f, 0.5f, 1f)
	};

	public float Alpha = 1f;

	private float visibleFade = 1f;

	private float linearFade = 1f;

	private Color[] colors;

	private Color[] blendedColors;

	private Particle[] particles = new Particle[60];

	// Port (PSP): per-particle scratch (positions written by Update, colour indices fixed at init).
	private readonly float[] __pos = new float[120];
	private readonly byte[] __idx = new byte[60];

	public Snow(bool foreground)
	{
		colors = (foreground ? ForegroundColors : BackgroundColors);
		blendedColors = (Color[])(object)new Color[colors.Length];
		int num = (foreground ? 120 : 40);
		int num2 = (foreground ? 300 : 100);
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Init(colors.Length, num, num2);
			__idx[i] = (byte)particles[i].Color;
			__pos[i * 2] = particles[i].Position.X;
			__pos[i * 2 + 1] = particles[i].Position.Y;
		}
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		visibleFade = Calc.Approach(visibleFade, IsVisible(scene as Level) ? 1 : 0, Engine.DeltaTime * 2f);
		if (FadeX != null)
		{
			linearFade = FadeX.Value((scene as Level).Camera.X + 160f);
		}
		// Port (PSP): skip the per-particle sine loop while the snow is invisible.
		if (Alpha <= 0f || visibleFade <= 0f || linearFade <= 0f)
		{
			return;
		}
		// Port (PSP) perf: keep positions wrapped inside the 320x180 screen tile (the original
		// wrapped at draw time with float %, a software fmod call per coordinate per particle).
		for (int i = 0; i < particles.Length; i++)
		{
			Vector2 p = particles[i].Position;
			p.X -= particles[i].Speed * Engine.DeltaTime;
			if (p.X < 0f)
			{
				p.X += 320f;
			}
			p.Y += MathHelper.Sin(particles[i].Sin) * particles[i].Speed * 0.2f * Engine.DeltaTime;
			if (p.Y < 0f)
			{
				p.Y += 180f;
			}
			else if (p.Y >= 180f)
			{
				p.Y -= 180f;
			}
			particles[i].Position = p;
			__pos[i * 2] = p.X;
			__pos[i * 2 + 1] = p.Y;
			particles[i].Sin += Engine.DeltaTime;
		}
	}

	// Port (PSP) perf: colour scratch for the batched particle draw (native mgrt_sb_draw_points).
	private static readonly uint[] __cols = new uint[2];

	public override void Render(Scene scene)
	{
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		if (!(Alpha <= 0f) && !(visibleFade <= 0f) && !(linearFade <= 0f))
		{
			for (int i = 0; i < blendedColors.Length; i++)
			{
				blendedColors[i] = colors[i] * (Alpha * visibleFade * linearFade);
				__cols[i] = blendedColors[i].PackedValue;
			}
			Camera camera = (scene as Level).Camera;
			MTexture px = Draw.Pixel;
			VirtualTexture vt = px.Texture;
			Texture2D tex = vt.Texture;
			if (tex != null)
			{
				// Port (PSP): the native call wraps the particles around the camera and batches them.
				Native.mgrt_sb_draw_points(tex.Handle, __pos, __idx, __cols, particles.Length, 1f, 1f,
					px.LeftUV, px.TopUV, px.RightUV, px.BottomUV, camera.X, camera.Y);
			}
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
