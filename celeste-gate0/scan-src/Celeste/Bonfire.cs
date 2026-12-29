using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Bonfire : Entity
{
	public enum Mode
	{
		Unlit,
		Lit,
		Smoking
	}

	private Mode mode;

	private Sprite sprite;

	private VertexLight light;

	private BloomPoint bloom;

	private Wiggler wiggle;

	private float brightness;

	private float multiplier;

	public bool Activated;

	private SoundSource loopSfx;

	public Bonfire(Vector2 position, Mode mode)
	{
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		base.Depth = -5;
		Add(loopSfx = new SoundSource());
		Add(sprite = GFX.SpriteBank.Create("campfire"));
		Add(light = new VertexLight(new Vector2(0f, -6f), Color.PaleVioletRed, 1f, 32, 64));
		Add(bloom = new BloomPoint(new Vector2(0f, -6f), 1f, 32f));
		Add(wiggle = Wiggler.Create(0.2f, 4f, delegate(float f)
		{
			light.Alpha = (bloom.Alpha = Math.Min(1f, brightness + f * 0.25f) * multiplier);
		}));
		Position = position;
		this.mode = mode;
	}

	public Bonfire(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Enum("mode", Mode.Unlit))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		SetMode(mode);
	}

	public void SetMode(Mode mode)
	{
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		this.mode = mode;
		switch (mode)
		{
		default:
			sprite.Play("idle");
			bloom.Alpha = (light.Alpha = (brightness = 0f));
			break;
		case Mode.Lit:
			if (Activated)
			{
				Audio.Play("event:/env/local/campfire_start", Position);
				loopSfx.Play("event:/env/local/campfire_loop");
				sprite.Play(SceneAs<Level>().Session.Dreaming ? "startDream" : "start");
			}
			else
			{
				loopSfx.Play("event:/env/local/campfire_loop");
				sprite.Play(SceneAs<Level>().Session.Dreaming ? "burnDream" : "burn");
			}
			break;
		case Mode.Smoking:
			sprite.Play("smoking");
			break;
		}
		Activated = true;
	}

	public override void Update()
	{
		if (mode == Mode.Lit)
		{
			multiplier = Calc.Approach(multiplier, 1f, Engine.DeltaTime * 2f);
			if (base.Scene.OnInterval(0.25f))
			{
				brightness = 0.5f + Calc.Random.NextFloat(0.5f);
				wiggle.Start();
			}
		}
		base.Update();
	}
}
