using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Pooled]
[Tracked(false)]
public class SpeedRing : Entity
{
	private int index;

	private float angle;

	private float lerp;

	private Color color;

	private Vector2 normal;

	public SpeedRing Init(Vector2 position, float angle, Color color)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		this.angle = angle;
		this.color = color;
		lerp = 0f;
		normal = Calc.AngleToVector(angle, 1f);
		return this;
	}

	public override void Update()
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		lerp += 3f * Engine.DeltaTime;
		Position += normal * 10f * Engine.DeltaTime;
		if (lerp >= 1f)
		{
			RemoveSelf();
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		Color val = color * MathHelper.Lerp(0.6f, 0f, lerp);
		if (val.A > 0)
		{
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.SpeedRings, Position + new Vector2(-32f, -32f), (Rectangle?)new Rectangle(index % 4 * 64, index / 4 * 64, 64, 64), val);
		}
	}

	private void DrawRing(Vector2 position)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		float maxRadius = MathHelper.Lerp(4f, 14f, lerp);
		Vector2 val = GetVectorAtAngle(0f, maxRadius);
		for (int i = 1; i <= 8; i++)
		{
			float radians = (float)i * ((float)Math.PI / 8f);
			Vector2 vectorAtAngle = GetVectorAtAngle(radians, maxRadius);
			Draw.Line(position + val, position + vectorAtAngle, Color.White);
			Draw.Line(position - val, position - vectorAtAngle, Color.White);
			val = vectorAtAngle;
		}
	}

	private Vector2 GetVectorAtAngle(float radians, float maxRadius)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Calc.AngleToVector(radians, 1f);
		float num = MathHelper.Lerp(maxRadius, maxRadius * 0.5f, Math.Abs(Vector2.Dot(val, normal)));
		return val * num;
	}

	public static void DrawToBuffer(Level level)
	{
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> entities = level.Tracker.GetEntities<SpeedRing>();
		int num = 0;
		if (entities.Count <= 0)
		{
			return;
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.SpeedRings);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone);
		foreach (SpeedRing item in entities)
		{
			item.index = num;
			item.DrawRing(new Vector2((float)(num % 4 * 64 + 32), (float)(num / 4 * 64 + 32)));
			num++;
		}
		Draw.SpriteBatch.End();
	}
}
