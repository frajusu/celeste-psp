using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SwitchGate : Solid
{
	public static ParticleType P_Behind;

	public static ParticleType P_Dust;

	private MTexture[,] nineSlice;

	private Sprite icon;

	private Vector2 iconOffset;

	private Wiggler wiggler;

	private Vector2 node;

	private SoundSource openSfx;

	private bool persistent;

	private Color inactiveColor = Calc.HexToColor("5fcde4");

	private Color activeColor = Color.White;

	private Color finishColor = Calc.HexToColor("f141df");

	public SwitchGate(Vector2 position, float width, float height, Vector2 node, bool persistent, string spriteName)
		: base(position, width, height, safe: false)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		this.node = node;
		this.persistent = persistent;
		Add(icon = new Sprite(GFX.Game, "objects/switchgate/icon"));
		icon.Add("spin", "", 0.1f, "spin");
		icon.Play("spin");
		icon.Rate = 0f;
		icon.Color = inactiveColor;
		icon.Position = (iconOffset = new Vector2(width / 2f, height / 2f));
		icon.CenterOrigin();
		Add(wiggler = Wiggler.Create(0.5f, 4f, delegate(float f)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			icon.Scale = Vector2.One * (1f + f);
		}));
		MTexture mTexture = GFX.Game["objects/switchgate/" + spriteName];
		nineSlice = new MTexture[3, 3];
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 3; j++)
			{
				nineSlice[i, j] = mTexture.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
			}
		}
		Add(openSfx = new SoundSource());
		Add(new LightOcclude(0.5f));
	}

	public SwitchGate(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Nodes[0] + offset, data.Bool("persistent"), data.Attr("sprite", "block"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0022: Unknown result type (might be due to invalid IL or missing references)
	//IL_0027: Unknown result type (might be due to invalid IL or missing references)
	//IL_0028: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (Switch.CheckLevelFlag(SceneAs<Level>()))
		{
			MoveTo(node);
			icon.Rate = 0f;
			icon.SetAnimationFrame(0);
			icon.Color = finishColor;
		}
		else
		{
			Add(new Coroutine(Sequence(node)));
		}
	}

	public override void Render()
	{
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		float num = base.Collider.Width / 8f - 1f;
		float num2 = base.Collider.Height / 8f - 1f;
		for (int i = 0; (float)i <= num; i++)
		{
			for (int j = 0; (float)j <= num2; j++)
			{
				int num3 = (((float)i < num) ? Math.Min(i, 1) : 2);
				int num4 = (((float)j < num2) ? Math.Min(j, 1) : 2);
				nineSlice[num3, num4].Draw(Position + base.Shake + new Vector2((float)(i * 8), (float)(j * 8)));
			}
		}
		icon.Position = iconOffset + base.Shake;
		icon.DrawOutline();
		base.Render();
	}

	private IEnumerator Sequence(Vector2 node)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 start = Position;
		while (!Switch.Check(base.Scene))
		{
			yield return null;
		}
		if (persistent)
		{
			Switch.SetLevelFlag(SceneAs<Level>());
		}
		yield return 0.1f;
		openSfx.Play("event:/game/general/touchswitch_gate_open");
		StartShaking(0.5f);
		while (icon.Rate < 1f)
		{
			icon.Color = Color.Lerp(inactiveColor, activeColor, icon.Rate);
			icon.Rate += Engine.DeltaTime * 2f;
			yield return null;
		}
		yield return 0.1f;
		int particleAt = 0;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeOut, 2f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_001c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
			MoveTo(Vector2.Lerp(start, node, t.Eased));
			if (base.Scene.OnInterval(0.1f))
			{
				particleAt++;
				particleAt %= 2;
				for (int n = 0; (float)n < base.Width / 8f; n++)
				{
					for (int num2 = 0; (float)num2 < base.Height / 8f; num2++)
					{
						if ((n + num2) % 2 == particleAt)
						{
							SceneAs<Level>().ParticlesBG.Emit(P_Behind, Position + new Vector2((float)(n * 8), (float)(num2 * 8)) + Calc.Random.Range(Vector2.One * 2f, Vector2.One * 6f));
						}
					}
				}
			}
		};
		Add(tween);
		yield return 1.8f;
		bool collidable = Collidable;
		Collidable = false;
		if (node.X <= start.X)
		{
			Vector2 val = default(Vector2);
			val = new Vector2(0f, 2f);
			Vector2 val2 = default(Vector2);
			for (int i = 0; (float)i < base.Height / 8f; i++)
			{
				val2 = new Vector2(base.Left - 1f, base.Top + 4f + (float)(i * 8));
				Vector2 point = val2 + Vector2.UnitX;
				if (base.Scene.CollideCheck<Solid>(val2) && !base.Scene.CollideCheck<Solid>(point))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val2 + val, (float)Math.PI);
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val2 - val, (float)Math.PI);
				}
			}
		}
		if (node.X >= start.X)
		{
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(0f, 2f);
			Vector2 val4 = default(Vector2);
			for (int j = 0; (float)j < base.Height / 8f; j++)
			{
				val4 = new Vector2(base.Right + 1f, base.Top + 4f + (float)(j * 8));
				Vector2 point2 = val4 - Vector2.UnitX * 2f;
				if (base.Scene.CollideCheck<Solid>(val4) && !base.Scene.CollideCheck<Solid>(point2))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val4 + val3, 0f);
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val4 - val3, 0f);
				}
			}
		}
		if (node.Y <= start.Y)
		{
			Vector2 val5 = default(Vector2);
			val5 = new Vector2(2f, 0f);
			Vector2 val6 = default(Vector2);
			for (int k = 0; (float)k < base.Width / 8f; k++)
			{
				val6 = new Vector2(base.Left + 4f + (float)(k * 8), base.Top - 1f);
				Vector2 point3 = val6 + Vector2.UnitY;
				if (base.Scene.CollideCheck<Solid>(val6) && !base.Scene.CollideCheck<Solid>(point3))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val6 + val5, -(float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val6 - val5, -(float)Math.PI / 2f);
				}
			}
		}
		if (node.Y >= start.Y)
		{
			Vector2 val7 = default(Vector2);
			val7 = new Vector2(2f, 0f);
			Vector2 val8 = default(Vector2);
			for (int l = 0; (float)l < base.Width / 8f; l++)
			{
				val8 = new Vector2(base.Left + 4f + (float)(l * 8), base.Bottom + 1f);
				Vector2 point4 = val8 - Vector2.UnitY * 2f;
				if (base.Scene.CollideCheck<Solid>(val8) && !base.Scene.CollideCheck<Solid>(point4))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val8 + val7, (float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(P_Dust, val8 - val7, (float)Math.PI / 2f);
				}
			}
		}
		Collidable = collidable;
		Audio.Play("event:/game/general/touchswitch_gate_finish", Position);
		StartShaking(0.2f);
		while (icon.Rate > 0f)
		{
			icon.Color = Color.Lerp(activeColor, finishColor, 1f - icon.Rate);
			icon.Rate -= Engine.DeltaTime * 4f;
			yield return null;
		}
		icon.Rate = 0f;
		icon.SetAnimationFrame(0);
		wiggler.Start();
		bool collidable2 = Collidable;
		Collidable = false;
		if (!base.Scene.CollideCheck<Solid>(base.Center))
		{
			for (int m = 0; m < 32; m++)
			{
				float num = Calc.Random.NextFloat((float)Math.PI * 2f);
				SceneAs<Level>().ParticlesFG.Emit(TouchSwitch.P_Fire, Position + iconOffset + Calc.AngleToVector(num, 4f), num);
			}
		}
		Collidable = collidable2;
	}
}
