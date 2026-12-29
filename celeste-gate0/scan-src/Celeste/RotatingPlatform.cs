using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class RotatingPlatform : JumpThru
{
	private const float RotateSpeed = (float)Math.PI / 3f;

	private Vector2 center;

	private bool clockwise;

	private float length;

	private float currentAngle;

	public RotatingPlatform(Vector2 position, int width, Vector2 center, bool clockwise)
		: base(position, width, safe: false)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		base.Collider.Position.X = -width / 2;
		base.Collider.Position.Y = (0f - base.Height) / 2f;
		this.center = center;
		this.clockwise = clockwise;
		Vector2 val = position - center;
		length = val.Length();
		currentAngle = (position - center).Angle();
		SurfaceSoundIndex = 5;
		Add(new LightOcclude(0.2f));
	}

	public override void Update()
	{
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (clockwise)
		{
			currentAngle -= (float)Math.PI / 3f * Engine.DeltaTime;
		}
		else
		{
			currentAngle += (float)Math.PI / 3f * Engine.DeltaTime;
		}
		currentAngle = Calc.WrapAngle(currentAngle);
		MoveTo(center + Calc.AngleToVector(currentAngle, length));
	}

	public override void Render()
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		Draw.Rect(base.Collider, Color.White);
	}
}
