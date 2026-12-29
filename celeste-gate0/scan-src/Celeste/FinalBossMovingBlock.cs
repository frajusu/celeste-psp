using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FinalBossMovingBlock : Solid
{
	public static ParticleType P_Stop;

	public static ParticleType P_Break;

	public int BossNodeIndex;

	private float startDelay;

	private int nodeIndex;

	private Vector2[] nodes;

	private TileGrid sprite;

	private TileGrid highlight;

	private Coroutine moveCoroutine;

	private bool isHighlighted;

	public FinalBossMovingBlock(Vector2[] nodes, float width, float height, int bossNodeIndex)
		: base(nodes[0], width, height, safe: false)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		BossNodeIndex = bossNodeIndex;
		this.nodes = nodes;
		int newSeed = Calc.Random.Next();
		Calc.PushRandom(newSeed);
		sprite = GFX.FGAutotiler.GenerateBox('g', (int)base.Width / 8, (int)base.Height / 8).TileGrid;
		Add(sprite);
		Calc.PopRandom();
		Calc.PushRandom(newSeed);
		highlight = GFX.FGAutotiler.GenerateBox('G', (int)(base.Width / 8f), (int)base.Height / 8).TileGrid;
		highlight.Alpha = 0f;
		Add(highlight);
		Calc.PopRandom();
		Add(new TileInterceptor(sprite, highPriority: false));
		Add(new LightOcclude());
	}

	public FinalBossMovingBlock(EntityData data, Vector2 offset)
		: this(data.NodesWithPosition(offset), data.Width, data.Height, data.Int("nodeIndex"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)


	public override void OnShake(Vector2 amount)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		base.OnShake(amount);
		sprite.Position = amount;
	}

	public void StartMoving(float delay)
	{
		startDelay = delay;
		Add(moveCoroutine = new Coroutine(MoveSequence()));
	}

	private IEnumerator MoveSequence()
	{
		while (true)
		{
			StartShaking(0.2f + startDelay);
			if (!isHighlighted)
			{
				for (float p = 0f; p < 1f; p += Engine.DeltaTime / (0.2f + startDelay + 0.2f))
				{
					highlight.Alpha = Ease.CubeIn(p);
					sprite.Alpha = 1f - highlight.Alpha;
					yield return null;
				}
				highlight.Alpha = 1f;
				sprite.Alpha = 0f;
				isHighlighted = true;
			}
			else
			{
				yield return 0.2f + startDelay + 0.2f;
			}
			startDelay = 0f;
			nodeIndex++;
			nodeIndex %= nodes.Length;
			Vector2 from = Position;
			Vector2 to = nodes[nodeIndex];
			Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeIn, 0.8f, start: true);
			tween.OnUpdate = delegate(Tween t)
			{
				//IL_0007: Unknown result type (might be due to invalid IL or missing references)
				//IL_000d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0018: Unknown result type (might be due to invalid IL or missing references)
				MoveTo(Vector2.Lerp(from, to, t.Eased));
			};
			tween.OnComplete = delegate
			{
				//IL_000c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0012: Unknown result type (might be due to invalid IL or missing references)
				//IL_0018: Unknown result type (might be due to invalid IL or missing references)
				//IL_001d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0022: Unknown result type (might be due to invalid IL or missing references)
				//IL_002c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0031: Unknown result type (might be due to invalid IL or missing references)
				//IL_0077: Unknown result type (might be due to invalid IL or missing references)
				//IL_007d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0082: Unknown result type (might be due to invalid IL or missing references)
				//IL_0048: Unknown result type (might be due to invalid IL or missing references)
				//IL_005a: Unknown result type (might be due to invalid IL or missing references)
				//IL_0060: Unknown result type (might be due to invalid IL or missing references)
				//IL_0065: Unknown result type (might be due to invalid IL or missing references)
				if (CollideCheck<SolidTiles>(Position + (to - from).SafeNormalize() * 2f))
				{
					Audio.Play("event:/game/06_reflection/fallblock_boss_impact", base.Center);
					ImpactParticles(to - from);
				}
				else
				{
					StopParticles(to - from);
				}
			};
			Add(tween);
			yield return 0.8f;
		}
	}

	private void StopParticles(Vector2 moved)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		float direction = moved.Angle();
		if (moved.X > 0f)
		{
			Vector2 val = default(Vector2);
			val = new Vector2(base.Right - 1f, base.Top);
			for (int i = 0; (float)i < base.Height; i += 4)
			{
				level.Particles.Emit(P_Stop, val + Vector2.UnitY * (float)(2 + i + Calc.Random.Range(-1, 1)), direction);
			}
		}
		else if (moved.X < 0f)
		{
			Vector2 val2 = default(Vector2);
			val2 = new Vector2(base.Left, base.Top);
			for (int j = 0; (float)j < base.Height; j += 4)
			{
				level.Particles.Emit(P_Stop, val2 + Vector2.UnitY * (float)(2 + j + Calc.Random.Range(-1, 1)), direction);
			}
		}
		if (moved.Y > 0f)
		{
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(base.Left, base.Bottom - 1f);
			for (int k = 0; (float)k < base.Width; k += 4)
			{
				level.Particles.Emit(P_Stop, val3 + Vector2.UnitX * (float)(2 + k + Calc.Random.Range(-1, 1)), direction);
			}
		}
		else if (moved.Y < 0f)
		{
			Vector2 val4 = default(Vector2);
			val4 = new Vector2(base.Left, base.Top);
			for (int l = 0; (float)l < base.Width; l += 4)
			{
				level.Particles.Emit(P_Stop, val4 + Vector2.UnitX * (float)(2 + l + Calc.Random.Range(-1, 1)), direction);
			}
		}
	}

	private void BreakParticles()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 center = base.Center;
		for (int i = 0; (float)i < base.Width; i += 4)
		{
			for (int j = 0; (float)j < base.Height; j += 4)
			{
				Vector2 val = Position + new Vector2((float)(2 + i), (float)(2 + j));
				SceneAs<Level>().Particles.Emit(P_Break, 1, val, Vector2.One * 2f, (val - center).Angle());
			}
		}
	}

	private void ImpactParticles(Vector2 moved)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_022f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0231: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02db: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0300: Unknown result type (might be due to invalid IL or missing references)
		if (moved.X < 0f)
		{
			Vector2 val = default(Vector2);
			val = new Vector2(0f, 2f);
			Vector2 val2 = default(Vector2);
			for (int i = 0; (float)i < base.Height / 8f; i++)
			{
				val2 = new Vector2(base.Left - 1f, base.Top + 4f + (float)(i * 8));
				if (!base.Scene.CollideCheck<Water>(val2) && base.Scene.CollideCheck<Solid>(val2))
				{
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val2 + val, 0f);
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val2 - val, 0f);
				}
			}
		}
		else if (moved.X > 0f)
		{
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(0f, 2f);
			Vector2 val4 = default(Vector2);
			for (int j = 0; (float)j < base.Height / 8f; j++)
			{
				val4 = new Vector2(base.Right + 1f, base.Top + 4f + (float)(j * 8));
				if (!base.Scene.CollideCheck<Water>(val4) && base.Scene.CollideCheck<Solid>(val4))
				{
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val4 + val3, (float)Math.PI);
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val4 - val3, (float)Math.PI);
				}
			}
		}
		if (moved.Y < 0f)
		{
			Vector2 val5 = default(Vector2);
			val5 = new Vector2(2f, 0f);
			Vector2 val6 = default(Vector2);
			for (int k = 0; (float)k < base.Width / 8f; k++)
			{
				val6 = new Vector2(base.Left + 4f + (float)(k * 8), base.Top - 1f);
				if (!base.Scene.CollideCheck<Water>(val6) && base.Scene.CollideCheck<Solid>(val6))
				{
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val6 + val5, (float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val6 - val5, (float)Math.PI / 2f);
				}
			}
		}
		else
		{
			if (!(moved.Y > 0f))
			{
				return;
			}
			Vector2 val7 = default(Vector2);
			val7 = new Vector2(2f, 0f);
			Vector2 val8 = default(Vector2);
			for (int l = 0; (float)l < base.Width / 8f; l++)
			{
				val8 = new Vector2(base.Left + 4f + (float)(l * 8), base.Bottom + 1f);
				if (!base.Scene.CollideCheck<Water>(val8) && base.Scene.CollideCheck<Solid>(val8))
				{
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val8 + val7, -(float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(CrushBlock.P_Impact, val8 - val7, -(float)Math.PI / 2f);
				}
			}
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += base.Shake;
		base.Render();
		if (highlight.Alpha > 0f && highlight.Alpha < 1f)
		{
			int num = (int)((1f - highlight.Alpha) * 16f);
			Rectangle rect = default(Rectangle);
			rect = new Rectangle((int)base.X, (int)base.Y, (int)base.Width, (int)base.Height);
			rect.Inflate(num, num);
			Draw.HollowRect(rect, Color.Lerp(Color.Purple, Color.Pink, 0.7f));
		}
		Position = position;
	}

	private void Finish()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from = base.CenterRight + Vector2.UnitX * 10f;
		for (int i = 0; (float)i < base.Width / 8f; i++)
		{
			for (int j = 0; (float)j < base.Height / 8f; j++)
			{
				base.Scene.Add(Engine.Pooler.Create<Debris>().Init(Position + new Vector2((float)(4 + i * 8), (float)(4 + j * 8)), 'f').BlastFrom(from));
			}
		}
		BreakParticles();
		DestroyStaticMovers();
		RemoveSelf();
	}

	public void Destroy(float delay)
	{
		if (base.Scene != null)
		{
			if (moveCoroutine != null)
			{
				Remove(moveCoroutine);
			}
			if (delay <= 0f)
			{
				Finish();
				return;
			}
			StartShaking(delay);
			Alarm.Set(this, delay, Finish);
		}
	}
}
