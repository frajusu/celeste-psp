using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class IntroCrusher : Solid
{
	private Vector2 shake;

	private Vector2 start;

	private Vector2 end;

	private TileGrid tilegrid;

	private SoundSource shakingSfx;

	public IntroCrusher(Vector2 position, int width, int height, Vector2 node)
		: base(position, width, height, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		start = position;
		end = node;
		base.Depth = -10501;
		SurfaceSoundIndex = 4;
		Add(tilegrid = GFX.FGAutotiler.GenerateBox('3', width / 8, height / 8).TileGrid);
		Add(shakingSfx = new SoundSource());
	}

	public IntroCrusher(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Nodes[0] + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0020: Unknown result type (might be due to invalid IL or missing references)
	//IL_0025: Unknown result type (might be due to invalid IL or missing references)
	//IL_0026: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		if (SceneAs<Level>().Session.GetLevelFlag("1") || SceneAs<Level>().Session.GetLevelFlag("0b"))
		{
			Position = end;
		}
		else
		{
			Add(new Coroutine(Sequence()));
		}
	}

	public override void Update()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		tilegrid.Position = shake;
		base.Update();
	}

	private IEnumerator Sequence()
	{
		Player entity;
		do
		{
			yield return null;
			entity = base.Scene.Tracker.GetEntity<Player>();
		}
		while (entity == null || !(entity.X >= base.X + 30f) || !(entity.X <= base.Right + 8f));
		shakingSfx.Play("event:/game/00_prologue/fallblock_first_shake");
		float time2 = 1.2f;
		Shaker shaker = new Shaker(time2, removeOnFinish: true, delegate(Vector2 v)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			shake = v;
		});
		Add(shaker);
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		while (time2 > 0f)
		{
			Player entity2 = base.Scene.Tracker.GetEntity<Player>();
			if (entity2 != null && (entity2.X >= base.X + base.Width - 8f || entity2.X < base.X + 28f))
			{
				shaker.RemoveSelf();
				break;
			}
			yield return null;
			time2 -= Engine.DeltaTime;
		}
		for (int i = 2; (float)i < base.Width; i += 4)
		{
			SceneAs<Level>().Particles.Emit(FallingBlock.P_FallDustA, 2, new Vector2(base.X + (float)i, base.Y), Vector2.One * 4f, (float)Math.PI / 2f);
			SceneAs<Level>().Particles.Emit(FallingBlock.P_FallDustB, 2, new Vector2(base.X + (float)i, base.Y), Vector2.One * 4f);
		}
		shakingSfx.Param("release", 1f);
		time2 = 0f;
		do
		{
			yield return null;
			time2 = Calc.Approach(time2, 1f, 2f * Engine.DeltaTime);
			MoveTo(Vector2.Lerp(start, end, Ease.CubeIn(time2)));
		}
		while (!(time2 >= 1f));
		for (int j = 0; (float)j <= base.Width; j += 4)
		{
			SceneAs<Level>().ParticlesFG.Emit(FallingBlock.P_FallDustA, 1, new Vector2(base.X + (float)j, base.Bottom), Vector2.One * 4f, -(float)Math.PI / 2f);
			float direction = ((!((float)j < base.Width / 2f)) ? 0f : ((float)Math.PI));
			SceneAs<Level>().ParticlesFG.Emit(FallingBlock.P_LandDust, 1, new Vector2(base.X + (float)j, base.Bottom), Vector2.One * 4f, direction);
		}
		shakingSfx.Stop();
		Audio.Play("event:/game/00_prologue/fallblock_first_impact", Position);
		SceneAs<Level>().Shake();
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		Add(new Shaker(0.25f, removeOnFinish: true, delegate(Vector2 v)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			shake = v;
		}));
	}
}
