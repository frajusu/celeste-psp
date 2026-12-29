using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WhiteBlock : JumpThru
{
	private const float duckDuration = 3f;

	private float playerDuckTimer;

	private bool enabled = true;

	private bool activated;

	private Image sprite;

	private Entity bgSolidTiles;

	public WhiteBlock(EntityData data, Vector2 offset)
		: base(data.Position + offset, 48, safe: true)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = new Image(GFX.Game["objects/whiteblock"]));
		base.Depth = 8990;
		SurfaceSoundIndex = 27;
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if ((scene as Level).Session.HeartGem)
		{
			Disable();
		}
	}

	private void Disable()
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		enabled = false;
		sprite.Color = Color.White * 0.25f;
		Collidable = false;
	}

	private void Activate(Player player)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/04_cliffside/whiteblock_fallthru", base.Center);
		activated = true;
		Collidable = false;
		player.Depth = 10001;
		base.Depth = -9000;
		Level level = base.Scene as Level;
		Rectangle bounds = level.Bounds;
		Rectangle val = default(Rectangle);
		val = new Rectangle(bounds.Left / 8, level.Bounds.Y / 8, level.Bounds.Width / 8, level.Bounds.Height / 8);
		Rectangle tileBounds = level.Session.MapData.TileBounds;
		bool[,] array = new bool[val.Width, val.Height];
		// Port (PSP) RAM: Level.BgData is no longer kept (it cost ~300 KB per chapter); read
		// the few needed background tiles directly from the room's Bg text on activation.
		for (int i = 0; i < val.Width; i++)
		{
			for (int j = 0; j < val.Height; j++)
			{
				array[i, j] = BgTileAt(level.Session.MapData, i + val.Left, j + val.Top) != '0';
			}
		}
		bounds = level.Bounds;
		float num = bounds.Left;
		bounds = level.Bounds;
		bgSolidTiles = new Solid(new Vector2(num, (float)bounds.Top), 1f, 1f, safe: true);
		bgSolidTiles.Collider = new Grid(8f, 8f, array);
		base.Scene.Add(bgSolidTiles);
	}

	private static char BgTileAt(MapData mapData, int tileX, int tileY)
	{
		System.Collections.Generic.List<LevelData> levels = mapData.Levels;
		for (int l = 0; l < levels.Count; l++)
		{
			LevelData ld = levels[l];
			Rectangle tb = ld.TileBounds;
			if (tileX < tb.Left || tileX >= tb.Right || tileY < tb.Top || tileY >= tb.Bottom)
			{
				continue;
			}
			int row = tileY - tb.Top;
			int col = tileX - tb.Left;
			string bg = ld.Bg;
			int r = 0;
			int c = 0;
			for (int i = 0; i < bg.Length; i++)
			{
				char ch = bg[i];
				if (ch == '\r' || ch == '\n')
				{
					if (ch == '\r' && i + 1 < bg.Length && bg[i + 1] == '\n')
					{
						i++;
					}
					r++;
					c = 0;
					if (r > row)
					{
						return '0';
					}
				}
				else
				{
					if (r == row && c == col)
					{
						return ch;
					}
					c++;
				}
			}
			return '0';
		}
		return '0';
	}

	public override void Update()
	{
		base.Update();
		if (!enabled)
		{
			return;
		}
		if (!activated)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (HasPlayerRider() && entity != null && entity.Ducking)
			{
				playerDuckTimer += Engine.DeltaTime;
				if (playerDuckTimer >= 3f)
				{
					Activate(entity);
				}
			}
			else
			{
				playerDuckTimer = 0f;
			}
			if ((base.Scene as Level).Session.HeartGem)
			{
				Disable();
			}
		}
		else if (base.Scene.Tracker.GetEntity<HeartGem>() == null)
		{
			Player entity2 = base.Scene.Tracker.GetEntity<Player>();
			if (entity2 != null)
			{
				Disable();
				entity2.Depth = 0;
				base.Scene.Remove(bgSolidTiles);
			}
		}
	}
}
