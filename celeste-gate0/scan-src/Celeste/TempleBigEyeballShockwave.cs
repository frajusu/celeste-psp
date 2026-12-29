using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Pooled]
public class TempleBigEyeballShockwave : Entity
{
	private MTexture distortionTexture;

	private float distortionAlpha;

	private bool hasHitPlayer;

	public TempleBigEyeballShockwave()
	{
		base.Depth = -1000000;
		base.Collider = new Hitbox(48f, 200f, -30f, -100f);
		Add(new PlayerCollider(OnPlayer));
		MTexture mTexture = GFX.Game["util/displacementcirclehollow"];
		distortionTexture = mTexture.GetSubtexture(0, 0, mTexture.Width / 2, mTexture.Height);
		Add(new DisplacementRenderHook(RenderDisplacement));
	}

	public TempleBigEyeballShockwave Init(Vector2 position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		Collidable = true;
		distortionAlpha = 0f;
		hasHitPlayer = false;
		return this;
	}

	public override void Update()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		base.X -= 300f * Engine.DeltaTime;
		distortionAlpha = Calc.Approach(distortionAlpha, 1f, Engine.DeltaTime * 4f);
		float x = base.X;
		Rectangle bounds = SceneAs<Level>().Bounds;
		if (x < (float)(bounds.Left - 20))
		{
			RemoveSelf();
		}
	}

	private void RenderDisplacement()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		distortionTexture.DrawCentered(Position, Color.White * 0.8f * distortionAlpha, new Vector2(0.9f, 1.5f));
	}

	private void OnPlayer(Player player)
	{
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		if (player.StateMachine.State != 2)
		{
			player.Speed.X = -100f;
			if (player.Speed.Y > 30f)
			{
				player.Speed.Y = 30f;
			}
			if (!hasHitPlayer)
			{
				Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
				Audio.Play("event:/game/05_mirror_temple/eye_pulse", player.Position);
				hasHitPlayer = true;
			}
		}
	}
}
