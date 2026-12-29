using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MovingPlatform : JumpThru
{
	private Vector2 start;

	private Vector2 end;

	private float addY;

	private float sinkTimer;

	private MTexture[] textures;

	private string lastSfx;

	private SoundSource sfx;

	public MovingPlatform(Vector2 position, int width, Vector2 node)
		: base(position, width, safe: false)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		start = Position;
		end = node;
		Add(sfx = new SoundSource());
		SurfaceSoundIndex = 5;
		lastSfx = ((Math.Sign(start.X - end.X) > 0 || Math.Sign(start.Y - end.Y) > 0) ? "event:/game/03_resort/platform_horiz_left" : "event:/game/03_resort/platform_horiz_right");
		Tween tween = Tween.Create(Tween.TweenMode.YoyoLooping, Ease.SineInOut, 2f);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			MoveTo(Vector2.Lerp(start, end, t.Eased) + Vector2.UnitY * addY);
		};
		tween.OnStart = delegate
		{
			if (lastSfx == "event:/game/03_resort/platform_horiz_left")
			{
				sfx.Play(lastSfx = "event:/game/03_resort/platform_horiz_right");
			}
			else
			{
				sfx.Play(lastSfx = "event:/game/03_resort/platform_horiz_left");
			}
		};
		Add(tween);
		tween.Start(reverse: false);
		Add(new LightOcclude(0.2f));
	}

	public MovingPlatform(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Nodes[0] + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_001a: Unknown result type (might be due to invalid IL or missing references)
	//IL_001f: Unknown result type (might be due to invalid IL or missing references)
	//IL_0020: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Session session = SceneAs<Level>().Session;
		MTexture mTexture = ((session.Area.ID != 7 || !session.Level.StartsWith("e-")) ? GFX.Game["objects/woodPlatform/" + AreaData.Get(scene).WoodPlatform] : GFX.Game["objects/woodPlatform/" + AreaData.Get(4).WoodPlatform]);
		textures = new MTexture[mTexture.Width / 8];
		for (int i = 0; i < textures.Length; i++)
		{
			textures[i] = mTexture.GetSubtexture(i * 8, 0, 8, 8);
		}
		Vector2 val = new Vector2(base.Width, base.Height + 4f) / 2f;
		scene.Add(new MovingPlatformLine(start + val, end + val));
	}

	public override void Render()
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		textures[0].Draw(Position);
		for (int i = 8; (float)i < base.Width - 8f; i += 8)
		{
			textures[1].Draw(Position + new Vector2((float)i, 0f));
		}
		textures[3].Draw(Position + new Vector2(base.Width - 8f, 0f));
		textures[2].Draw(Position + new Vector2(base.Width / 2f - 4f, 0f));
	}

	public override void OnStaticMoverTrigger(StaticMover sm)
	{
		sinkTimer = 0.4f;
	}

	public override void Update()
	{
		base.Update();
		if (HasPlayerRider())
		{
			sinkTimer = 0.2f;
			addY = Calc.Approach(addY, 3f, 50f * Engine.DeltaTime);
		}
		else if (sinkTimer > 0f)
		{
			sinkTimer -= Engine.DeltaTime;
			addY = Calc.Approach(addY, 3f, 50f * Engine.DeltaTime);
		}
		else
		{
			addY = Calc.Approach(addY, 0f, 20f * Engine.DeltaTime);
		}
	}
}
