using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BirdPath : Entity
{
	private Vector2 start;

	private Sprite sprite;

	private Vector2[] nodes;

	private Color trailColor = Calc.HexToColor("639bff");

	private Vector2 target;

	private Vector2 speed;

	private float maxspeed;

	private Vector2 lastTrail;

	private float speedMult;

	private EntityID ID;

	private bool onlyOnce;

	private bool onlyIfLeft;

	public BirdPath(EntityID id, EntityData data, Vector2 offset)
		: this(id, data.Position + offset, data.NodesOffset(offset), data.Bool("only_once"), data.Bool("onlyIfLeft"), data.Float("speedMult", 1f))
	{
	}//IL_0003: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0009: Unknown result type (might be due to invalid IL or missing references)
	//IL_000f: Unknown result type (might be due to invalid IL or missing references)


	public BirdPath(EntityID id, Vector2 position, Vector2[] nodes, bool onlyOnce, bool onlyIfLeft, float speedMult)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		ID = id;
		Position = position;
		start = position;
		this.nodes = nodes;
		this.onlyOnce = onlyOnce;
		this.onlyIfLeft = onlyIfLeft;
		this.speedMult = speedMult;
		maxspeed = 150f * speedMult;
		Add(sprite = GFX.SpriteBank.Create("bird"));
		sprite.Play("flyupRoll");
		sprite.JustifyOrigin(0.5f, 0.75f);
		Add(new SoundSource("event:/new_content/game/10_farewell/bird_flyuproll")
		{
			RemoveOnOneshotEnd = true
		});
		Add(new Coroutine(Routine()));
	}

	public void WaitForTrigger()
	{
		Visible = (Active = false);
	}

	public void Trigger()
	{
		Visible = (Active = true);
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (onlyOnce)
		{
			(base.Scene as Level).Session.DoNotLoad.Add(ID);
		}
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if (onlyIfLeft)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.X > base.X)
			{
				RemoveSelf();
			}
		}
	}

	private IEnumerator Routine()
	{
		Vector2 begin = start;
		for (int i = 0; i <= nodes.Length - 1; i += 2)
		{
			Vector2 control = nodes[i];
			Vector2 next = nodes[i + 1];
			SimpleCurve curve = new SimpleCurve(begin, next, control);
			float lengthParametric = curve.GetLengthParametric(32);
			float duration = lengthParametric / maxspeed;
			bool playedSfx = false;
			_ = Position;
			for (float p = 0f; p < 1f; p += Engine.DeltaTime * speedMult / duration)
			{
				target = curve.GetPoint(p);
				if (p > 0.9f)
				{
					if (!playedSfx && sprite.CurrentAnimationID != "flyupRoll")
					{
						SoundSource soundSource = new SoundSource("event:/new_content/game/10_farewell/bird_flyuproll");
						soundSource.RemoveOnOneshotEnd = true;
						Add(soundSource);
						playedSfx = true;
					}
					sprite.Play("flyupRoll");
				}
				yield return null;
			}
			begin = next;
		}
		RemoveSelf();
	}

	public override void Update()
	{
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		if ((base.Scene as Level).Transitioning)
		{
			using (IEnumerator<Component> enumerator = GetEnumerator())
			{
				while (enumerator.MoveNext())
				{
					if (enumerator.Current is SoundSource soundSource)
					{
						soundSource.UpdateSfxPosition();
					}
				}
				return;
			}
		}
		base.Update();
		int num = Math.Sign(base.X - target.X);
		Vector2 val = (target - Position).SafeNormalize();
		float num2 = 800f;
		speed += val * num2 * Engine.DeltaTime;
		if (speed.Length() > maxspeed)
		{
			speed = speed.SafeNormalize(maxspeed);
		}
		Position += speed * Engine.DeltaTime;
		if (num != Math.Sign(base.X - target.X))
		{
			speed.X *= 0.75f;
		}
		float startAngle = speed.Angle();
		float endAngle = Calc.Angle(Position, target);
		float num3 = Calc.AngleLerp(startAngle, endAngle, 0.5f);
		sprite.Rotation = (float)Math.PI / 2f + num3;
		Vector2 val2 = lastTrail - Position;
		if (val2.Length() > 32f)
		{
			TrailManager.Add(this, trailColor);
			lastTrail = Position;
		}
	}

	public override void Render()
	{
		base.Render();
	}

	public override void DebugRender(Camera camera)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		Vector2 begin = start;
		for (int i = 0; i < nodes.Length - 1; i += 2)
		{
			Vector2 val = nodes[i + 1];
			new SimpleCurve(begin, val, nodes[i]).Render(Color.Red * 0.25f, 32);
			begin = val;
		}
		Vector2 position = Position;
		Vector2 position2 = Position;
		Vector2 val2 = (target - Position).SafeNormalize();
		Vector2 val3 = target - Position;
		Draw.Line(position, position2 + val2 * (val3.Length() - 3f), Color.Yellow);
		Draw.Circle(target, 3f, Color.Yellow, 16);
	}
}
