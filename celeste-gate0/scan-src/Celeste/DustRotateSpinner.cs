using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DustRotateSpinner : RotateSpinner
{
	private DustGraphic dusty;

	public DustRotateSpinner(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		Add(dusty = new DustGraphic(ignoreSolids: true));
	}

	public override void Update()
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (Moving)
		{
			dusty.EyeDirection = (dusty.EyeTargetDirection = Calc.AngleToVector(base.Angle + (float)Math.PI / 2f * (float)(base.Clockwise ? 1 : (-1)), 1f));
			if (base.Scene.OnInterval(0.02f))
			{
				SceneAs<Level>().ParticlesBG.Emit(DustStaticSpinner.P_Move, 1, Position, Vector2.One * 4f);
			}
		}
	}

	public override void OnPlayer(Player player)
	{
		base.OnPlayer(player);
		dusty.OnHitPlayer();
	}
}
