using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
[Pooled]
public class SlashFx : Entity
{
	public Sprite Sprite;

	public Vector2 Direction;

	public SlashFx()
	{
		Add(Sprite = new Sprite(GFX.Game, "effects/slash/"));
		Sprite.Add("play", "", 0.1f, 0, 1, 2, 3);
		Sprite.CenterOrigin();
		Sprite.OnFinish = delegate
		{
			RemoveSelf();
		};
		base.Depth = -100;
	}

	public override void Update()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		Position += Direction * 8f * Engine.DeltaTime;
		base.Update();
	}

	public static SlashFx Burst(Vector2 position, float direction)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		Scene scene = Engine.Scene;
		SlashFx slashFx = Engine.Pooler.Create<SlashFx>();
		scene.Add(slashFx);
		slashFx.Position = position;
		slashFx.Direction = Calc.AngleToVector(direction, 1f);
		slashFx.Sprite.Play("play", restart: true);
		slashFx.Sprite.Scale = Vector2.One;
		slashFx.Sprite.Rotation = 0f;
		if (Math.Abs(direction - (float)Math.PI) > 0.01f)
		{
			slashFx.Sprite.Rotation = direction;
		}
		slashFx.Visible = (slashFx.Active = true);
		return slashFx;
	}
}
