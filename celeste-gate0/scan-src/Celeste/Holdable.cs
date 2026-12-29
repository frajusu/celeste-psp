using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Holdable : Component
{
	public Collider PickupCollider;

	public Action OnPickup;

	public Action<Vector2> OnCarry;

	public Action<Vector2> OnRelease;

	public Func<HoldableCollider, bool> DangerousCheck;

	public Action<Seeker> OnHitSeeker;

	public Action<HoldableCollider, int> OnSwat;

	public Func<Spring, bool> OnHitSpring;

	public Action<Entity> OnHitSpinner;

	public Func<Vector2> SpeedGetter;

	public bool SlowRun = true;

	public bool SlowFall;

	private float cannotHoldDelay;

	private Vector2 startPos;

	private float gravityTimer;

	private float cannotHoldTimer;

	private int idleDepth;

	public Player Holder { get; private set; }

	public bool IsHeld => Holder != null;

	public bool ShouldHaveGravity => gravityTimer <= 0f;

	public Holdable(float cannotHoldDelay = 0.1f)
		: base(active: true, visible: false)
	{
		this.cannotHoldDelay = cannotHoldDelay;
	}

	public bool Check(Player player)
	{
		Collider collider = base.Entity.Collider;
		if (PickupCollider != null)
		{
			base.Entity.Collider = PickupCollider;
		}
		bool result = player.CollideCheck(base.Entity);
		base.Entity.Collider = collider;
		return result;
	}

	public override void Added(Entity entity)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		base.Added(entity);
		startPos = base.Entity.Position;
	}

	public override void EntityRemoved(Scene scene)
	{
		base.EntityRemoved(scene);
		if (Holder != null && Holder != null)
		{
			Holder.Holding = null;
		}
	}

	public bool Pickup(Player player)
	{
		if (cannotHoldTimer > 0f || base.Scene == null || base.Entity.Scene == null)
		{
			return false;
		}
		idleDepth = base.Entity.Depth;
		base.Entity.Depth = player.Depth - 1;
		base.Entity.Visible = true;
		Holder = player;
		if (OnPickup != null)
		{
			OnPickup();
		}
		return true;
	}

	public void Carry(Vector2 position)
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		if (OnCarry != null)
		{
			OnCarry(position);
		}
		else
		{
			base.Entity.Position = position;
		}
	}

	public void Release(Vector2 force)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		if (base.Entity.CollideCheck<Solid>())
		{
			if (force.X != 0f)
			{
				bool flag = false;
				int num = Math.Sign(force.X);
				int num2 = 0;
				while (!flag && num2++ < 10)
				{
					if (!base.Entity.CollideCheck<Solid>(base.Entity.Position + (float)(num * num2) * Vector2.UnitX))
					{
						flag = true;
					}
				}
				if (flag)
				{
					base.Entity.X += num * num2;
				}
			}
			while (base.Entity.CollideCheck<Solid>())
			{
				Entity entity = base.Entity;
				entity.Position += Vector2.UnitY;
			}
		}
		base.Entity.Depth = idleDepth;
		Holder = null;
		gravityTimer = 0.1f;
		cannotHoldTimer = cannotHoldDelay;
		if (OnRelease != null)
		{
			OnRelease(force);
		}
	}

	public override void Update()
	{
		base.Update();
		if (cannotHoldTimer > 0f)
		{
			cannotHoldTimer -= Engine.DeltaTime;
		}
		if (gravityTimer > 0f)
		{
			gravityTimer -= Engine.DeltaTime;
		}
	}

	public void CheckAgainstColliders()
	{
		foreach (HoldableCollider component in base.Scene.Tracker.GetComponents<HoldableCollider>())
		{
			if (component.Check(this))
			{
				component.OnCollide(this);
			}
		}
	}

	public override void DebugRender(Camera camera)
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		base.DebugRender(camera);
		if (PickupCollider != null)
		{
			Collider collider = base.Entity.Collider;
			base.Entity.Collider = PickupCollider;
			base.Entity.Collider.Render(camera, Color.Pink);
			base.Entity.Collider = collider;
		}
	}

	public bool Dangerous(HoldableCollider hc)
	{
		if (DangerousCheck == null)
		{
			return false;
		}
		return DangerousCheck(hc);
	}

	public void HitSeeker(Seeker seeker)
	{
		if (OnHitSeeker != null)
		{
			OnHitSeeker(seeker);
		}
	}

	public void Swat(HoldableCollider hc, int dir)
	{
		if (OnSwat != null)
		{
			OnSwat(hc, dir);
		}
	}

	public bool HitSpring(Spring spring)
	{
		if (OnHitSpring != null)
		{
			return OnHitSpring(spring);
		}
		return false;
	}

	public void HitSpinner(Entity spinner)
	{
		if (OnHitSpinner != null)
		{
			OnHitSpinner(spinner);
		}
	}

	public Vector2 GetSpeed()
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		if (SpeedGetter != null)
		{
			return SpeedGetter();
		}
		return Vector2.Zero;
	}
}
