using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BigWaterfall : Entity
{
	private enum Layers
	{
		FG,
		BG
	}

	private Layers layer;

	private float width;

	private float height;

	private float parallax;

	private List<float> lines = new List<float>();

	private Color surfaceColor;

	private Color fillColor;

	private float sine;

	private SoundSource loopingSfx;

	private float fade;

	private Vector2 RenderPosition => RenderPositionAtCamera((base.Scene as Level).Camera.Position + new Vector2(160f, 90f));

	public BigWaterfall(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0161: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		layer = data.Enum("layer", Layers.BG);
		width = data.Width;
		height = data.Height;
		if (layer == Layers.FG)
		{
			base.Depth = -49900;
			parallax = 0.1f + Calc.Random.NextFloat() * 0.2f;
			surfaceColor = Water.SurfaceColor;
			fillColor = Water.FillColor;
			Add(new DisplacementRenderHook(RenderDisplacement));
			lines.Add(3f);
			lines.Add(width - 4f);
			Add(loopingSfx = new SoundSource());
			loopingSfx.Play("event:/env/local/waterfall_big_main");
		}
		else
		{
			base.Depth = 10010;
			parallax = 0f - (0.7f + Calc.Random.NextFloat() * 0.2f);
			surfaceColor = Calc.HexToColor("89dbf0") * 0.5f;
			fillColor = Calc.HexToColor("29a7ea") * 0.3f;
			lines.Add(6f);
			lines.Add(width - 7f);
		}
		fade = 1f;
		Add(new TransitionListener
		{
			OnIn = delegate(float f)
			{
				fade = f;
			},
			OnOut = delegate(float f)
			{
				fade = 1f - f;
			}
		});
		if (width > 16f)
		{
			int num = Calc.Random.Next((int)(width / 16f));
			for (int i = 0; i < num; i++)
			{
				lines.Add(8f + Calc.Random.NextFloat(width - 16f));
			}
		}
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if ((base.Scene as Level).Transitioning)
		{
			fade = 0f;
		}
	}

	public Vector2 RenderPositionAtCamera(Vector2 camera)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Position + new Vector2(width, height) / 2f - camera;
		Vector2 val2 = Vector2.Zero;
		if (layer == Layers.BG)
		{
			val2 -= val * 0.6f;
		}
		else if (layer == Layers.FG)
		{
			val2 += val * 0.2f;
		}
		return Position + val2;
	}

	public void RenderDisplacement()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(RenderPosition.X, base.Y, width, height, new Color(0.5f, 0.5f, 1f, 1f));
	}

	public override void Update()
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		sine += Engine.DeltaTime;
		if (loopingSfx != null)
		{
			Vector2 position = (base.Scene as Level).Camera.Position;
			loopingSfx.Position = new Vector2(RenderPosition.X - base.X, Calc.Clamp(position.Y + 90f, base.Y, height) - base.Y);
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		float x = RenderPosition.X;
		Color color = fillColor * fade;
		Color color2 = surfaceColor * fade;
		Draw.Rect(x, base.Y, width, height, color);
		if (layer == Layers.FG)
		{
			Draw.Rect(x - 1f, base.Y, 3f, height, color2);
			Draw.Rect(x + width - 2f, base.Y, 3f, height, color2);
			{
				foreach (float line in lines)
				{
					Draw.Rect(x + line, base.Y, 1f, height, color2);
				}
				return;
			}
		}
		Vector2 position = (base.Scene as Level).Camera.Position;
		int num = 3;
		float num2 = Math.Max(base.Y, (float)Math.Floor(position.Y / (float)num) * (float)num);
		float num3 = Math.Min(base.Y + height, position.Y + 180f);
		for (float num4 = num2; num4 < num3; num4 += (float)num)
		{
			int num5 = (int)(Math.Sin(num4 / 6f - sine * 8f) * 2.0);
			Draw.Rect(x, num4, 4 + num5, num, color2);
			Draw.Rect(x + width - 4f + (float)num5, num4, 4 - num5, num, color2);
			foreach (float line2 in lines)
			{
				Draw.Rect(x + (float)num5 + line2, num4, 1f, num, color2);
			}
		}
	}
}
