using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Parallax : Backdrop
{
	public Vector2 CameraOffset = Vector2.Zero;

	public BlendState BlendState = BlendState.AlphaBlend;

	public MTexture Texture;

	public bool DoFadeIn;

	public float Alpha = 1f;

	private float fadeIn = 1f;

	public Parallax(MTexture texture)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Name = texture.AtlasPath;
		Texture = texture;
	}

	public override void Update(Scene scene)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		Position += Speed * Engine.DeltaTime;
		Position += WindMultiplier * (scene as Level).Wind * Engine.DeltaTime;
		if (DoFadeIn)
		{
			fadeIn = Calc.Approach(fadeIn, Visible ? 1 : 0, Engine.DeltaTime);
		}
		else
		{
			fadeIn = (Visible ? 1 : 0);
		}
	}

	public override void Render(Scene scene)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0184: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = ((scene as Level).Camera.Position + CameraOffset).FloorVec();
		Vector2 val2 = (Position - val * Scroll).FloorVec();
		float num = fadeIn * Alpha * FadeAlphaMultiplier;
		if (FadeX != null)
		{
			num *= FadeX.Value(val.X + 160f);
		}
		if (FadeY != null)
		{
			num *= FadeY.Value(val.Y + 90f);
		}
		Color val3 = Color;
		if (num < 1f)
		{
			val3 *= num;
		}
		if (val3.A <= 1)
		{
			return;
		}
		if (LoopX)
		{
			while (val2.X < 0f)
			{
				val2.X += Texture.Width;
			}
			while (val2.X > 0f)
			{
				val2.X -= Texture.Width;
			}
		}
		if (LoopY)
		{
			while (val2.Y < 0f)
			{
				val2.Y += Texture.Height;
			}
			while (val2.Y > 0f)
			{
				val2.Y -= Texture.Height;
			}
		}
		SpriteEffects flip = (SpriteEffects)0;
		if (FlipX && FlipY)
		{
			flip = (SpriteEffects)3;
		}
		else if (FlipX)
		{
			flip = (SpriteEffects)1;
		}
		else if (FlipY)
		{
			flip = (SpriteEffects)2;
		}
		// Port (PSP) perf: emit the whole tiled backdrop in one native call (pieces grouped by
		// atlas page instead of one texture switch per page piece per tile).
		if (Texture != null && Texture.Width > 0 && Texture.Height > 0)
		{
			VirtualTexture vt = Texture.Texture;
			Texture2D tex = vt.Texture;
			if (tex != null)
			{
				int nx = 0;
				int ny = 0;
				for (float px = val2.X; px < 320f; px += (float)Texture.Width)
				{
					nx++;
					if (!LoopX)
					{
						break;
					}
				}
				for (float py = val2.Y; py < 180f; py += (float)Texture.Height)
				{
					ny++;
					if (!LoopY)
					{
						break;
					}
				}
				// Trimmed atlas entries draw only their clipped rectangle, offset by DrawOffset
				// inside the logical Width x Height frame (which is still the tiling step).
				Vector2 off = Texture.DrawOffset;
				Rectangle clip = Texture.ClipRect;
				Native.mgrt_sb_draw_tiled(tex.Handle, val2.X + off.X, val2.Y + off.Y, (float)Texture.Width, (float)Texture.Height, nx, ny,
					(float)clip.Width, (float)clip.Height, Texture.LeftUV, Texture.TopUV, Texture.RightUV, Texture.BottomUV, (int)flip, val3.PackedValue);
			}
			return;
		}
		for (float num2 = val2.X; num2 < 320f; num2 += (float)Texture.Width)
		{
			for (float num3 = val2.Y; num3 < 180f; num3 += (float)Texture.Height)
			{
				Texture.Draw(new Vector2(num2, num3), Vector2.Zero, val3, 1f, 0f, flip);
				if (!LoopY)
				{
					break;
				}
			}
			if (!LoopX)
			{
				break;
			}
		}
	}
}
