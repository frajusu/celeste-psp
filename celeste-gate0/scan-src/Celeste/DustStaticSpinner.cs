using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class DustStaticSpinner : Entity
{
	public static ParticleType P_Move;

	public const float ParticleInterval = 0.02f;

	public DustGraphic Sprite;

	private float offset = Calc.Random.NextFloat();

	public DustStaticSpinner(Vector2 position, bool attachToSolid, bool ignoreSolids = false)
		: base(position)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new ColliderList(new Circle(6f), new Hitbox(16f, 4f, -8f, -3f));
		Add(new PlayerCollider(OnPlayer));
		Add(new HoldableCollider(OnHoldable));
		Add(new LedgeBlocker());
		Add(Sprite = new DustGraphic(ignoreSolids, autoControlEyes: true, autoExpandDust: true));
		base.Depth = -50;
		if (attachToSolid)
		{
			Add(new StaticMover
			{
				OnShake = OnShake,
				SolidChecker = IsRiding
			});
		}
	}

	public DustStaticSpinner(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Bool("attachToSolid"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public void ForceInstantiate()
	{
		Sprite.AddDustNodesIfInCamera();
	}

	public override void Update()
	{
		base.Update();
		if (base.Scene.OnInterval(0.05f, offset) && Sprite.Estableshed)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				Collidable = Math.Abs(entity.X - base.X) < 128f && Math.Abs(entity.Y - base.Y) < 128f;
			}
		}
	}

	private void OnShake(Vector2 pos)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		Sprite.Position = pos;
	}

	private bool IsRiding(Solid solid)
	{
		return CollideCheck(solid);
	}

	private void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		player.Die((player.Position - Position).SafeNormalize());
		Sprite.OnHitPlayer();
	}

	private void OnHoldable(Holdable h)
	{
		h.HitSpinner(this);
	}
}
