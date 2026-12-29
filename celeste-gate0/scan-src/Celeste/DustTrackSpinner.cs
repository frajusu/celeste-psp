using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DustTrackSpinner : TrackSpinner
{
	private DustGraphic dusty;

	private Vector2 outwards;

	public DustTrackSpinner(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		Add(dusty = new DustGraphic(ignoreSolids: true));
		dusty.EyeDirection = (dusty.EyeTargetDirection = (base.End - base.Start).SafeNormalize());
		dusty.OnEstablish = Establish;
		base.Depth = -50;
	}

	private void Establish()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		//IL_0264: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = (base.End - base.Start).SafeNormalize();
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(0f - val.Y, val.X);
		bool flag = base.Scene.CollideCheck<Solid>(new Rectangle((int)(base.X + val2.X * 4f) - 2, (int)(base.Y + val2.Y * 4f) - 2, 4, 4));
		if (!flag)
		{
			val2 = -val2;
			flag = base.Scene.CollideCheck<Solid>(new Rectangle((int)(base.X + val2.X * 4f) - 2, (int)(base.Y + val2.Y * 4f) - 2, 4, 4));
		}
		if (!flag)
		{
			return;
		}
		Vector2 val3 = base.End - base.Start;
		float num = val3.Length();
		for (int i = 8; (float)i < num && flag; i += 8)
		{
			flag = flag && base.Scene.CollideCheck<Solid>(new Rectangle((int)(base.X + val2.X * 4f + val.X * (float)i) - 2, (int)(base.Y + val2.Y * 4f + val.Y * (float)i) - 2, 4, 4));
		}
		if (!flag)
		{
			return;
		}
		List<DustGraphic.Node> list = null;
		if (val2.X < 0f)
		{
			list = dusty.LeftNodes;
		}
		else if (val2.X > 0f)
		{
			list = dusty.RightNodes;
		}
		else if (val2.Y < 0f)
		{
			list = dusty.TopNodes;
		}
		else if (val2.Y > 0f)
		{
			list = dusty.BottomNodes;
		}
		if (list != null)
		{
			foreach (DustGraphic.Node item in list)
			{
				item.Enabled = false;
			}
		}
		outwards = -val2;
		DustGraphic dustGraphic = dusty;
		dustGraphic.Position -= val2;
		val3 = (dusty.EyeDirection = (dusty.EyeTargetDirection = Calc.AngleToVector(Calc.AngleLerp(outwards.Angle(), Up ? (Angle + (float)Math.PI) : Angle, 0.3f), 1f)));
	}

	public override void Update()
	{
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (Moving && PauseTimer < 0f && base.Scene.OnInterval(0.02f))
		{
			SceneAs<Level>().ParticlesBG.Emit(DustStaticSpinner.P_Move, 1, Position, Vector2.One * 4f);
		}
	}

	public override void OnPlayer(Player player)
	{
		base.OnPlayer(player);
		dusty.OnHitPlayer();
	}

	public override void OnTrackEnd()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		if (outwards != Vector2.Zero)
		{
			dusty.EyeTargetDirection = Calc.AngleToVector(Calc.AngleLerp(outwards.Angle(), Up ? (Angle + (float)Math.PI) : Angle, 0.3f), 1f);
			return;
		}
		dusty.EyeTargetDirection = Calc.AngleToVector(Up ? (Angle + (float)Math.PI) : Angle, 1f);
		dusty.EyeFlip = -dusty.EyeFlip;
	}
}
