using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class TempleEye : Entity
{
	private MTexture eyeTexture;

	private MTexture pupilTexture;

	private Sprite eyelid;

	private Vector2 pupilPosition;

	private Vector2 pupilTarget;

	private float blinkTimer;

	private bool bursting;

	private bool isBG;

	public TempleEye(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		isBG = !scene.CollideCheck<Solid>(Position);
		if (isBG)
		{
			eyeTexture = GFX.Game["scenery/temple/eye/bg_eye"];
			pupilTexture = GFX.Game["scenery/temple/eye/bg_pupil"];
			Add(eyelid = new Sprite(GFX.Game, "scenery/temple/eye/bg_lid"));
			base.Depth = 8990;
		}
		else
		{
			eyeTexture = GFX.Game["scenery/temple/eye/fg_eye"];
			pupilTexture = GFX.Game["scenery/temple/eye/fg_pupil"];
			Add(eyelid = new Sprite(GFX.Game, "scenery/temple/eye/fg_lid"));
			base.Depth = -10001;
		}
		eyelid.AddLoop("open", "", 0f, default(int));
		eyelid.Add("blink", "", 0.08f, "open", 0, 1, 1, 2, 3, 0);
		eyelid.Play("open");
		eyelid.CenterOrigin();
		SetBlinkTimer();
	}

	private void SetBlinkTimer()
	{
		blinkTimer = Calc.Random.Range(1f, 15f);
	}

	public override void Awake(Scene scene)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		TheoCrystal entity = base.Scene.Tracker.GetEntity<TheoCrystal>();
		if (entity != null)
		{
			pupilTarget = (entity.Center - Position).SafeNormalize();
			pupilPosition = pupilTarget * 3f;
		}
	}

	public override void Update()
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		if (!bursting)
		{
			pupilPosition = Calc.Approach(pupilPosition, pupilTarget * 3f, Engine.DeltaTime * 16f);
			TheoCrystal entity = base.Scene.Tracker.GetEntity<TheoCrystal>();
			if (entity != null)
			{
				pupilTarget = (entity.Center - Position).SafeNormalize();
				if (base.Scene.OnInterval(0.25f) && Calc.Random.Chance(0.01f))
				{
					eyelid.Play("blink");
				}
			}
			blinkTimer -= Engine.DeltaTime;
			if (blinkTimer <= 0f)
			{
				SetBlinkTimer();
				eyelid.Play("blink");
			}
		}
		base.Update();
	}

	public void Burst()
	{
		bursting = true;
		Sprite sprite = new Sprite(GFX.Game, isBG ? "scenery/temple/eye/bg_burst" : "scenery/temple/eye/fg_burst");
		sprite.Add("burst", "", 0.08f);
		sprite.Play("burst");
		sprite.OnLastFrame = delegate
		{
			RemoveSelf();
		};
		sprite.CenterOrigin();
		Add(sprite);
		Remove(eyelid);
	}

	public override void Render()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		if (!bursting)
		{
			eyeTexture.DrawCentered(Position);
			pupilTexture.DrawCentered(Position + pupilPosition);
		}
		base.Render();
	}
}
