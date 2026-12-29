using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class NPC06_Theo_Ending : NPC
{
	private float speedY;

	public NPC06_Theo_Ending(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = GFX.SpriteBank.Create("theo"));
		IdleAnim = "idle";
		MoveAnim = "run";
		Maxspeed = 72f;
		MoveY = false;
		Visible = false;
		Add(Light = new VertexLight(new Vector2(0f, -8f), Color.White, 1f, 16, 32));
		SetupTheoSpriteSounds();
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
