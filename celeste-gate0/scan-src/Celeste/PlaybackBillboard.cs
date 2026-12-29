using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class PlaybackBillboard : Entity
{
	private class FG : Entity
	{
		public PlaybackBillboard Parent;

		public FG(PlaybackBillboard parent)
		{
			Parent = parent;
			base.Depth = Parent.Depth - 5;
		}

		public override void Render()
		{
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_001e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			uint seed = Parent.Seed;
			DrawNoise(Parent.Collider.Bounds, ref seed, Color.White * 0.1f);
			for (int i = (int)Parent.Y; (float)i < Parent.Bottom; i += 2)
			{
				float num = 0.05f + (1f + (float)Math.Sin((float)i / 16f + base.Scene.TimeActive * 2f)) / 2f * 0.2f;
				Draw.Line(Parent.X, i, Parent.X + Parent.Width, i, Color.Teal * num);
			}
		}
	}

	public const int BGDepth = 9010;

	public static readonly Color BackgroundColor = Color.Lerp(Color.DarkSlateBlue, Color.Black, 0.6f);

	public uint Seed;

	private MTexture[,] tiles;

	public PlaybackBillboard(EntityData e, Vector2 offset)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		Position = e.Position + offset;
		base.Collider = new Hitbox(e.Width, e.Height);
		base.Depth = 9010;
		Add(new CustomBloom(RenderBloom));
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		scene.Add(new FG(this));
	}

	public override void Awake(Scene scene)
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		MTexture mTexture = GFX.Game["scenery/tvSlices"];
		tiles = new MTexture[mTexture.Width / 8, mTexture.Height / 8];
		for (int i = 0; i < mTexture.Width / 8; i++)
		{
			for (int j = 0; j < mTexture.Height / 8; j++)
			{
				tiles[i, j] = mTexture.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
			}
		}
		int num = (int)(base.Width / 8f);
		int num2 = (int)(base.Height / 8f);
		for (int k = -1; k <= num; k++)
		{
			AutoTile(k, -1);
			AutoTile(k, num2);
		}
		for (int l = 0; l < num2; l++)
		{
			AutoTile(-1, l);
			AutoTile(num, l);
		}
	}

	private void AutoTile(int x, int y)
	{
		if (Empty(x, y))
		{
			bool flag = !Empty(x - 1, y);
			bool flag2 = !Empty(x + 1, y);
			bool flag3 = !Empty(x, y - 1);
			bool flag4 = !Empty(x, y + 1);
			bool flag5 = !Empty(x - 1, y - 1);
			bool flag6 = !Empty(x + 1, y - 1);
			bool flag7 = !Empty(x - 1, y + 1);
			bool flag8 = !Empty(x + 1, y + 1);
			if (!flag2 && !flag4 && flag8)
			{
				Tile(x, y, tiles[0, 0]);
			}
			else if (!flag && !flag4 && flag7)
			{
				Tile(x, y, tiles[2, 0]);
			}
			else if (!flag3 && !flag2 && flag6)
			{
				Tile(x, y, tiles[0, 2]);
			}
			else if (!flag3 && !flag && flag5)
			{
				Tile(x, y, tiles[2, 2]);
			}
			else if (flag2 && flag4)
			{
				Tile(x, y, tiles[3, 0]);
			}
			else if (flag && flag4)
			{
				Tile(x, y, tiles[4, 0]);
			}
			else if (flag2 && flag3)
			{
				Tile(x, y, tiles[3, 2]);
			}
			else if (flag && flag3)
			{
				Tile(x, y, tiles[4, 2]);
			}
			else if (flag4)
			{
				Tile(x, y, tiles[1, 0]);
			}
			else if (flag2)
			{
				Tile(x, y, tiles[0, 1]);
			}
			else if (flag)
			{
				Tile(x, y, tiles[2, 1]);
			}
			else if (flag3)
			{
				Tile(x, y, tiles[1, 2]);
			}
		}
	}

	private void Tile(int x, int y, MTexture tile)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		Image image = new Image(tile);
		image.Position = new Vector2((float)x, (float)y) * 8f;
		Add(image);
	}

	private bool Empty(int x, int y)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		return !base.Scene.CollideCheck<PlaybackBillboard>(new Rectangle((int)base.X + x * 8, (int)base.Y + y * 8, 8, 8));
	}

	public override void Update()
	{
		base.Update();
		if (base.Scene.OnInterval(0.1f))
		{
			Seed++;
		}
	}

	private void RenderBloom()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.Collider, Color.White * 0.4f);
	}

	public override void Render()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		uint seed = Seed;
		Draw.Rect(base.Collider, BackgroundColor);
		DrawNoise(base.Collider.Bounds, ref seed, Color.White * 0.1f);
	}

	public static void DrawNoise(Rectangle bounds, ref uint seed, Color color)
	{
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = GFX.Game["util/noise"];
		Vector2 val = default(Vector2);
		val = new Vector2(PseudoRandRange(ref seed, 0f, mTexture.Width / 2), PseudoRandRange(ref seed, 0f, mTexture.Height / 2));
		Vector2 val2 = new Vector2((float)mTexture.Width, (float)mTexture.Height) / 2f;
		Rectangle value = default(Rectangle);
		for (float num = 0f; num < (float)bounds.Width; num += val2.X)
		{
			float num2 = Math.Min((float)bounds.Width - num, val2.X);
			for (float num3 = 0f; num3 < (float)bounds.Height; num3 += val2.Y)
			{
				float num4 = Math.Min((float)bounds.Height - num3, val2.Y);
				int num5 = (int)((float)mTexture.ClipRect.X + val.X);
				int num6 = (int)((float)mTexture.ClipRect.Y + val.Y);
				value = new Rectangle(num5, num6, (int)num2, (int)num4);
				Draw.SpriteBatch.Draw(mTexture.Texture.Texture, new Vector2((float)bounds.X + num, (float)bounds.Y + num3), (Rectangle?)value, color);
			}
		}
	}

	private static uint PseudoRand(ref uint seed)
	{
		seed ^= seed << 13;
		seed ^= seed >> 17;
		return seed;
	}

	private static float PseudoRandRange(ref uint seed, float min, float max)
	{
		return min + (float)(PseudoRand(ref seed) % 1000) / 1000f * (max - min);
	}
}
