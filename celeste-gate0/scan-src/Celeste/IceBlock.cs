using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class IceBlock : Entity
{
	public static ParticleType P_Deactivate;

	private LavaRect lava;

	private Solid solid;

	public IceBlock(Vector2 position, float width, float height)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(width, height);
		Add(new CoreModeListener(OnChangeMode));
		Add(new PlayerCollider(OnPlayer));
		Add(lava = new LavaRect(width, height, 2));
		lava.UpdateMultiplier = 0f;
		lava.SurfaceColor = Calc.HexToColor("a6fff4");
		lava.EdgeColor = Calc.HexToColor("6cd6eb");
		lava.CenterColor = Calc.HexToColor("4ca8d6");
		lava.SmallWaveAmplitude = 1f;
		lava.BigWaveAmplitude = 1f;
		lava.CurveAmplitude = 1f;
		lava.Spikey = 3f;
		base.Depth = -8500;
	}

	public IceBlock(EntityData data, Vector2 offset)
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
		Collidable = (solid.Collidable = SceneAs<Level>().CoreMode == Session.CoreModes.Cold);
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
		Collidable = (solid.Collidable = mode == Session.CoreModes.Cold);
		if (Collidable)
		{
			return;
		}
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
	}

	private void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		player.Die((player.Center - base.Center).SafeNormalize());
	}

	public override void Render()
	{
		if (Collidable)
		{
			base.Render();
		}
	}
}
