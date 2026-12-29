using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class NPC03_Theo_Escaping : NPC
{
	public class Grate : Entity
	{
		public Image Sprite;

		private Vector2 speed;

		private bool falling;

		private float alpha = 1f;

		public Grate(Vector2 position)
			: base(position)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			Add(Sprite = new Image(GFX.Game["scenery/grate"]));
			Sprite.JustifyOrigin(0.5f, 0f);
			Sprite.Rotation = (float)Math.PI / 2f;
		}

		public void Fall()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			Audio.Play("event:/char/theo/resort_vent_tumble", Position);
			falling = true;
			speed = new Vector2(-120f, -120f);
			base.Collider = new Hitbox(2f, 2f, -2f, -1f);
		}

		public override void Update()
		{
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_0058: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0067: Unknown result type (might be due to invalid IL or missing references)
			//IL_006c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			//IL_0082: Unknown result type (might be due to invalid IL or missing references)
			//IL_0087: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			//IL_010e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0113: Unknown result type (might be due to invalid IL or missing references)
			if (falling)
			{
				speed.X = Calc.Approach(speed.X, 0f, Engine.DeltaTime * 120f);
				speed.Y += 400f * Engine.DeltaTime;
				Position += speed * Engine.DeltaTime;
				if (CollideCheck<Solid>(Position + new Vector2(0f, 2f)) && speed.Y > 0f)
				{
					speed.Y = (0f - speed.Y) * 0.25f;
				}
				alpha -= Engine.DeltaTime;
				Sprite.Rotation += Engine.DeltaTime * speed.Length() * 0.05f;
				Sprite.Color = Color.White * alpha;
				if (alpha <= 0f)
				{
					RemoveSelf();
				}
			}
			base.Update();
		}
	}

	private bool talked;

	private VertexLight light;

	public Grate grate;

	public NPC03_Theo_Escaping(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = GFX.SpriteBank.Create("theo"));
		Sprite.Play("idle");
		Sprite.X = -4f;
		SetupTheoSpriteSounds();
	}

	public override void Added(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Add(light = new VertexLight(base.Center - Position, Color.White, 1f, 32, 64));
		while (!CollideCheck<Solid>(Position + new Vector2(1f, 0f)))
		{
			base.X++;
		}
		grate = new Grate(Position + new Vector2(base.Width / 2f, -8f));
		base.Scene.Add(grate);
		Sprite.Play("goToVent");
	}

	public override void Update()
	{
		base.Update();
		Player player = base.Scene.Entities.FindFirst<Player>();
		if (player != null && !talked && player.X > base.X - 100f)
		{
			Talk(player);
		}
		if (Sprite.CurrentAnimationID == "pullVent" && Sprite.CurrentAnimationFrame > 0)
		{
			grate.Sprite.X = 0f;
		}
		else
		{
			grate.Sprite.X = 1f;
		}
	}

	private void Talk(Player player)
	{
		talked = true;
		base.Scene.Add(new CS03_TheoEscape(this, player));
	}

	public void CrawlUntilOut()
	{
		Sprite.Scale.X = 1f;
		Sprite.Play("crawl");
		Add(new Coroutine(CrawlUntilOutRoutine()));
	}

	private IEnumerator CrawlUntilOutRoutine()
	{
		AddTag(Tags.Global);
		Rectangle bounds = (base.Scene as Level).Bounds;
		int target = bounds.Right + 280;
		while (base.X != (float)target)
		{
			base.X = Calc.Approach(base.X, target, 20f * Engine.DeltaTime);
			yield return null;
		}
		base.Scene.Remove(this);
	}
}
