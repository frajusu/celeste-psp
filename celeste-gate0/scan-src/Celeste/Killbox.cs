using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Killbox : Entity
{
	public Killbox(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(data.Width, 32f);
		Collidable = false;
		Add(new PlayerCollider(OnPlayer));
	}

	private void OnPlayer(Player player)
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		if (SaveData.Instance.Assists.Invincible)
		{
			player.Play("event:/game/general/assist_screenbottom");
			player.Bounce(base.Top);
		}
		else
		{
			player.Die(Vector2.Zero);
		}
	}

	public override void Update()
	{
		if (!Collidable)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.Bottom < base.Top - 32f)
			{
				Collidable = true;
			}
		}
		else
		{
			Player entity2 = base.Scene.Tracker.GetEntity<Player>();
			if (entity2 != null && entity2.Top > base.Bottom + 32f)
			{
				Collidable = false;
			}
		}
		base.Update();
	}
}
