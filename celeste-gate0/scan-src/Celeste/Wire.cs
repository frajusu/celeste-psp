using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Wire : Entity
{
	public Color Color = Calc.HexToColor("595866");

	public SimpleCurve Curve;

	private float sineX;

	private float sineY;

	public Wire(Vector2 from, Vector2 to, bool above)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		Curve = new SimpleCurve(from, to, Vector2.Zero);
		base.Depth = (above ? (-8500) : 2000);
		Random random = new Random((int)Math.Min(from.X, to.X));
		sineX = random.NextFloat(4f);
		sineY = random.NextFloat(4f);
	}

	public Wire(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Nodes[0] + offset, data.Bool("above"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0014: Unknown result type (might be due to invalid IL or missing references)
	//IL_0019: Unknown result type (might be due to invalid IL or missing references)
	//IL_001a: Unknown result type (might be due to invalid IL or missing references)


	public override void Render()
	{
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		Vector2 val = new Vector2((float)Math.Sin(sineX + level.WindSineTimer * 2f), (float)Math.Sin(sineY + level.WindSineTimer * 2.8f)) * 8f * level.VisualWind;
		Curve.Control = (Curve.Begin + Curve.End) / 2f + new Vector2(0f, 24f) + val;
		// Port (PSP): inline the quadratic curve + draw the 16 segments straight through the
		// sprite batch (was per-segment managed calls to GetPoint, Draw.Line and 6 properties).
		Vector2 b = Curve.Begin, c = Curve.Control, e = Curve.End;
		MTexture pixel = Draw.Pixel;
		SpriteBatch sb = Draw.SpriteBatch;
		Texture2D tex = pixel.Texture.Texture;
		float u0 = pixel.LeftUV, v0 = pixel.TopUV, u1 = pixel.RightUV, v1 = pixel.BottomUV;
		float bx = b.X, by = b.Y, cx = c.X, cy = c.Y, ex = e.X, ey = e.Y;
		float px = bx, py = by;
		Color col = this.Color;
		for (int i = 1; i <= 16; i++)
		{
			float t = (float)i * 0.0625f;
			float n = 1f - t;
			float a = n * n;
			float m = 2f * n * t;
			float q = t * t;
			float qx = a * bx + m * cx + q * ex;
			float qy = a * by + m * cy + q * ey;
			sb.MgrtDrawLine(tex, px, py, qx, qy, 1f, false, u0, v0, u1, v1, col);
			px = qx;
			py = qy;
		}
	}
}
