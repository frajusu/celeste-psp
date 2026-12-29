using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(true)]
public class Actor : Entity
{
	public Collision SquishCallback;

	public bool TreatNaive;

	private Vector2 movementCounter;

	public bool IgnoreJumpThrus;

	public bool AllowPushing = true;

	public float LiftSpeedGraceTime = 0.16f;

	private Vector2 currentLiftSpeed;

	private Vector2 lastLiftSpeed;

	private float liftSpeedTimer;

	public Vector2 ExactPosition => Position + movementCounter;

	public Vector2 PositionRemainder => movementCounter;

	public Vector2 LiftSpeed
	{
		get
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (currentLiftSpeed == Vector2.Zero)
			{
				return lastLiftSpeed;
			}
			return currentLiftSpeed;
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			currentLiftSpeed = value;
			if (value != Vector2.Zero && LiftSpeedGraceTime > 0f)
			{
				lastLiftSpeed = value;
				liftSpeedTimer = LiftSpeedGraceTime;
			}
		}
	}

	public Actor(Vector2 position)
		: base(position)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		SquishCallback = OnSquish;
	}

	protected virtual void OnSquish(CollisionData data)
	{
		if (!TrySquishWiggle(data))
		{
			RemoveSelf();
		}
	}

	protected bool TrySquishWiggle(CollisionData data, int wiggleX = 3, int wiggleY = 3)
	{
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		data.Pusher.Collidable = true;
		Vector2 val = default(Vector2);
		for (int i = 0; i <= wiggleX; i++)
		{
			for (int j = 0; j <= wiggleY; j++)
			{
				if (i == 0 && j == 0)
				{
					continue;
				}
				for (int num = 1; num >= -1; num -= 2)
				{
					for (int num2 = 1; num2 >= -1; num2 -= 2)
					{
						val = new Vector2((float)(i * num), (float)(j * num2));
						if (!CollideCheck<Solid>(Position + val))
						{
							Position += val;
							data.Pusher.Collidable = false;
							return true;
						}
					}
				}
			}
		}
		Vector2 val2 = default(Vector2);
		for (int k = 0; k <= wiggleX; k++)
		{
			for (int l = 0; l <= wiggleY; l++)
			{
				if (k == 0 && l == 0)
				{
					continue;
				}
				for (int num3 = 1; num3 >= -1; num3 -= 2)
				{
					for (int num4 = 1; num4 >= -1; num4 -= 2)
					{
						val2 = new Vector2((float)(k * num3), (float)(l * num4));
						if (!CollideCheck<Solid>(data.TargetPosition + val2))
						{
							Position = data.TargetPosition + val2;
							data.Pusher.Collidable = false;
							return true;
						}
					}
				}
			}
		}
		data.Pusher.Collidable = false;
		return false;
	}

	public virtual bool IsRiding(JumpThru jumpThru)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		if (IgnoreJumpThrus)
		{
			return false;
		}
		return CollideCheckOutside(jumpThru, Position + Vector2.UnitY);
	}

	public virtual bool IsRiding(Solid solid)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		return CollideCheck(solid, Position + Vector2.UnitY);
	}

	public bool OnGround(int downCheck = 1)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		if (!CollideCheck<Solid>(Position + Vector2.UnitY * (float)downCheck))
		{
			if (!IgnoreJumpThrus)
			{
				return CollideCheckOutside<JumpThru>(Position + Vector2.UnitY * (float)downCheck);
			}
			return false;
		}
		return true;
	}

	public bool OnGround(Vector2 at, int downCheck = 1)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = at;
		bool result = OnGround(downCheck);
		Position = position;
		return result;
	}

	public void ZeroRemainderX()
	{
		movementCounter.X = 0f;
	}

	public void ZeroRemainderY()
	{
		movementCounter.Y = 0f;
	}

	public override void Update()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		LiftSpeed = Vector2.Zero;
		if (liftSpeedTimer > 0f)
		{
			liftSpeedTimer -= Engine.DeltaTime;
			if (liftSpeedTimer <= 0f)
			{
				lastLiftSpeed = Vector2.Zero;
			}
		}
	}

	public void ResetLiftSpeed()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		currentLiftSpeed = (lastLiftSpeed = Vector2.Zero);
		liftSpeedTimer = 0f;
	}

	public bool MoveH(float moveH, Collision onCollide = null, Solid pusher = null)
	{
		movementCounter.X += moveH;
		int num = (int)Math.Round(movementCounter.X, MidpointRounding.ToEven);
		if (num != 0)
		{
			movementCounter.X -= num;
			return MoveHExact(num, onCollide, pusher);
		}
		return false;
	}

	public bool MoveV(float moveV, Collision onCollide = null, Solid pusher = null)
	{
		movementCounter.Y += moveV;
		int num = (int)Math.Round(movementCounter.Y, MidpointRounding.ToEven);
		if (num != 0)
		{
			movementCounter.Y -= num;
			return MoveVExact(num, onCollide, pusher);
		}
		return false;
	}

	public bool MoveHExact(int moveH, Collision onCollide = null, Solid pusher = null)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		Vector2 targetPosition = Position + Vector2.UnitX * (float)moveH;
		int num = Math.Sign(moveH);
		int num2 = 0;
		while (moveH != 0)
		{
			Solid solid = CollideFirst<Solid>(Position + Vector2.UnitX * (float)num);
			if (solid != null)
			{
				movementCounter.X = 0f;
				onCollide?.Invoke(new CollisionData
				{
					Direction = Vector2.UnitX * (float)num,
					Moved = Vector2.UnitX * (float)num2,
					TargetPosition = targetPosition,
					Hit = solid,
					Pusher = pusher
				});
				return true;
			}
			num2 += num;
			moveH -= num;
			base.X += num;
		}
		return false;
	}

	public bool MoveVExact(int moveV, Collision onCollide = null, Solid pusher = null)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		Vector2 targetPosition = Position + Vector2.UnitY * (float)moveV;
		int num = Math.Sign(moveV);
		int num2 = 0;
		while (moveV != 0)
		{
			Platform platform = CollideFirst<Solid>(Position + Vector2.UnitY * (float)num);
			if (platform != null)
			{
				movementCounter.Y = 0f;
				onCollide?.Invoke(new CollisionData
				{
					Direction = Vector2.UnitY * (float)num,
					Moved = Vector2.UnitY * (float)num2,
					TargetPosition = targetPosition,
					Hit = platform,
					Pusher = pusher
				});
				return true;
			}
			if (moveV > 0 && !IgnoreJumpThrus)
			{
				platform = CollideFirstOutside<JumpThru>(Position + Vector2.UnitY * (float)num);
				if (platform != null)
				{
					movementCounter.Y = 0f;
					onCollide?.Invoke(new CollisionData
					{
						Direction = Vector2.UnitY * (float)num,
						Moved = Vector2.UnitY * (float)num2,
						TargetPosition = targetPosition,
						Hit = platform,
						Pusher = pusher
					});
					return true;
				}
			}
			num2 += num;
			moveV -= num;
			base.Y += num;
		}
		return false;
	}

	public void MoveTowardsX(float targetX, float maxAmount, Collision onCollide = null)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		float toX = Calc.Approach(ExactPosition.X, targetX, maxAmount);
		MoveToX(toX, onCollide);
	}

	public void MoveTowardsY(float targetY, float maxAmount, Collision onCollide = null)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		float toY = Calc.Approach(ExactPosition.Y, targetY, maxAmount);
		MoveToY(toY, onCollide);
	}

	public void MoveToX(float toX, Collision onCollide = null)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveH(toX - ExactPosition.X, onCollide);
	}

	public void MoveToY(float toY, Collision onCollide = null)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		MoveV(toY - ExactPosition.Y, onCollide);
	}

	public void NaiveMove(Vector2 amount)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		movementCounter += amount;
		int num = (int)Math.Round(movementCounter.X);
		int num2 = (int)Math.Round(movementCounter.Y);
		Position += new Vector2((float)num, (float)num2);
		movementCounter -= new Vector2((float)num, (float)num2);
	}
}
