using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class FireBarrier : Entity
{
	public static ParticleType P_Deactivate;

	private LavaRect Lava;

	private Solid solid;

	private SoundSource idleSfx;

	public FireBarrier(Vector2 position, float width, float height)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		base.Collider = new Hitbox(width, height);
		Add(new PlayerCollider(OnPlayer));
		Add(new CoreModeListener(OnChangeMode));
		Add(Lava = new LavaRect(width, height, 4));
		Lava.SurfaceColor = RisingLava.Hot[0];
		Lava.EdgeColor = RisingLava.Hot[1];
		Lava.CenterColor = RisingLava.Hot[2];
		Lava.SmallWaveAmplitude = 2f;
		Lava.BigWaveAmplitude = 1f;
		Lava.CurveAmplitude = 1f;
		base.Depth = -8500;
		Add(idleSfx = new SoundSource());
		idleSfx.Position = new Vector2(base.Width, base.Height) / 2f;
	}

	public FireBarrier(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		scene.Add(solid = new Solid(Position + new Vector2(2f, 3f), base.Width - 4f, base.Height - 5f, safe: false));
		Collidable = (solid.Collidable = SceneAs<Level>().CoreMode == Session.CoreModes.Hot);
		if (Collidable)
		{
			idleSfx.Play("event:/env/local/09_core/lavagate_idle");
		}
	}

	private void OnChangeMode(Session.CoreModes mode)
	{
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		Collidable = (solid.Collidable = mode == Session.CoreModes.Hot);
		if (!Collidable)
		{
			Level level = SceneAs<Level>();
			Vector2 center = base.Center;
			for (int i = 0; (float)i < base.Width; i += 4)
			{
				for (int j = 0; (float)j < base.Height; j += 4)
				{
					Vector2 val = Position + new Vector2((float)(i + 2), (float)(j + 2)) + Calc.Random.Range(-Vector2.One * 2f, Vector2.One * 2f);
					level.Particles.Emit(P_Deactivate, val, (val - center).Angle());
				}
			}
			idleSfx.Stop();
		}
		else
		{
			idleSfx.Play("event:/env/local/09_core/lavagate_idle");
		}
	}

	private void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		player.Die((player.Center - base.Center).SafeNormalize());
	}

	public override void Update()
	{
		if ((base.Scene as Level).Transitioning)
		{
			if (idleSfx != null)
			{
				idleSfx.UpdateSfxPosition();
			}
		}
		else
		{
			base.Update();
		}
	}

	public override void Render()
	{
		if (Collidable)
		{
			base.Render();
		}
	}
}
