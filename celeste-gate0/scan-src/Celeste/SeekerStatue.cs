using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SeekerStatue : Entity
{
	private enum Hatch
	{
		Distance,
		PlayerRightOfX
	}

	private Hatch hatch;

	private Sprite sprite;

	public SeekerStatue(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		SeekerStatue seekerStatue = this;
		base.Depth = 8999;
		Add(sprite = GFX.SpriteBank.Create("seeker"));
		sprite.Play("statue");
		sprite.OnLastFrame = delegate(string f)
		{
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			if (f == "hatch")
			{
				Seeker entity = new Seeker(data, offset)
				{
					Light = 
					{
						Alpha = 0f
					}
				};
				seekerStatue.Scene.Add(entity);
				seekerStatue.RemoveSelf();
			}
		};
		hatch = data.Enum("hatch", Hatch.Distance);
	}

	public override void Update()
	{
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity == null || !(sprite.CurrentAnimationID == "statue"))
		{
			return;
		}
		bool flag = false;
		if (hatch == Hatch.Distance)
		{
			Vector2 val = entity.Position - Position;
			if (val.Length() < 220f)
			{
				flag = true;
				goto IL_0084;
			}
		}
		if (hatch == Hatch.PlayerRightOfX && entity.X > base.X + 32f)
		{
			flag = true;
		}
		goto IL_0084;
		IL_0084:
		if (flag)
		{
			BreakOutParticles();
			sprite.Play("hatch");
			Audio.Play("event:/game/05_mirror_temple/seeker_statue_break", Position);
			Alarm.Set(this, 0.8f, BreakOutParticles);
		}
	}

	private void BreakOutParticles()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		for (float num = 0f; num < (float)Math.PI * 2f; num += 0.17453292f)
		{
			Vector2 position = base.Center + Calc.AngleToVector(num + Calc.Random.Range(-(float)Math.PI / 90f, (float)Math.PI / 90f), Calc.Random.Range(12, 20));
			level.Particles.Emit(Seeker.P_BreakOut, position, num);
		}
	}
}
