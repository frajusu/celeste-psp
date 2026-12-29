using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(true)]
public class JumpThru : Platform
{
	public JumpThru(Vector2 position, int width, bool safe)
		: base(position, safe)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(width, 5f);
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		foreach (StaticMover component in scene.Tracker.GetComponents<StaticMover>())
		{
			if (component.IsRiding(this) && component.Platform == null)
			{
				staticMovers.Add(component);
				component.Platform = this;
				if (component.OnAttach != null)
				{
					component.OnAttach(this);
				}
			}
		}
	}

	public bool HasRider()
	{
		foreach (Actor entity in base.Scene.Tracker.GetEntities<Actor>())
		{
			if (entity.IsRiding(this))
			{
				return true;
			}
		}
		return false;
	}

	public bool HasPlayerRider()
	{
		foreach (Player entity in base.Scene.Tracker.GetEntities<Player>())
		{
			if (entity.IsRiding(this))
			{
				return true;
			}
		}
		return false;
	}

	public Player GetPlayerRider()
	{
		foreach (Player entity in base.Scene.Tracker.GetEntities<Player>())
		{
			if (entity.IsRiding(this))
			{
				return entity;
			}
		}
		return null;
	}

	public override void MoveHExact(int move)
	{
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		if (Collidable)
		{
			foreach (Actor entity in base.Scene.Tracker.GetEntities<Actor>())
			{
				if (entity.IsRiding(this))
				{
					if (entity.TreatNaive)
					{
						entity.NaiveMove(Vector2.UnitX * (float)move);
					}
					else
					{
						entity.MoveHExact(move);
					}
				}
			}
		}
		base.X += move;
		MoveStaticMovers(Vector2.UnitX * (float)move);
	}

	public override void MoveVExact(int move)
	{
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		if (Collidable)
		{
			if (move < 0)
			{
				foreach (Actor entity in base.Scene.Tracker.GetEntities<Actor>())
				{
					if (entity.IsRiding(this))
					{
						Collidable = false;
						if (entity.TreatNaive)
						{
							entity.NaiveMove(Vector2.UnitY * (float)move);
						}
						else
						{
							entity.MoveVExact(move);
						}
						entity.LiftSpeed = LiftSpeed;
						Collidable = true;
					}
					else if (!entity.TreatNaive && CollideCheck(entity, Position + Vector2.UnitY * (float)move) && !CollideCheck(entity))
					{
						Collidable = false;
						entity.MoveVExact((int)(base.Top + (float)move - entity.Bottom));
						entity.LiftSpeed = LiftSpeed;
						Collidable = true;
					}
				}
			}
			else
			{
				foreach (Actor entity2 in base.Scene.Tracker.GetEntities<Actor>())
				{
					if (entity2.IsRiding(this))
					{
						Collidable = false;
						if (entity2.TreatNaive)
						{
							entity2.NaiveMove(Vector2.UnitY * (float)move);
						}
						else
						{
							entity2.MoveVExact(move);
						}
						entity2.LiftSpeed = LiftSpeed;
						Collidable = true;
					}
				}
			}
		}
		base.Y += move;
		MoveStaticMovers(Vector2.UnitY * (float)move);
	}
}
