using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class WaterFall : Entity
{
	private float height;

	private Water water;

	private Solid solid;

	private SoundSource loopingSfx;

	private SoundSource enteringSfx;

	public WaterFall(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -9999;
		base.Tag = Tags.TransitionUpdate;
	}

	public WaterFall(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		Level level = base.Scene as Level;
		bool flag = false;
		height = 8f;
		while (true)
		{
			float num = base.Y + height;
			Rectangle bounds = level.Bounds;
			if (!(num < (float)bounds.Bottom) || (water = base.Scene.CollideFirst<Water>(new Rectangle((int)base.X, (int)(base.Y + height), 8, 8))) != null || ((solid = base.Scene.CollideFirst<Solid>(new Rectangle((int)base.X, (int)(base.Y + height), 8, 8))) != null && solid.BlockWaterfalls))
			{
				break;
			}
			height += 8f;
			solid = null;
		}
		if (water != null && !base.Scene.CollideCheck<Solid>(new Rectangle((int)base.X, (int)(base.Y + height), 8, 16)))
		{
			flag = true;
		}
		Add(loopingSfx = new SoundSource());
		loopingSfx.Play("event:/env/local/waterfall_small_main");
		Add(enteringSfx = new SoundSource());
		enteringSfx.Play(flag ? "event:/env/local/waterfall_small_in_deep" : "event:/env/local/waterfall_small_in_shallow");
		enteringSfx.Position.Y = height;
		Add(new DisplacementRenderHook(RenderDisplacement));
	}

	public override void Update()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (base.Scene as Level).Camera.Position;
		loopingSfx.Position.Y = Calc.Clamp(position.Y + 90f, base.Y, height);
		if (water != null && base.Scene.OnInterval(0.3f))
		{
			water.TopSurface.DoRipple(new Vector2(base.X + 4f, water.Y), 0.75f);
		}
		if (water != null || solid != null)
		{
			Vector2 position2 = default(Vector2);
			position2 = new Vector2(base.X + 4f, base.Y + height + 2f);
			(base.Scene as Level).ParticlesFG.Emit(Water.P_Splash, 1, position2, new Vector2(8f, 2f), Calc.Angle(new Vector2(0f, -1f)));
		}
		base.Update();
	}

	public void RenderDisplacement()
	{
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X, base.Y, 8f, height, new Color(0.5f, 0.5f, 0.8f, 1f));
	}

	public override void Render()
	{
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		if (water == null || water.TopSurface == null)
		{
			Draw.Rect(base.X + 1f, base.Y, 6f, height, Water.FillColor);
			Draw.Rect(base.X - 1f, base.Y, 2f, height, Water.SurfaceColor);
			Draw.Rect(base.X + 7f, base.Y, 2f, height, Water.SurfaceColor);
			return;
		}
		Water.Surface topSurface = water.TopSurface;
		float num = height + water.TopSurface.Position.Y - water.Y;
		for (int i = 0; i < 6; i++)
		{
			Draw.Rect(base.X + (float)i + 1f, base.Y, 1f, num - topSurface.GetSurfaceHeight(new Vector2(base.X + 1f + (float)i, water.Y)), Water.FillColor);
		}
		Draw.Rect(base.X - 1f, base.Y, 2f, num - topSurface.GetSurfaceHeight(new Vector2(base.X, water.Y)), Water.SurfaceColor);
		Draw.Rect(base.X + 7f, base.Y, 2f, num - topSurface.GetSurfaceHeight(new Vector2(base.X + 8f, water.Y)), Water.SurfaceColor);
	}
}
