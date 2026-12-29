using Microsoft.Xna.Framework;

namespace Celeste;

public class NPC06_Granny_Ending : NPC
{
	private bool talked;

	public NPC06_Granny_Ending(EntityData data, Vector2 position)
		: base(data.Position + position)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = GFX.SpriteBank.Create("granny"));
		Sprite.Scale.X = -1f;
		Sprite.Play("idle");
		IdleAnim = "idle";
		MoveAnim = "walk";
		Maxspeed = 30f;
		Visible = false;
		Add(Light = new VertexLight(new Vector2(0f, -8f), Color.White, 1f, 16, 32));
		SetupGrannySpriteSounds();
	}

	public override void Update()
	{
		base.Update();
		if (!talked)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.OnGround())
			{
				talked = true;
				base.Scene.Add(new CS06_Ending(entity, this));
			}
		}
	}
}
