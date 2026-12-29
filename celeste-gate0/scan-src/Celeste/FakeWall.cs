using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FakeWall : Entity
{
	public enum Modes
	{
		Wall,
		Block
	}

	private Modes mode;

	private char fillTile;

	private TileGrid tiles;

	private bool fade;

	private EffectCutout cutout;

	private float transitionStartAlpha;

	private bool transitionFade;

	private EntityID eid;

	private bool playRevealWhenTransitionedInto;

	public FakeWall(EntityID eid, Vector2 position, char tile, float width, float height, Modes mode)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		this.mode = mode;
		this.eid = eid;
		fillTile = tile;
		base.Collider = new Hitbox(width, height);
		base.Depth = -13000;
		Add(cutout = new EffectCutout());
	}

	public FakeWall(EntityID eid, EntityData data, Vector2 offset, Modes mode)
		: this(eid, data.Position + offset, data.Char("tiletype", '3'), data.Width, data.Height, mode)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		playRevealWhenTransitionedInto = data.Bool("playTransitionReveal");
	}

	public override void Added(Scene scene)
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		int tilesX = (int)base.Width / 8;
		int tilesY = (int)base.Height / 8;
		if (mode == Modes.Wall)
		{
			Level level = SceneAs<Level>();
			Rectangle tileBounds = level.Session.MapData.TileBounds;
			VirtualMap<char> solidsData = level.SolidsData;
			int x = (int)base.X / 8 - tileBounds.Left;
			int y = (int)base.Y / 8 - tileBounds.Top;
			tiles = GFX.FGAutotiler.GenerateOverlay(fillTile, x, y, tilesX, tilesY, solidsData).TileGrid;
		}
		else if (mode == Modes.Block)
		{
			tiles = GFX.FGAutotiler.GenerateBox(fillTile, tilesX, tilesY).TileGrid;
		}
		Add(tiles);
		Add(new TileInterceptor(tiles, highPriority: false));
	}

	public override void Awake(Scene scene)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (CollideCheck<Player>())
		{
			tiles.Alpha = 0f;
			fade = true;
			cutout.Visible = false;
			if (playRevealWhenTransitionedInto)
			{
				Audio.Play("event:/game/general/secret_revealed", base.Center);
			}
			SceneAs<Level>().Session.DoNotLoad.Add(eid);
		}
		else
		{
			TransitionListener transitionListener = new TransitionListener();
			transitionListener.OnOut = OnTransitionOut;
			transitionListener.OnOutBegin = OnTransitionOutBegin;
			transitionListener.OnIn = OnTransitionIn;
			transitionListener.OnInBegin = OnTransitionInBegin;
			Add(transitionListener);
		}
	}

	private void OnTransitionOutBegin()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		if (Collide.CheckRect(this, SceneAs<Level>().Bounds))
		{
			transitionFade = true;
			transitionStartAlpha = tiles.Alpha;
		}
		else
		{
			transitionFade = false;
		}
	}

	private void OnTransitionOut(float percent)
	{
		if (transitionFade)
		{
			tiles.Alpha = transitionStartAlpha * (1f - percent);
		}
	}

	private void OnTransitionInBegin()
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		if (level.PreviousBounds.HasValue && Collide.CheckRect(this, level.PreviousBounds.Value))
		{
			transitionFade = true;
			tiles.Alpha = 0f;
		}
		else
		{
			transitionFade = false;
		}
	}

	private void OnTransitionIn(float percent)
	{
		if (transitionFade)
		{
			tiles.Alpha = percent;
		}
	}

	public override void Update()
	{
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (fade)
		{
			tiles.Alpha = Calc.Approach(tiles.Alpha, 0f, 2f * Engine.DeltaTime);
			cutout.Alpha = tiles.Alpha;
			if (tiles.Alpha <= 0f)
			{
				RemoveSelf();
			}
			return;
		}
		Player player = CollideFirst<Player>();
		if (player != null && player.StateMachine.State != 9)
		{
			SceneAs<Level>().Session.DoNotLoad.Add(eid);
			fade = true;
			Audio.Play("event:/game/general/secret_revealed", base.Center);
		}
	}

	public override void Render()
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0163: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		if (mode == Modes.Wall)
		{
			Level level = base.Scene as Level;
			Rectangle bounds;
			if (level.ShakeVector.X < 0f)
			{
				float x = level.Camera.X;
				bounds = level.Bounds;
				if (x <= (float)bounds.Left)
				{
					float x2 = base.X;
					bounds = level.Bounds;
					if (x2 <= (float)bounds.Left)
					{
						tiles.RenderAt(Position + new Vector2(-3f, 0f));
					}
				}
			}
			if (level.ShakeVector.X > 0f)
			{
				float num = level.Camera.X + 320f;
				bounds = level.Bounds;
				if (num >= (float)bounds.Right)
				{
					float num2 = base.X + base.Width;
					bounds = level.Bounds;
					if (num2 >= (float)bounds.Right)
					{
						tiles.RenderAt(Position + new Vector2(3f, 0f));
					}
				}
			}
			if (level.ShakeVector.Y < 0f)
			{
				float y = level.Camera.Y;
				bounds = level.Bounds;
				if (y <= (float)bounds.Top)
				{
					float y2 = base.Y;
					bounds = level.Bounds;
					if (y2 <= (float)bounds.Top)
					{
						tiles.RenderAt(Position + new Vector2(0f, -3f));
					}
				}
			}
			if (level.ShakeVector.Y > 0f)
			{
				float num3 = level.Camera.Y + 180f;
				bounds = level.Bounds;
				if (num3 >= (float)bounds.Bottom)
				{
					float num4 = base.Y + base.Height;
					bounds = level.Bounds;
					if (num4 >= (float)bounds.Bottom)
					{
						tiles.RenderAt(Position + new Vector2(0f, 3f));
					}
				}
			}
		}
		base.Render();
	}
}
