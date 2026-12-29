using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class TheoCrystalPedestal : Solid
{
	public Image sprite;

	public bool DroppedTheo;

	public TheoCrystalPedestal(EntityData data, Vector2 offset)
		: base(data.Position + offset, 32f, 32f, safe: false)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = new Image(GFX.Game["characters/theoCrystal/pedestal"]));
		EnableAssistModeChecks = false;
		sprite.JustifyOrigin(0.5f, 1f);
		base.Depth = 8998;
		base.Collider.Position = new Vector2(-16f, -64f);
		Collidable = false;
		OnDashCollide = delegate
		{
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			TheoCrystal entity = base.Scene.Tracker.GetEntity<TheoCrystal>();
			entity.OnPedestal = false;
			entity.Speed = new Vector2(0f, -300f);
			DroppedTheo = true;
			Collidable = false;
			(base.Scene as Level).Flash(Color.White);
			Celeste.Freeze(0.1f);
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Short);
			Audio.Play("event:/game/05_mirror_temple/crystaltheo_break_free", entity.Position);
			return DashCollisionResults.Rebound;
		};
		base.Tag = Tags.TransitionUpdate;
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if ((scene as Level).Session.GetFlag("foundTheoInCrystal"))
		{
			DroppedTheo = true;
			return;
		}
		TheoCrystal theoCrystal = base.Scene.Entities.FindFirst<TheoCrystal>();
		if (theoCrystal != null)
		{
			theoCrystal.Depth = base.Depth + 1;
		}
	}

	public override void Update()
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		TheoCrystal entity = base.Scene.Tracker.GetEntity<TheoCrystal>();
		if (entity != null && !DroppedTheo)
		{
			entity.Position = Position + new Vector2(0f, -32f);
			entity.OnPedestal = true;
		}
		base.Update();
	}
}
