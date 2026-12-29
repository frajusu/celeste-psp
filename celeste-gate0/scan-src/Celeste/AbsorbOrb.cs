using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class AbsorbOrb : Entity
{
	public Entity AbsorbInto;

	public Vector2? AbsorbTarget;

	private SimpleCurve curve;

	private float duration;

	private float percent;

	private float consumeDelay;

	private float burstSpeed;

	private Vector2 burstDirection;

	private Vector2 burstScale;

	private float alpha = 1f;

	private Image sprite;

	private BloomPoint bloom;

	public AbsorbOrb(Vector2 position, Entity into = null, Vector2? absorbTarget = null)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		AbsorbInto = into;
		AbsorbTarget = absorbTarget;
		Position = position;
		base.Tag = Tags.FrozenUpdate;
		base.Depth = -2000000;
		consumeDelay = 0.7f + Calc.Random.NextFloat() * 0.3f;
		burstSpeed = 80f + Calc.Random.NextFloat() * 40f;
		burstDirection = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
		Add(sprite = new Image(GFX.Game["collectables/heartGem/orb"]));
		sprite.CenterOrigin();
		Add(bloom = new BloomPoint(1f, 16f));
	}

	public override void Update()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_017a: Unknown result type (might be due to invalid IL or missing references)
		//IL_017f: Unknown result type (might be due to invalid IL or missing references)
		//IL_038e: Unknown result type (might be due to invalid IL or missing references)
		//IL_038f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0236: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_043b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0440: Unknown result type (might be due to invalid IL or missing references)
		//IL_044b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0458: Unknown result type (might be due to invalid IL or missing references)
		//IL_045d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0469: Unknown result type (might be due to invalid IL or missing references)
		//IL_048a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0263: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_026b: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0271: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_0297: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02da: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0344: Unknown result type (might be due to invalid IL or missing references)
		//IL_0346: Unknown result type (might be due to invalid IL or missing references)
		//IL_0348: Unknown result type (might be due to invalid IL or missing references)
		//IL_034a: Unknown result type (might be due to invalid IL or missing references)
		//IL_034c: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0382: Unknown result type (might be due to invalid IL or missing references)
		//IL_0320: Unknown result type (might be due to invalid IL or missing references)
		//IL_0335: Unknown result type (might be due to invalid IL or missing references)
		//IL_033c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0341: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		Vector2 val = Vector2.Zero;
		bool flag = false;
		if (AbsorbInto != null)
		{
			val = AbsorbInto.Center;
			flag = AbsorbInto.Scene == null || (AbsorbInto is Player && (AbsorbInto as Player).Dead);
		}
		else if (AbsorbTarget.HasValue)
		{
			val = AbsorbTarget.Value;
		}
		else
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				val = entity.Center;
			}
			flag = entity == null || entity.Scene == null || entity.Dead;
		}
		if (flag)
		{
			Position += burstDirection * burstSpeed * Engine.RawDeltaTime;
			burstSpeed = Calc.Approach(burstSpeed, 800f, Engine.RawDeltaTime * 200f);
			sprite.Rotation = burstDirection.Angle();
			sprite.Scale = new Vector2(Math.Min(2f, 0.5f + burstSpeed * 0.02f), Math.Max(0.05f, 0.5f - burstSpeed * 0.004f));
			sprite.Color = Color.White * (alpha = Calc.Approach(alpha, 0f, Engine.DeltaTime));
		}
		else if (consumeDelay > 0f)
		{
			Position += burstDirection * burstSpeed * Engine.RawDeltaTime;
			burstSpeed = Calc.Approach(burstSpeed, 0f, Engine.RawDeltaTime * 120f);
			sprite.Rotation = burstDirection.Angle();
			sprite.Scale = new Vector2(Math.Min(2f, 0.5f + burstSpeed * 0.02f), Math.Max(0.05f, 0.5f - burstSpeed * 0.004f));
			consumeDelay -= Engine.RawDeltaTime;
			if (consumeDelay <= 0f)
			{
				Vector2 position = Position;
				Vector2 val2 = val;
				Vector2 val3 = (position + val2) / 2f;
				Vector2 val4 = (val2 - position).SafeNormalize().Perpendicular();
				Vector2 val5 = position - val2;
				Vector2 val6 = val4 * val5.Length() * (0.05f + Calc.Random.NextFloat() * 0.45f);
				float value = val2.X - position.X;
				float value2 = val2.Y - position.Y;
				if ((Math.Abs(value) > Math.Abs(value2) && Math.Sign(val6.X) != Math.Sign(value)) || (Math.Abs(value2) > Math.Abs(value2) && Math.Sign(val6.Y) != Math.Sign(value2)))
				{
					val6 *= -1f;
				}
				curve = new SimpleCurve(position, val2, val3 + val6);
				duration = 0.3f + Calc.Random.NextFloat(0.25f);
				burstScale = sprite.Scale;
			}
		}
		else
		{
			curve.End = val;
			if (percent >= 1f)
			{
				RemoveSelf();
			}
			percent = Calc.Approach(percent, 1f, Engine.RawDeltaTime / duration);
			float num = Ease.CubeIn(percent);
			Position = curve.GetPoint(num);
			float num2 = Calc.YoYo(num) * curve.GetLengthParametric(10);
			sprite.Scale = new Vector2(Math.Min(2f, 0.5f + num2 * 0.02f), Math.Max(0.05f, 0.5f - num2 * 0.004f));
			sprite.Color = Color.White * (1f - num);
			sprite.Rotation = Calc.Angle(Position, curve.GetPoint(Ease.CubeIn(percent + 0.01f)));
		}
	}
}
