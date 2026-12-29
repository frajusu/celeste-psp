using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Slider : Entity
{
	public enum Surfaces
	{
		Floor,
		Ceiling,
		LeftWall,
		RightWall
	}

	private const float MaxSpeed = 80f;

	private const float Accel = 400f;

	private Vector2 dir;

	private Vector2 surface;

	private bool foundSurfaceAfterCorner;

	private bool gotOutOfWall;

	private float speed;

	private bool moving;

	public Slider(Vector2 position, bool clockwise, Surfaces surface)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Circle(10f);
		Add(new StaticMover());
		switch (surface)
		{
		default:
			dir = Vector2.UnitX;
			this.surface = Vector2.UnitY;
			break;
		case Surfaces.Ceiling:
			dir = -Vector2.UnitX;
			this.surface = -Vector2.UnitY;
			break;
		case Surfaces.LeftWall:
			dir = -Vector2.UnitY;
			this.surface = -Vector2.UnitX;
			break;
		case Surfaces.RightWall:
			dir = Vector2.UnitY;
			this.surface = Vector2.UnitX;
			break;
		}
		if (!clockwise)
		{
			dir *= -1f;
		}
		moving = true;
		foundSurfaceAfterCorner = (gotOutOfWall = true);
		speed = 80f;
		Add(new PlayerCollider(OnPlayer));
	}

	public Slider(EntityData e, Vector2 offset)
		: this(e.Position + offset, e.Bool("clockwise", defaultValue: true), e.Enum("surface", Surfaces.Floor))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		int num = 0;
		while (!base.Scene.CollideCheck<Solid>(Position))
		{
			Position += surface;
			if (num >= 100)
			{
				throw new Exception("Couldn't find surface");
			}
		}
	}

	private void OnPlayer(Player Player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Player.Die((Player.Center - base.Center).SafeNormalize(-Vector2.UnitY));
		moving = false;
	}

	public override void Update()
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (!moving)
		{
			return;
		}
		speed = Calc.Approach(speed, 80f, 400f * Engine.DeltaTime);
		Position += dir * speed * Engine.DeltaTime;
		if (!OnSurfaceCheck())
		{
			if (!foundSurfaceAfterCorner)
			{
				return;
			}
			Position = Position.RoundVec();
			int num = 0;
			while (!OnSurfaceCheck())
			{
				Position -= dir;
				num++;
				if (num >= 100)
				{
					throw new Exception("Couldn't get back onto corner!");
				}
			}
			foundSurfaceAfterCorner = false;
			Vector2 val = dir;
			dir = surface;
			surface = -val;
			return;
		}
		foundSurfaceAfterCorner = true;
		if (InWallCheck())
		{
			if (!gotOutOfWall)
			{
				return;
			}
			Position = Position.RoundVec();
			int num2 = 0;
			while (InWallCheck())
			{
				Position -= dir;
				num2++;
				if (num2 >= 100)
				{
					throw new Exception("Couldn't get out of wall!");
				}
			}
			Position += dir - surface;
			gotOutOfWall = false;
			Vector2 val2 = surface;
			surface = dir;
			dir = -val2;
		}
		else
		{
			gotOutOfWall = true;
		}
	}

	private bool OnSurfaceCheck()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		return base.Scene.CollideCheck<Solid>(Position.RoundVec() + surface);
	}

	private bool InWallCheck()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		return base.Scene.CollideCheck<Solid>(Position.RoundVec() - surface);
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		Draw.Circle(Position, 12f, Color.Red, 8);
	}
}
