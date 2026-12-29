using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HangingLamp : Entity
{
	public readonly int Length;

	private List<Image> images = new List<Image>();

	private BloomPoint bloom;

	private VertexLight light;

	private float speed;

	private float rotation;

	private float soundDelay;

	private SoundSource sfx;

	public HangingLamp(Vector2 position, int length)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_015f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		Position = position + Vector2.UnitX * 4f;
		Length = Math.Max(16, length);
		base.Depth = 2000;
		MTexture mTexture = GFX.Game["objects/hanginglamp"];
		Image image = null;
		for (int i = 0; i < Length - 8; i += 8)
		{
			Add(image = new Image(mTexture.GetSubtexture(0, 8, 8, 8)));
			image.Origin.X = 4f;
			image.Origin.Y = -i;
			images.Add(image);
		}
		Add(image = new Image(mTexture.GetSubtexture(0, 0, 8, 8)));
		image.Origin.X = 4f;
		Add(image = new Image(mTexture.GetSubtexture(0, 16, 8, 8)));
		image.Origin.X = 4f;
		image.Origin.Y = -(Length - 8);
		images.Add(image);
		Add(bloom = new BloomPoint(Vector2.UnitY * (float)(Length - 4), 1f, 48f));
		Add(light = new VertexLight(Vector2.UnitY * (float)(Length - 4), Color.White, 1f, 24, 48));
		Add(sfx = new SoundSource());
		base.Collider = new Hitbox(8f, Length, -4f);
	}

	public HangingLamp(EntityData e, Vector2 position)
		: this(position, Math.Max(16, e.Height))
	{
	}//IL_0001: Unknown result type (might be due to invalid IL or missing references)


	public override void Update()
	{
		//IL_0252: Unknown result type (might be due to invalid IL or missing references)
		//IL_0257: Unknown result type (might be due to invalid IL or missing references)
		//IL_0264: Unknown result type (might be due to invalid IL or missing references)
		//IL_0265: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_027a: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		soundDelay -= Engine.DeltaTime;
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null && base.Collider.Collide((Entity)entity))
		{
			speed = (0f - entity.Speed.X) * 0.005f * ((entity.Y - base.Y) / (float)Length);
			if (Math.Abs(speed) < 0.1f)
			{
				speed = 0f;
			}
			else if (soundDelay <= 0f)
			{
				sfx.Play("event:/game/02_old_site/lantern_hit");
				soundDelay = 0.25f;
			}
		}
		float num = ((Math.Sign(rotation) == Math.Sign(speed)) ? 8f : 6f);
		if (Math.Abs(rotation) < 0.5f)
		{
			num *= 0.5f;
		}
		if (Math.Abs(rotation) < 0.25f)
		{
			num *= 0.5f;
		}
		float value = rotation;
		speed += (float)(-Math.Sign(rotation)) * num * Engine.DeltaTime;
		rotation += speed * Engine.DeltaTime;
		rotation = Calc.Clamp(rotation, -0.4f, 0.4f);
		if (Math.Abs(rotation) < 0.02f && Math.Abs(speed) < 0.2f)
		{
			rotation = (speed = 0f);
		}
		else if (Math.Sign(rotation) != Math.Sign(value) && soundDelay <= 0f && Math.Abs(speed) > 0.5f)
		{
			sfx.Play("event:/game/02_old_site/lantern_hit");
			soundDelay = 0.25f;
		}
		foreach (Image image in images)
		{
			image.Rotation = rotation;
		}
		Vector2 val = Calc.AngleToVector(rotation + (float)Math.PI / 2f, (float)Length - 4f);
		BloomPoint bloomPoint = bloom;
		Vector2 position = (light.Position = val);
		bloomPoint.Position = position;
		sfx.Position = val;
	}

	public override void Render()
	{
		foreach (Component component in base.Components)
		{
			if (component is Image image)
			{
				image.DrawOutline();
			}
		}
		base.Render();
	}
}
