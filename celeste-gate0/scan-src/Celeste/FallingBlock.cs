using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FallingBlock : Solid
{
	public static ParticleType P_FallDustA;

	public static ParticleType P_FallDustB;

	public static ParticleType P_LandDust;

	public bool Triggered;

	public float FallDelay;

	private char TileType;

	private TileGrid tiles;

	private TileGrid highlight;

	private bool finalBoss;

	private bool climbFall;

	public bool HasStartedFalling { get; private set; }

	public FallingBlock(Vector2 position, char tile, int width, int height, bool finalBoss, bool behind, bool climbFall)
		: base(position, width, height, safe: false)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		this.finalBoss = finalBoss;
		this.climbFall = climbFall;
		int newSeed = Calc.Random.Next();
		Calc.PushRandom(newSeed);
		Add(tiles = GFX.FGAutotiler.GenerateBox(tile, width / 8, height / 8).TileGrid);
		Calc.PopRandom();
		if (finalBoss)
		{
			Calc.PushRandom(newSeed);
			Add(highlight = GFX.FGAutotiler.GenerateBox('G', width / 8, height / 8).TileGrid);
			Calc.PopRandom();
			highlight.Alpha = 0f;
		}
		Add(new Coroutine(Sequence()));
		Add(new LightOcclude());
		Add(new TileInterceptor(tiles, highPriority: false));
		TileType = tile;
		SurfaceSoundIndex = SurfaceIndex.TileToIndex[tile];
		if (behind)
		{
			base.Depth = 5000;
		}
	}

	public FallingBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Char("tiletype", '3'), data.Width, data.Height, finalBoss: false, data.Bool("behind"), data.Bool("climbFall", defaultValue: true))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public static FallingBlock CreateFinalBossBlock(EntityData data, Vector2 offset)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		return new FallingBlock(data.Position + offset, 'g', data.Width, data.Height, finalBoss: true, behind: false, climbFall: false);
	}

	public override void OnShake(Vector2 amount)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		base.OnShake(amount);
		TileGrid tileGrid = tiles;
		tileGrid.Position += amount;
		if (highlight != null)
		{
			TileGrid tileGrid2 = highlight;
			tileGrid2.Position += amount;
		}
	}

	public override void OnStaticMoverTrigger(StaticMover sm)
	{
		if (!finalBoss)
		{
			Triggered = true;
		}
	}

	private bool PlayerFallCheck()
	{
		if (climbFall)
		{
			return HasPlayerRider();
		}
		return HasPlayerOnTop();
	}

	private bool PlayerWaitCheck()
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		if (Triggered)
		{
			return true;
		}
		if (PlayerFallCheck())
		{
			return true;
		}
		if (climbFall)
		{
			if (!CollideCheck<Player>(Position - Vector2.UnitX))
			{
				return CollideCheck<Player>(Position + Vector2.UnitX);
			}
			return true;
		}
		return false;
	}

	private IEnumerator Sequence()
	{
		while (!Triggered && (finalBoss || !PlayerFallCheck()))
		{
			yield return null;
		}
		while (FallDelay > 0f)
		{
			FallDelay -= Engine.DeltaTime;
			yield return null;
		}
		HasStartedFalling = true;
		while (true)
		{
			ShakeSfx();
			StartShaking();
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			if (finalBoss)
			{
				Add(new Coroutine(HighlightFade(1f)));
			}
			yield return 0.2f;
			float timer = 0.4f;
			if (finalBoss)
			{
				timer = 0.2f;
			}
			while (timer > 0f && PlayerWaitCheck())
			{
				yield return null;
				timer -= Engine.DeltaTime;
			}
			StopShaking();
			for (int i = 2; (float)i < base.Width; i += 4)
			{
				if (base.Scene.CollideCheck<Solid>(base.TopLeft + new Vector2((float)i, -2f)))
				{
					SceneAs<Level>().Particles.Emit(P_FallDustA, 2, new Vector2(base.X + (float)i, base.Y), Vector2.One * 4f, (float)Math.PI / 2f);
				}
				SceneAs<Level>().Particles.Emit(P_FallDustB, 2, new Vector2(base.X + (float)i, base.Y), Vector2.One * 4f);
			}
			float speed = 0f;
			float maxSpeed = (finalBoss ? 130f : 160f);
			while (true)
			{
				Level level = SceneAs<Level>();
				speed = Calc.Approach(speed, maxSpeed, 500f * Engine.DeltaTime);
				if (MoveVCollideSolids(speed * Engine.DeltaTime, thruDashBlocks: true))
				{
					break;
				}
				float top = base.Top;
				Rectangle bounds = level.Bounds;
				if (!(top > (float)(bounds.Bottom + 16)))
				{
					float top2 = base.Top;
					bounds = level.Bounds;
					if (!(top2 > (float)(bounds.Bottom - 1)) || !CollideCheck<Solid>(Position + new Vector2(0f, 1f)))
					{
						yield return null;
						continue;
					}
				}
				FallingBlock fallingBlock = this;
				FallingBlock fallingBlock2 = this;
				bool collidable = false;
				fallingBlock2.Visible = false;
				fallingBlock.Collidable = collidable;
				yield return 0.2f;
				if (level.Session.MapData.CanTransitionTo(level, new Vector2(base.Center.X, base.Bottom + 12f)))
				{
					yield return 0.2f;
					SceneAs<Level>().Shake();
					Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
				}
				RemoveSelf();
				DestroyStaticMovers();
				yield break;
			}
			ImpactSfx();
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
			SceneAs<Level>().DirectionalShake(Vector2.UnitY, finalBoss ? 0.2f : 0.3f);
			if (finalBoss)
			{
				Add(new Coroutine(HighlightFade(0f)));
			}
			StartShaking();
			LandParticles();
			yield return 0.2f;
			StopShaking();
			if (CollideCheck<SolidTiles>(Position + new Vector2(0f, 1f)))
			{
				break;
			}
			while (CollideCheck<Platform>(Position + new Vector2(0f, 1f)))
			{
				yield return 0.1f;
			}
		}
		Safe = true;
	}

	private IEnumerator HighlightFade(float to)
	{
		float from = highlight.Alpha;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / 0.5f)
		{
			highlight.Alpha = MathHelper.Lerp(from, to, Ease.CubeInOut(p));
			tiles.Alpha = 1f - highlight.Alpha;
			yield return null;
		}
		highlight.Alpha = to;
		tiles.Alpha = 1f - to;
	}

	private void LandParticles()
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 2; (float)i <= base.Width; i += 4)
		{
			if (base.Scene.CollideCheck<Solid>(base.BottomLeft + new Vector2((float)i, 3f)))
			{
				SceneAs<Level>().ParticlesFG.Emit(P_FallDustA, 1, new Vector2(base.X + (float)i, base.Bottom), Vector2.One * 4f, -(float)Math.PI / 2f);
				float direction = ((!((float)i < base.Width / 2f)) ? 0f : ((float)Math.PI));
				SceneAs<Level>().ParticlesFG.Emit(P_LandDust, 1, new Vector2(base.X + (float)i, base.Bottom), Vector2.One * 4f, direction);
			}
		}
	}

	private void ShakeSfx()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		if (TileType == '3')
		{
			Audio.Play("event:/game/01_forsaken_city/fallblock_ice_shake", base.Center);
		}
		else if (TileType == '9')
		{
			Audio.Play("event:/game/03_resort/fallblock_wood_shake", base.Center);
		}
		else if (TileType == 'g')
		{
			Audio.Play("event:/game/06_reflection/fallblock_boss_shake", base.Center);
		}
		else
		{
			Audio.Play("event:/game/general/fallblock_shake", base.Center);
		}
	}

	private void ImpactSfx()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		if (TileType == '3')
		{
			Audio.Play("event:/game/01_forsaken_city/fallblock_ice_impact", base.BottomCenter);
		}
		else if (TileType == '9')
		{
			Audio.Play("event:/game/03_resort/fallblock_wood_impact", base.BottomCenter);
		}
		else if (TileType == 'g')
		{
			Audio.Play("event:/game/06_reflection/fallblock_boss_impact", base.BottomCenter);
		}
		else
		{
			Audio.Play("event:/game/general/fallblock_impact", base.BottomCenter);
		}
	}
}
