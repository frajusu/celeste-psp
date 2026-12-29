using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(true)]
public abstract class Platform : Entity
{
	private Vector2 movementCounter;

	private Vector2 shakeAmount;

	private bool shaking;

	private float shakeTimer;

	protected List<StaticMover> staticMovers = new List<StaticMover>();

	public Vector2 LiftSpeed;

	public bool Safe;

	public bool BlockWaterfalls = true;

	public int SurfaceSoundIndex = 8;

	public int SurfaceSoundPriority;

	public DashCollision OnDashCollide;

	public Action<Vector2> OnCollide;

	public Vector2 Shake => shakeAmount;

	public Hitbox Hitbox => base.Collider as Hitbox;

	public Vector2 ExactPosition => Position + movementCounter;

	public Platform(Vector2 position, bool safe)
		: base(position)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		Safe = safe;
		base.Depth = -9000;
	}

	public void ClearRemainder()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		movementCounter = Vector2.Zero;
	}

	public override void Update()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		LiftSpeed = Vector2.Zero;
		if (!shaking)
		{
			return;
		}
		if (base.Scene.OnInterval(0.04f))
		{
			Vector2 val = shakeAmount;
			shakeAmount = Calc.Random.ShakeVector();
			OnShake(shakeAmount - val);
		}
		if (shakeTimer > 0f)
		{
			shakeTimer -= Engine.DeltaTime;
			if (shakeTimer <= 0f)
			{
				shaking = false;
				StopShaking();
			}
		}
	}

	public void StartShaking(float time = 0f)
	{
		shaking = true;
		shakeTimer = time;
	}

	public void StopShaking()
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		shaking = false;
		if (shakeAmount != Vector2.Zero)
		{
			OnShake(-shakeAmount);
			shakeAmount = Vector2.Zero;
		}
	}

	public virtual void OnShake(Vector2 amount)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		ShakeStaticMovers(amount);
	}

	public void ShakeStaticMovers(Vector2 amount)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		foreach (StaticMover staticMover in staticMovers)
		{
			staticMover.Shake(amount);
		}
	}

	public void MoveStaticMovers(Vector2 amount)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		foreach (StaticMover staticMover in staticMovers)
		{
			staticMover.Move(amount);
		}
	}

	public void DestroyStaticMovers()
	{
		foreach (StaticMover staticMover in staticMovers)
		{
			staticMover.Destroy();
		}
		staticMovers.Clear();
	}

	public void DisableStaticMovers()
	{
		foreach (StaticMover staticMover in staticMovers)
		{
			staticMover.Disable();
		}
	}

	public void EnableStaticMovers()
	{
		foreach (StaticMover staticMover in staticMovers)
		{
			staticMover.Enable();
		}
	}

	public virtual void OnStaticMoverTrigger(StaticMover sm)
	{
	}

	public virtual int GetLandSoundIndex(Entity entity)
	{
		return SurfaceSoundIndex;
	}

	public virtual int GetWallSoundIndex(Player player, int side)
	{
		return SurfaceSoundIndex;
	}

	public virtual int GetStepSoundIndex(Entity entity)
	{
		return SurfaceSoundIndex;
	}

	public void MoveH(float moveH)
	{
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.X = 0f;
		}
		else
		{
			LiftSpeed.X = moveH / Engine.DeltaTime;
		}
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X);
		if (num != 0)
		{
			movementCounter.X -= num;
			MoveHExact(num);
		}
	}

	public void MoveH(float moveH, float liftSpeedH)
	{
		LiftSpeed.X = liftSpeedH;
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X);
		if (num != 0)
		{
			movementCounter.X -= num;
			MoveHExact(num);
		}
	}

	public void MoveV(float moveV)
	{
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.Y = 0f;
		}
		else
		{
			LiftSpeed.Y = moveV / Engine.DeltaTime;
		}
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y);
		if (num != 0)
		{
			movementCounter.Y -= num;
			MoveVExact(num);
		}
	}

	public void MoveV(float moveV, float liftSpeedV)
	{
		LiftSpeed.Y = liftSpeedV;
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y);
		if (num != 0)
		{
			movementCounter.Y -= num;
			MoveVExact(num);
		}
	}

	public void MoveToX(float x)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveH(x - ExactPosition.X);
	}

	public void MoveToX(float x, float liftSpeedX)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveH(x - ExactPosition.X, liftSpeedX);
	}

	public void MoveToY(float y)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveV(y - ExactPosition.Y);
	}

	public void MoveToY(float y, float liftSpeedY)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveV(y - ExactPosition.Y, liftSpeedY);
	}

	public void MoveTo(Vector2 position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		MoveToX(position.X);
		MoveToY(position.Y);
	}

	public void MoveTo(Vector2 position, Vector2 liftSpeed)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		MoveToX(position.X, liftSpeed.X);
		MoveToY(position.Y, liftSpeed.Y);
	}

	public void MoveTowardsX(float x, float amount)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		float x2 = Calc.Approach(ExactPosition.X, x, amount);
		MoveToX(x2);
	}

	public void MoveTowardsY(float y, float amount)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		float y2 = Calc.Approach(ExactPosition.Y, y, amount);
		MoveToY(y2);
	}

	public abstract void MoveHExact(int move);

	public abstract void MoveVExact(int move);

	public void MoveToNaive(Vector2 position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		MoveToXNaive(position.X);
		MoveToYNaive(position.Y);
	}

	public void MoveToXNaive(float x)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveHNaive(x - ExactPosition.X);
	}

	public void MoveToYNaive(float y)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveVNaive(y - ExactPosition.Y);
	}

	public void MoveHNaive(float moveH)
	{
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.X = 0f;
		}
		else
		{
			LiftSpeed.X = moveH / Engine.DeltaTime;
		}
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X);
		if (num != 0)
		{
			movementCounter.X -= num;
			base.X += num;
			MoveStaticMovers(Vector2.UnitX * (float)num);
		}
	}

	public void MoveVNaive(float moveV)
	{
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.Y = 0f;
		}
		else
		{
			LiftSpeed.Y = moveV / Engine.DeltaTime;
		}
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y);
		if (num != 0)
		{
			movementCounter.Y -= num;
			base.Y += num;
			MoveStaticMovers(Vector2.UnitY * (float)num);
		}
	}

	public bool MoveHCollideSolids(float moveH, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null)
	{
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.X = 0f;
		}
		else
		{
			LiftSpeed.X = moveH / Engine.DeltaTime;
		}
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X);
		if (num != 0)
		{
			movementCounter.X -= num;
			return MoveHExactCollideSolids(num, thruDashBlocks, onCollide);
		}
		return false;
	}

	public bool MoveVCollideSolids(float moveV, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null)
	{
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.Y = 0f;
		}
		else
		{
			LiftSpeed.Y = moveV / Engine.DeltaTime;
		}
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y);
		if (num != 0)
		{
			movementCounter.Y -= num;
			return MoveVExactCollideSolids(num, thruDashBlocks, onCollide);
		}
		return false;
	}

	public bool MoveHCollideSolidsAndBounds(Level level, float moveH, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null)
	{
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.X = 0f;
		}
		else
		{
			LiftSpeed.X = moveH / Engine.DeltaTime;
		}
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X);
		if (num != 0)
		{
			movementCounter.X -= num;
			float num2 = base.Left + (float)num;
			Rectangle bounds = level.Bounds;
			bool flag;
			if (num2 < (float)bounds.Left)
			{
				flag = true;
				bounds = level.Bounds;
				num = bounds.Left - (int)base.Left;
			}
			else
			{
				float num3 = base.Right + (float)num;
				bounds = level.Bounds;
				if (num3 > (float)bounds.Right)
				{
					flag = true;
					bounds = level.Bounds;
					num = bounds.Right - (int)base.Right;
				}
				else
				{
					flag = false;
				}
			}
			return MoveHExactCollideSolids(num, thruDashBlocks, onCollide) || flag;
		}
		return false;
	}

	public bool MoveVCollideSolidsAndBounds(Level level, float moveV, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null, bool checkBottom = true)
	{
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		if (Engine.DeltaTime == 0f)
		{
			LiftSpeed.Y = 0f;
		}
		else
		{
			LiftSpeed.Y = moveV / Engine.DeltaTime;
		}
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y);
		if (num != 0)
		{
			movementCounter.Y -= num;
			Rectangle bounds = level.Bounds;
			int num2 = bounds.Bottom + 32;
			float num3 = base.Top + (float)num;
			bounds = level.Bounds;
			bool flag;
			if (num3 < (float)bounds.Top)
			{
				flag = true;
				bounds = level.Bounds;
				num = bounds.Top - (int)base.Top;
			}
			else if (checkBottom && base.Bottom + (float)num > (float)num2)
			{
				flag = true;
				num = num2 - (int)base.Bottom;
			}
			else
			{
				flag = false;
			}
			return MoveVExactCollideSolids(num, thruDashBlocks, onCollide) || flag;
		}
		return false;
	}

	public bool MoveHExactCollideSolids(int moveH, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null)
	{
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		float x = base.X;
		int num = Math.Sign(moveH);
		int num2 = 0;
		Solid solid = null;
		while (moveH != 0)
		{
			if (thruDashBlocks)
			{
				foreach (DashBlock entity in base.Scene.Tracker.GetEntities<DashBlock>())
				{
					if (CollideCheck(entity, Position + Vector2.UnitX * (float)num))
					{
						entity.Break(base.Center, Vector2.UnitX * (float)num);
						SceneAs<Level>().Shake(0.2f);
						Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
					}
				}
			}
			solid = CollideFirst<Solid>(Position + Vector2.UnitX * (float)num);
			if (solid != null)
			{
				break;
			}
			num2 += num;
			moveH -= num;
			base.X += num;
		}
		base.X = x;
		MoveHExact(num2);
		if (solid != null)
		{
			onCollide?.Invoke(Vector2.UnitX * (float)num, Vector2.UnitX * (float)num2, solid);
		}
		return solid != null;
	}

	public bool MoveVExactCollideSolids(int moveV, bool thruDashBlocks, Action<Vector2, Vector2, Platform> onCollide = null)
	{
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		float y = base.Y;
		int num = Math.Sign(moveV);
		int num2 = 0;
		Platform platform = null;
		while (moveV != 0)
		{
			if (thruDashBlocks)
			{
				foreach (DashBlock entity in base.Scene.Tracker.GetEntities<DashBlock>())
				{
					if (CollideCheck(entity, Position + Vector2.UnitY * (float)num))
					{
						entity.Break(base.Center, Vector2.UnitY * (float)num);
						SceneAs<Level>().Shake(0.2f);
						Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
					}
				}
			}
			platform = CollideFirst<Solid>(Position + Vector2.UnitY * (float)num);
			if (platform != null)
			{
				break;
			}
			if (moveV > 0)
			{
				platform = CollideFirstOutside<JumpThru>(Position + Vector2.UnitY * (float)num);
				if (platform != null)
				{
					break;
				}
			}
			num2 += num;
			moveV -= num;
			base.Y += num;
		}
		base.Y = y;
		MoveVExact(num2);
		if (platform != null)
		{
			onCollide?.Invoke(Vector2.UnitY * (float)num, Vector2.UnitY * (float)num2, platform);
		}
		return platform != null;
	}
}
