using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class StaminaDisplay : Component
{
	private Player player;

	private float drawStamina;

	private float displayTimer;

	private Level level;

	public StaminaDisplay()
		: base(active: true, visible: false)
	{
	}

	public override void Added(Entity entity)
	{
		base.Added(entity);
		level = SceneAs<Level>();
		player = EntityAs<Player>();
		drawStamina = player.Stamina;
	}

	public override void Update()
	{
		base.Update();
		drawStamina = Calc.Approach(drawStamina, player.Stamina, 300f * Engine.DeltaTime);
		if (drawStamina < 110f && drawStamina > 0f)
		{
			displayTimer = 0.75f;
		}
		else if (displayTimer > 0f)
		{
			displayTimer -= Engine.DeltaTime;
		}
	}

	public void RenderHUD()
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		if (displayTimer > 0f)
		{
			Vector2 val = level.Camera.CameraToScreen(player.Position + new Vector2(0f, -18f)) * 6f;
			Color color = ((!(drawStamina < 20f)) ? Color.Lime : Color.Red);
			Draw.Rect(val.X - 48f - 1f, val.Y - 6f - 1f, 98f, 14f, Color.Black);
			Draw.Rect(val.X - 48f, val.Y - 6f, 96f * (drawStamina / 110f), 12f, color);
		}
	}
}
