using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class StarsBG : Backdrop
{
	private struct Star
	{
		public Vector2 Position;

		public int TextureSet;

		public float Timer;

		public float Rate;
	}

	private const int StarCount = 100;

	private Star[] stars;

	private Color[] colors;

	private List<List<MTexture>> textures;

	private float falling;

	private Vector2 center;

	public StarsBG()
	{
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		textures = new List<List<MTexture>>();
		textures.Add(GFX.Game.GetAtlasSubtextures("bgs/02/stars/a"));
		textures.Add(GFX.Game.GetAtlasSubtextures("bgs/02/stars/b"));
		textures.Add(GFX.Game.GetAtlasSubtextures("bgs/02/stars/c"));
		center = new Vector2((float)textures[0][0].Width, (float)textures[0][0].Height) / 2f;
		stars = new Star[100];
		for (int i = 0; i < stars.Length; i++)
		{
			stars[i] = new Star
			{
				Position = new Vector2(Calc.Random.NextFloat(320f), Calc.Random.NextFloat(180f)),
				Timer = Calc.Random.NextFloat((float)Math.PI * 2f),
				Rate = 2f + Calc.Random.NextFloat(2f),
				TextureSet = Calc.Random.Next(textures.Count)
			};
		}
		colors = (Color[])(object)new Color[8];
		for (int j = 0; j < colors.Length; j++)
		{
			colors[j] = Color.Teal * 0.7f * (1f - (float)j / (float)colors.Length);
		}
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		if (Visible)
		{
			Level level = scene as Level;
			for (int i = 0; i < stars.Length; i++)
			{
				stars[i].Timer += Engine.DeltaTime * stars[i].Rate;
			}
			if (level.Session.Dreaming)
			{
				falling += Engine.DeltaTime * 12f;
			}
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(0f, 0f, 320f, 180f, Color.Black);
		Level level = scene as Level;
		// Port (PSP): Old Site is a dream room, so the original drew 100 stars x (8 trail
		// copies + main) = 900 quads every frame (StarsBG alone was ~7.8 ms of LvlBg in the
		// chase), plus a software double Math.Sin per star. Floating-point sin and a 3-copy
		// trail (the streak is 3 px instead of 8 px on the 480x272 screen) keep the look.
		bool dreaming = level.Session.Dreaming;
		Color color = Color.White;
		float camY = level.Camera.Y;
		int num = 100;
		if (dreaming)
		{
			color = Color.Teal * 0.7f;
		}
		else
		{
			num /= 2;
		}
		for (int i = 0; i < num; i++)
		{
			List<MTexture> list = textures[stars[i].TextureSet];
			int count = list.Count;
			int num2 = (int)((MathHelper.Sin(stars[i].Timer) + 1f) * 0.5f * (float)count);
			num2 %= count;
			Vector2 position = stars[i].Position;
			MTexture mTexture = list[num2];
			if (dreaming)
			{
				position.Y -= camY;
				position.Y += falling * stars[i].Rate;
				position.Y %= 180f;
				if (position.Y < 0f)
				{
					position.Y += 180f;
				}
				mTexture.Draw(position, center, colors[0]);
				mTexture.Draw(position - Vector2.UnitY, center, colors[1]);
				mTexture.Draw(position - Vector2.UnitY * 2f, center, colors[2]);
			}
			mTexture.Draw(position, center, color);
		}
	}
}
