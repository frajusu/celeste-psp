using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class LightBeam : Entity
{
	public static ParticleType P_Glow;

	private MTexture texture = GFX.Game["util/lightbeam"];

	private Color color = new Color(0.8f, 1f, 1f);

	private float alpha;

	public int LightWidth;

	public int LightLength;

	public float Rotation;

	public string Flag;

	private float timer = Calc.Random.NextFloat(1000f);

	public LightBeam(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		base.Depth = -9998;
		LightWidth = data.Width;
		LightLength = data.Height;
		Flag = data.Attr("flag");
		Rotation = data.Float("rotation") * ((float)Math.PI / 180f);
	}

	public override void Update()
	{
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0161: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		timer += Engine.DeltaTime;
		Level level = base.Scene as Level;
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null && (string.IsNullOrEmpty(Flag) || level.Session.GetFlag(Flag)))
		{
			Vector2 val = Calc.AngleToVector(Rotation + (float)Math.PI / 2f, 1f);
			Vector2 val2 = Calc.ClosestPointOnLine(Position, Position + val * 10000f, entity.Center);
			Vector2 val3 = val2 - Position;
			float target = Math.Min(1f, Math.Max(0f, val3.Length() - 8f) / (float)LightLength);
			val3 = val2 - entity.Center;
			if (val3.Length() > (float)LightWidth / 2f)
			{
				target = 1f;
			}
			if (level.Transitioning)
			{
				target = 0f;
			}
			alpha = Calc.Approach(alpha, target, Engine.DeltaTime * 4f);
		}
		if (alpha >= 0.5f && level.OnInterval(0.8f))
		{
			Vector2 val4 = Calc.AngleToVector(Rotation + (float)Math.PI / 2f, 1f);
			Vector2 val5 = Position - val4 * 4f;
			float num = Calc.Random.Next(LightWidth - 4) + 2 - LightWidth / 2;
			val5 += num * val4.Perpendicular();
			level.Particles.Emit(P_Glow, val5, Rotation + (float)Math.PI / 2f);
		}
		base.Update();
	}

	public override void Render()
	{
		if (alpha > 0f)
		{
			DrawTexture(0f, LightWidth, (float)(LightLength - 4) + MathHelper.Sin(timer * 2f) * 4f, 0.4f);
			for (int i = 0; i < LightWidth; i += 4)
			{
				float num = timer + (float)i * 0.6f;
				float num2 = 4f + MathHelper.Sin(num * 0.5f + 1.2f) * 4f;
				float inner = MathHelper.Sin(num * 0.05f + (float)i * 0.1f);
				float offset = MathHelper.Sin((num + (float)(i * 32)) * 0.1f + inner * 0.25f) * ((float)LightWidth / 2f - num2 / 2f);
				float length = (float)LightLength + MathHelper.Sin(num * 0.25f) * 8f;
				float a = 0.6f + MathHelper.Sin(num + 0.8f) * 0.3f;
				DrawTexture(offset, num2, length, a);
			}
		}
	}

	private void DrawTexture(float offset, float width, float length, float a)
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		float rotation = Rotation + (float)Math.PI / 2f;
		if (width >= 1f)
		{
			texture.Draw(Position + Calc.AngleToVector(Rotation, 1f) * offset, new Vector2(0f, 0.5f), color * a * alpha, new Vector2(1f / (float)texture.Width * length, width), rotation);
		}
	}
}
