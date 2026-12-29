using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class ExitBlock : Solid
{
	private TileGrid tiles;

	private TransitionListener tl;

	private EffectCutout cutout;

	private float startAlpha;

	private char tileType;

	public ExitBlock(Vector2 position, float width, float height, char tileType)
		: base(position, width, height, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -13000;
		this.tileType = tileType;
		tl = new TransitionListener();
		tl.OnOutBegin = OnTransitionOutBegin;
		tl.OnInBegin = OnTransitionInBegin;
		Add(tl);
		Add(cutout = new EffectCutout());
		SurfaceSoundIndex = SurfaceIndex.TileToIndex[tileType];
		EnableAssistModeChecks = false;
	}

	public ExitBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Char("tileType", '3'))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	private void OnTransitionOutBegin()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		if (Collide.CheckRect(this, SceneAs<Level>().Bounds))
		{
			tl.OnOut = OnTransitionOut;
			startAlpha = tiles.Alpha;
		}
	}

	private void OnTransitionOut(float percent)
	{
		cutout.Alpha = (tiles.Alpha = MathHelper.Lerp(startAlpha, 0f, percent));
		cutout.Update();
	}

	private void OnTransitionInBegin()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		if (Collide.CheckRect(this, SceneAs<Level>().PreviousBounds.Value) && !CollideCheck<Player>())
		{
			cutout.Alpha = 0f;
			tiles.Alpha = 0f;
			tl.OnIn = OnTransitionIn;
		}
	}

	private void OnTransitionIn(float percent)
	{
		cutout.Alpha = (tiles.Alpha = percent);
		cutout.Update();
	}

	public override void Added(Scene scene)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Level level = SceneAs<Level>();
		Rectangle tileBounds = level.Session.MapData.TileBounds;
		VirtualMap<char> solidsData = level.SolidsData;
		int x = (int)(base.X / 8f) - tileBounds.Left;
		int y = (int)(base.Y / 8f) - tileBounds.Top;
		int tilesX = (int)base.Width / 8;
		int tilesY = (int)base.Height / 8;
		tiles = GFX.FGAutotiler.GenerateOverlay(tileType, x, y, tilesX, tilesY, solidsData).TileGrid;
		Add(tiles);
		Add(new TileInterceptor(tiles, highPriority: false));
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if (CollideCheck<Player>())
		{
			cutout.Alpha = (tiles.Alpha = 0f);
			Collidable = false;
		}
	}

	public override void Update()
	{
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (Collidable)
		{
			cutout.Alpha = (tiles.Alpha = Calc.Approach(tiles.Alpha, 1f, Engine.DeltaTime));
		}
		else if (!CollideCheck<Player>())
		{
			Collidable = true;
			Audio.Play("event:/game/general/passage_closed_behind", base.Center);
		}
	}

	public override void Render()
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		if (tiles.Alpha >= 1f)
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
