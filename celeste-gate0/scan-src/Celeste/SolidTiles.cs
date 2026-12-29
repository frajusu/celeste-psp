using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class SolidTiles : Solid
{
	public TileGrid Tiles;

	public AnimatedTiles AnimatedTiles;

	public Grid Grid;

	private VirtualMap<char> tileTypes;

	public SolidTiles(Vector2 position, VirtualMap<char> data)
		: base(position, 0f, 0f, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.Global;
		base.Depth = -10000;
		tileTypes = data;
		EnableAssistModeChecks = false;
		AllowStaticMovers = false;
		base.Collider = (Grid = new Grid(data.Columns, data.Rows, 8f, 8f));
		// Port (PSP): walk the 50x50 VirtualMap segments directly instead of indexing the map per
		// cell (division + bounds on every cell); same walk as the old segment loop.
		int cols0 = data.Columns;
		int rows0 = data.Rows;
		for (int sx = 0; sx * 50 < cols0; sx++)
		{
			for (int sy = 0; sy * 50 < rows0; sy++)
			{
				char[,] seg = data.GetSegment(sx, sy);
				if (seg == null)
				{
					continue;
				}
				int x0 = sx * 50;
				int y0 = sy * 50;
				int nx = Math.Min(50, cols0 - x0);
				int ny = Math.Min(50, rows0 - y0);
				bool[,] gseg = null;
				for (int lx = 0; lx < nx; lx++)
				{
					for (int ly = 0; ly < ny; ly++)
					{
						if (seg[lx, ly] != '0')
						{
							if (gseg == null) gseg = Grid.Data.GetOrCreateSegment(sx, sy);
							gseg[lx, ly] = true;
						}
					}
				}
			}
		}
		Autotiler.Generated generated = GFX.FGAutotiler.GenerateMap(data, paddingIgnoreOutOfLevel: true);
		Tiles = generated.TileGrid;
		Tiles.VisualExtend = 1;
		Add(Tiles);
		Add(AnimatedTiles = generated.SpriteOverlay);
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		Tiles.ClipCamera = SceneAs<Level>().Camera;
		AnimatedTiles.ClipCamera = Tiles.ClipCamera;
	}

	private int CoreTileSurfaceIndex()
	{
		Level level = base.Scene as Level;
		if (level.CoreMode == Session.CoreModes.Hot)
		{
			return 37;
		}
		if (level.CoreMode == Session.CoreModes.Cold)
		{
			return 36;
		}
		return 3;
	}

	private int SurfaceSoundIndexAt(Vector2 readPosition)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		int num = (int)((readPosition.X - base.X) / 8f);
		int num2 = (int)((readPosition.Y - base.Y) / 8f);
		if (num >= 0 && num2 >= 0 && num < Grid.CellsX && num2 < Grid.CellsY)
		{
			char c = tileTypes[num, num2];
			switch (c)
			{
			case 'k':
				return CoreTileSurfaceIndex();
			default:
				if (SurfaceIndex.TileToIndex.ContainsKey(c))
				{
					return SurfaceIndex.TileToIndex[c];
				}
				break;
			case '0':
				break;
			}
		}
		return -1;
	}

	public override int GetWallSoundIndex(Player player, int side)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		int num = SurfaceSoundIndexAt(player.Center + Vector2.UnitX * (float)side * 8f);
		if (num < 0)
		{
			num = SurfaceSoundIndexAt(player.Center + new Vector2((float)(side * 8), -6f));
		}
		if (num < 0)
		{
			num = SurfaceSoundIndexAt(player.Center + new Vector2((float)(side * 8), 6f));
		}
		return num;
	}

	public override int GetStepSoundIndex(Entity entity)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		int num = SurfaceSoundIndexAt(entity.BottomCenter + Vector2.UnitY * 4f);
		if (num == -1)
		{
			num = SurfaceSoundIndexAt(entity.BottomLeft + Vector2.UnitY * 4f);
		}
		if (num == -1)
		{
			num = SurfaceSoundIndexAt(entity.BottomRight + Vector2.UnitY * 4f);
		}
		return num;
	}

	public override int GetLandSoundIndex(Entity entity)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		int num = SurfaceSoundIndexAt(entity.BottomCenter + Vector2.UnitY * 4f);
		if (num == -1)
		{
			num = SurfaceSoundIndexAt(entity.BottomLeft + Vector2.UnitY * 4f);
		}
		if (num == -1)
		{
			num = SurfaceSoundIndexAt(entity.BottomRight + Vector2.UnitY * 4f);
		}
		return num;
	}
}
