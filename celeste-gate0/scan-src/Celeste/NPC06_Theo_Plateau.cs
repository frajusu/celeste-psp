using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class NPC06_Theo_Plateau : NPC
{
	private float speedY;

	public NPC06_Theo_Plateau(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = GFX.SpriteBank.Create("theo"));
		IdleAnim = "idle";
		MoveAnim = "walk";
		Maxspeed = 48f;
		MoveY = false;
	}

	public override void Awake(Scene scene)
	{
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		base.Scene.Add(new CS06_Campfire(this, entity));
		Add(Light = new VertexLight(new Vector2(0f, -6f), Color.White, 1f, 16, 48));
	}

	public override void Update()
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (!CollideCheck<Solid>(Position + new Vector2(0f, 1f)))
		{
			speedY += 400f * Engine.DeltaTime;
			Position.Y += speedY * Engine.DeltaTime;
		}
		else
		{
			speedY = 0f;
		}
	}
}
