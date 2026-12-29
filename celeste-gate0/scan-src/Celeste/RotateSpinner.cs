using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class RotateSpinner : Entity
{
	private const float RotationTime = 1.8f;

	public bool Moving = true;

	private Vector2 center;

	private float rotationPercent;

	private float length;

	private bool fallOutOfScreen;

	public float Angle => MathHelper.Lerp(4.712389f, -(float)Math.PI / 2f, Easer(rotationPercent));

	public bool Clockwise { get; private set; }

	public RotateSpinner(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -50;
		center = data.Nodes[0] + offset;
		Clockwise = data.Bool("clockwise");
		base.Collider = new Circle(6f);
		Add(new PlayerCollider(OnPlayer));
		Add(new StaticMover
		{
			SolidChecker = (Solid s) => s.CollidePoint(center),
			JumpThruChecker = (JumpThru jt) => jt.CollidePoint(center),
			OnMove = delegate(Vector2 v)
			{
				//IL_0002: Unknown result type (might be due to invalid IL or missing references)
				//IL_0007: Unknown result type (might be due to invalid IL or missing references)
				//IL_0008: Unknown result type (might be due to invalid IL or missing references)
				//IL_000d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_0019: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Unknown result type (might be due to invalid IL or missing references)
				//IL_001f: Unknown result type (might be due to invalid IL or missing references)
				center += v;
				Position += v;
			},
			OnDestroy = delegate
			{
				fallOutOfScreen = true;
			}
		});
		float angleRadians = Calc.Angle(center, Position);
		angleRadians = Calc.WrapAngle(angleRadians);
		rotationPercent = EaserInverse(Calc.Percent(angleRadians, -(float)Math.PI / 2f, 4.712389f));
		Vector2 val = Position - center;
		length = val.Length();
		Position = center + Calc.AngleToVector(Angle, length);
	}

	private float Easer(float v)
	{
		return v;
	}

	private float EaserInverse(float v)
	{
		return v;
	}

	public override void Update()
	{
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (Moving)
		{
			if (Clockwise)
			{
				rotationPercent -= Engine.DeltaTime / 1.8f;
				rotationPercent += 1f;
			}
			else
			{
				rotationPercent += Engine.DeltaTime / 1.8f;
			}
			rotationPercent %= 1f;
			Position = center + Calc.AngleToVector(Angle, length);
		}
		if (fallOutOfScreen)
		{
			center.Y += 160f * Engine.DeltaTime;
			float y = base.Y;
			Rectangle bounds = (base.Scene as Level).Bounds;
			if (y > (float)(bounds.Bottom + 32))
			{
				RemoveSelf();
			}
		}
	}

	public virtual void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		if (player.Die((player.Position - Position).SafeNormalize()) != null)
		{
			Moving = false;
		}
	}
}
