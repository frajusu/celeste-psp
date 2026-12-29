using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Poem : Entity
{
	private struct Particle
	{
		public Vector2 Direction;

		public float Percent;

		public float Duration;

		public void Reset(float percent)
		{
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			Direction = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f);
			Percent = percent;
			Duration = 0.5f + Calc.Random.NextFloat() * 0.5f;
		}
	}

	private const float textScale = 1.5f;

	private static readonly Color[] colors = (Color[])(object)new Color[4]
	{
		Calc.HexToColor("8cc7fa"),
		Calc.HexToColor("ff668a"),
		Calc.HexToColor("fffc24"),
		Calc.HexToColor("ffffff")
	};

	public float Alpha = 1f;

	public float TextAlpha = 1f;

	public Vector2 Offset;

	public Sprite Heart;

	public float ParticleSpeed = 1f;

	public float Shake;

	private float timer;

	private string text;

	private bool disposed;

	private VirtualRenderTarget poem;

	private VirtualRenderTarget smoke;

	private VirtualRenderTarget temp;

	private Particle[] particles = new Particle[80];

	public Color Color { get; private set; }

	public Poem(string text, int heartIndex, float heartAlpha)
	{
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		if (text != null)
		{
			this.text = ActiveFont.FontSize.AutoNewline(text, 1024);
		}
		Color = colors[heartIndex];
		Heart = GFX.GuiSpriteBank.Create("heartgem" + heartIndex);
		Heart.Play("spin");
		Heart.Position = new Vector2(1920f, 1080f) * 0.5f;
		Heart.Color = Color.White * heartAlpha;
		int num = Math.Min(1920, Engine.ViewWidth);
		int num2 = Math.Min(1080, Engine.ViewHeight);
		poem = VirtualContent.CreateRenderTarget("poem-a", num, num2);
		smoke = VirtualContent.CreateRenderTarget("poem-b", num / 2, num2 / 2);
		temp = VirtualContent.CreateRenderTarget("poem-c", num / 2, num2 / 2);
		base.Tag = (int)Tags.HUD | (int)Tags.FrozenUpdate;
		Add(new BeforeRenderHook(BeforeRender));
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Reset(Calc.Random.NextFloat());
		}
	}

	public void Dispose()
	{
		if (!disposed)
		{
			poem.Dispose();
			smoke.Dispose();
			temp.Dispose();
			RemoveSelf();
			disposed = true;
		}
	}

	private void DrawPoem(Vector2 offset, Color color)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = GFX.Gui["poemside"];
		float num = ActiveFont.Measure(text).X * 1.5f;
		Vector2 val = new Vector2(960f, 540f) + offset;
		mTexture.DrawCentered(val - Vector2.UnitX * (num / 2f + 64f), color);
		ActiveFont.Draw(text, val, new Vector2(0.5f, 0.5f), Vector2.One * 1.5f, color);
		mTexture.DrawCentered(val + Vector2.UnitX * (num / 2f + 64f), color);
	}

	public override void Update()
	{
		timer += Engine.DeltaTime;
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Percent += Engine.DeltaTime / particles[i].Duration * ParticleSpeed;
			if (particles[i].Percent > 1f)
			{
				particles[i].Reset(0f);
			}
		}
		Heart.Update();
	}

	public void BeforeRender()
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0173: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0346: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_021d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_024d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0252: Unknown result type (might be due to invalid IL or missing references)
		//IL_0257: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		//IL_027d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0287: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e9: Unknown result type (might be due to invalid IL or missing references)
		if (!disposed)
		{
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)poem);
			Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
			Matrix val = Matrix.CreateScale((float)poem.Width / 1920f);
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, val);
			Heart.Position = Offset + new Vector2(1920f, 1080f) * 0.5f;
			Heart.Scale = Vector2.One * (1f + Shake * 0.1f);
			MTexture mTexture = OVR.Atlas["snow"];
			for (int i = 0; i < particles.Length; i++)
			{
				Particle particle = particles[i];
				float num = Ease.SineIn(particle.Percent);
				Vector2 position = Heart.Position + particle.Direction * (1f - num) * 1920f;
				float num2 = 1f + num * 2f;
				float num3 = 0.25f * (0.25f + (1f - num) * 0.75f);
				float num4 = 1f - num;
				mTexture.DrawCentered(position, Color * num4, new Vector2(num2, num3), (-particle.Direction).Angle());
			}
			Sprite heart = Heart;
			heart.Position += new Vector2(Calc.Random.Range(-1f, 1f), Calc.Random.Range(-1f, 1f)) * 16f * Shake;
			Heart.Render();
			if (!string.IsNullOrEmpty(text))
			{
				DrawPoem(Offset + new Vector2(-2f, 0f), Color.Black * TextAlpha);
				DrawPoem(Offset + new Vector2(2f, 0f), Color.Black * TextAlpha);
				DrawPoem(Offset + new Vector2(0f, -2f), Color.Black * TextAlpha);
				DrawPoem(Offset + new Vector2(0f, 2f), Color.Black * TextAlpha);
				DrawPoem(Offset + Vector2.Zero, Color * TextAlpha);
			}
			Draw.SpriteBatch.End();
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)smoke);
			Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
			MagicGlow.Render((Texture2D)(object)(RenderTarget2D)poem, timer, -1f, Matrix.CreateScale(0.5f));
			GaussianBlur.Blur((Texture2D)(object)(RenderTarget2D)smoke, temp, smoke);
		}
	}

	public override void Render()
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		if (!disposed && !base.Scene.Paused)
		{
			float num = 1920f / (float)poem.Width;
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)smoke, Vector2.Zero, (Rectangle?)smoke.Bounds, Color.White * 0.3f * Alpha, 0f, Vector2.Zero, num * 2f, (SpriteEffects)0, 0f);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)poem, Vector2.Zero, (Rectangle?)poem.Bounds, Color.White * Alpha, 0f, Vector2.Zero, num, (SpriteEffects)0, 0f);
		}
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		Dispose();
	}

	public override void SceneEnd(Scene scene)
	{
		base.SceneEnd(scene);
		Dispose();
	}
}
