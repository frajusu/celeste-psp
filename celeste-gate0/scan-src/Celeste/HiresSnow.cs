using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class HiresSnow : Renderer
{
	private struct Particle
	{
		public float Scale;

		public Vector2 Position;

		public float Speed;

		public float Sin;

		public float Rotation;

		public Color Color;

		public void Reset(Vector2 direction)
		{
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_008e: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_014b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0150: Unknown result type (might be due to invalid IL or missing references)
			//IL_015c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0161: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Unknown result type (might be due to invalid IL or missing references)
			//IL_011b: Unknown result type (might be due to invalid IL or missing references)
			float num = Calc.Random.NextFloat();
			num *= num * num * num;
			Scale = Calc.Map(num, 0f, 1f, 0.05f, 0.8f);
			Speed = Scale * (float)Calc.Random.Range(2500, 5000);
			if (direction.X < 0f)
			{
				Position = new Vector2((float)(Engine.Width + 128), Calc.Random.NextFloat(Engine.Height));
			}
			else if (direction.X > 0f)
			{
				Position = new Vector2(-128f, Calc.Random.NextFloat(Engine.Height));
			}
			else if (direction.Y > 0f)
			{
				Position = new Vector2(Calc.Random.NextFloat(Engine.Width), -128f);
			}
			else if (direction.Y < 0f)
			{
				Position = new Vector2(Calc.Random.NextFloat(Engine.Width), (float)(Engine.Height + 128));
			}
			Sin = Calc.Random.NextFloat((float)Math.PI * 2f);
			Rotation = Calc.Random.NextFloat((float)Math.PI * 2f);
			Color = Color.Lerp(Color.White, Color.Transparent, num * 0.8f);
		}
	}

	public float Alpha = 1f;

	public float ParticleAlpha = 1f;

	public Vector2 Direction = new Vector2(-1f, 0f);

	public ScreenWipe AttachAlphaTo;

	private Particle[] particles;

	private MTexture overlay;

	private MTexture snow;

	private float timer;

	private float overlayAlpha;

	public HiresSnow(float overlayAlpha = 0.45f)
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		this.overlayAlpha = overlayAlpha;
		overlay = OVR.Atlas["overlay"];
		snow = OVR.Atlas["snow"].GetSubtexture(1, 1, 254, 254);
		// Port (PSP): 30 instead of 50 (50 quads cost ~2.3 ms of C# per frame and the update
		// ~1 ms per update; see Snow3D).
		particles = new Particle[30];
		Reset();
	}

	public void Reset()
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Reset(Direction);
			particles[i].Position.X = Calc.Random.NextFloat(Engine.Width);
			particles[i].Position.Y = Calc.Random.NextFloat(Engine.Height);
		}
	}

	public override void Update(Scene scene)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		if (AttachAlphaTo != null)
		{
			Alpha = AttachAlphaTo.Percent;
		}
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position += Direction * particles[i].Speed * Engine.DeltaTime;
			particles[i].Position.Y += (float)Math.Sin(particles[i].Sin) * 100f * Engine.DeltaTime;
			particles[i].Sin += Engine.DeltaTime;
			if (particles[i].Position.X < -128f || particles[i].Position.X > (float)(Engine.Width + 128) || particles[i].Position.Y < -128f || particles[i].Position.Y > (float)(Engine.Height + 128))
			{
				particles[i].Reset(Direction);
			}
		}
		timer += Engine.DeltaTime;
	}

	public override void Render(Scene scene)
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_016c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0171: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		float num = Calc.Clamp(Direction.Length(), 0f, 20f);
		float num2 = 0f;
		Vector2 one = Vector2.One;
		bool flag = num > 1f;
		if (flag)
		{
			num2 = Direction.Angle();
			one = new Vector2(num, 0.2f + (1f - num / 20f) * 0.8f);
		}
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.Additive, SamplerState.LinearWrap, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
		float num3 = Alpha * ParticleAlpha;
		for (int i = 0; i < particles.Length; i++)
		{
			Color val = particles[i].Color;
			float rotation = particles[i].Rotation;
			if (num3 < 1f)
			{
				val *= num3;
			}
			snow.DrawCentered(particles[i].Position, val, one * particles[i].Scale, flag ? num2 : rotation);
		}
		float num4 = timer * 32f % (float)overlay.Width;
		float num5 = timer * 20f % (float)overlay.Height;
		Color val2 = Color.White * (Alpha * overlayAlpha);
		Draw.SpriteBatch.Draw(overlay.Texture.Texture, Vector2.Zero, (Rectangle?)new Rectangle(-(int)num4, -(int)num5, 1920, 1080), val2);
		Draw.SpriteBatch.End();
	}
}
