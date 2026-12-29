using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class TileGrid : Component
{
	public Vector2 Position;

	public Color Color = Color.White;

	public int VisualExtend;

	public VirtualMap<MTexture> Tiles;

	public Camera ClipCamera;

	public float Alpha = 1f;

	// Port (PSP): cached descriptors of the non-empty tiles for the native bulk draw
	// (mgrt_sb_draw_tiles). Built lazily on first render and invalidated by the TileGrid
	// mutators; falls back to the per-tile loop if the grid mixes VirtualTextures.
	// Compact format: 3 ushorts per tile (gridX, gridY, uvIndex) into fastUvs (4 floats per
	// unique MTexture). Cuts the chapter-wide solid grid cache from ~700 KB to ~180 KB.
	private ushort[] fastTiles;
	private float[] fastUvs;
	private int fastCount;
	private Texture2D fastTexture;
	private bool fastSameTexture = true;
	private bool fastDirty = true;
	private VirtualMap<MTexture> fastMapRef;
	private int fastMapVersion = -1;
	// Port (PSP) perf: native compiled tile layer (page resolution done once at build time).
	private int fastLayer = -1;

	public int TileWidth { get; private set; }

	public int TileHeight { get; private set; }

	public int TilesX => Tiles.Columns;

	public int TilesY => Tiles.Rows;

	public TileGrid(int tileWidth, int tileHeight, int tilesX, int tilesY)
		: base(active: false, visible: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		TileWidth = tileWidth;
		TileHeight = tileHeight;
		Tiles = new VirtualMap<MTexture>(tilesX, tilesY);
	}

	public void Populate(Tileset tileset, int[,] tiles, int offsetX = 0, int offsetY = 0)
	{
		fastDirty = true;
		for (int i = 0; i < tiles.GetLength(0) && i + offsetX < TilesX; i++)
		{
			for (int j = 0; j < tiles.GetLength(1) && j + offsetY < TilesY; j++)
			{
				Tiles[i + offsetX, j + offsetY] = tileset[tiles[i, j]];
			}
		}
	}

	public void Overlay(Tileset tileset, int[,] tiles, int offsetX = 0, int offsetY = 0)
	{
		fastDirty = true;
		for (int i = 0; i < tiles.GetLength(0) && i + offsetX < TilesX; i++)
		{
			for (int j = 0; j < tiles.GetLength(1) && j + offsetY < TilesY; j++)
			{
				if (tiles[i, j] >= 0)
				{
					Tiles[i + offsetX, j + offsetY] = tileset[tiles[i, j]];
				}
			}
		}
	}

	public void Extend(int left, int right, int up, int down)
	{
		fastDirty = true;
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		Position -= new Vector2((float)(left * TileWidth), (float)(up * TileHeight));
		int num = TilesX + left + right;
		int num2 = TilesY + up + down;
		if (num <= 0 || num2 <= 0)
		{
			Tiles = new VirtualMap<MTexture>(0, 0);
			return;
		}
		VirtualMap<MTexture> virtualMap = new VirtualMap<MTexture>(num, num2);
		for (int i = 0; i < TilesX; i++)
		{
			for (int j = 0; j < TilesY; j++)
			{
				int num3 = i + left;
				int num4 = j + up;
				if (num3 >= 0 && num3 < num && num4 >= 0 && num4 < num2)
				{
					virtualMap[num3, num4] = Tiles[i, j];
				}
			}
		}
		for (int k = 0; k < left; k++)
		{
			for (int l = 0; l < num2; l++)
			{
				virtualMap[k, l] = Tiles[0, Calc.Clamp(l - up, 0, TilesY - 1)];
			}
		}
		for (int m = num - right; m < num; m++)
		{
			for (int n = 0; n < num2; n++)
			{
				virtualMap[m, n] = Tiles[TilesX - 1, Calc.Clamp(n - up, 0, TilesY - 1)];
			}
		}
		for (int num5 = 0; num5 < up; num5++)
		{
			for (int num6 = 0; num6 < num; num6++)
			{
				virtualMap[num6, num5] = Tiles[Calc.Clamp(num6 - left, 0, TilesX - 1), 0];
			}
		}
		for (int num7 = num2 - down; num7 < num2; num7++)
		{
			for (int num8 = 0; num8 < num; num8++)
			{
				virtualMap[num8, num7] = Tiles[Calc.Clamp(num8 - left, 0, TilesX - 1), TilesY - 1];
			}
		}
		Tiles = virtualMap;
	}

	public void FillRect(int x, int y, int columns, int rows, MTexture tile)
	{
		fastDirty = true;
		int num = Math.Max(0, x);
		int num2 = Math.Max(0, y);
		int num3 = Math.Min(TilesX, x + columns);
		int num4 = Math.Min(TilesY, y + rows);
		for (int i = num; i < num3; i++)
		{
			for (int j = num2; j < num4; j++)
			{
				Tiles[i, j] = tile;
			}
		}
	}

	public void Clear()
	{
		fastDirty = true;
		for (int i = 0; i < TilesX; i++)
		{
			for (int j = 0; j < TilesY; j++)
			{
				Tiles[i, j] = null;
			}
		}
	}

	private void BuildFastTiles()
	{
		fastDirty = false;
		if (fastLayer >= 0)
		{
			Native.mgrt_tiles_free(fastLayer);
			fastLayer = -1;
		}
		fastTiles = null;
		fastUvs = null;
		fastCount = 0;
		fastTexture = null;
		fastSameTexture = true;
		int cols = Tiles.Columns;
		int rows = Tiles.Rows;
		if (cols <= 0 || rows <= 0)
		{
			return;
		}
		int segSize = VirtualMap<MTexture>.SegmentSize;
		int sxCount = (cols + segSize - 1) / segSize;
		int syCount = (rows + segSize - 1) / segSize;
		VirtualTexture vt = null;
		int total = 0;
		for (int sx = 0; sx < sxCount; sx++)
		{
			int bx = sx * segSize;
			int nx = Math.Min(segSize, cols - bx);
			for (int sy = 0; sy < syCount; sy++)
			{
				MTexture[,] seg = Tiles.GetSegment(sx, sy);
				if (seg == null)
				{
					continue;
				}
				int by = sy * segSize;
				int ny = Math.Min(segSize, rows - by);
				for (int lx = 0; lx < nx; lx++)
				{
					for (int ly = 0; ly < ny; ly++)
					{
						MTexture t = seg[lx, ly];
						if (t == null)
						{
							continue;
						}
						total++;
						if (vt == null)
						{
							vt = t.Texture;
						}
						else if (!object.ReferenceEquals(t.Texture, vt))
						{
							fastSameTexture = false;
						}
					}
				}
			}
		}
		if (total == 0 || !fastSameTexture || vt == null)
		{
			return;
		}
		Texture2D tex = vt.Texture;
		if (tex == null)
		{
			fastSameTexture = false;
			return;
		}
		ushort[] buf = new ushort[total * 3];
		System.Collections.Generic.Dictionary<MTexture, int> uniqueMap = new System.Collections.Generic.Dictionary<MTexture, int>();
		System.Collections.Generic.List<MTexture> unique = new System.Collections.Generic.List<MTexture>();
		int n = 0;
		for (int sx = 0; sx < sxCount; sx++)
		{
			int bx = sx * segSize;
			int nx = Math.Min(segSize, cols - bx);
			for (int sy = 0; sy < syCount; sy++)
			{
				MTexture[,] seg = Tiles.GetSegment(sx, sy);
				if (seg == null)
				{
					continue;
				}
				int by = sy * segSize;
				int ny = Math.Min(segSize, rows - by);
				for (int lx = 0; lx < nx; lx++)
				{
					for (int ly = 0; ly < ny; ly++)
					{
						MTexture t = seg[lx, ly];
						if (t == null)
						{
							continue;
						}
						int id;
						if (!uniqueMap.TryGetValue(t, out id))
						{
							id = unique.Count;
							uniqueMap.Add(t, id);
							unique.Add(t);
						}
						int bi = n * 3;
						buf[bi] = (ushort)(bx + lx);
						buf[bi + 1] = (ushort)(by + ly);
						buf[bi + 2] = (ushort)id;
						n++;
					}
				}
			}
		}
		float[] uvs = new float[unique.Count * 4];
		for (int k = 0; k < unique.Count; k++)
		{
			MTexture t = unique[k];
			uvs[k * 4] = t.LeftUV;
			uvs[k * 4 + 1] = t.TopUV;
			uvs[k * 4 + 2] = t.RightUV;
			uvs[k * 4 + 3] = t.BottomUV;
		}
		// Port (PSP): order the tiles by grid row (counting sort) so the native bulk draw can
		// binary-search the visible rows instead of scanning the whole chapter every frame.
		if (n > 1 && rows > 1)
		{
			int[] rowStart = new int[rows + 1];
			for (int k = 0; k < n; k++)
			{
				rowStart[buf[k * 3 + 1] + 1]++;
			}
			for (int y = 0; y < rows; y++)
			{
				rowStart[y + 1] += rowStart[y];
			}
			ushort[] sorted = new ushort[n * 3];
			for (int k = 0; k < n; k++)
			{
				int gy = buf[k * 3 + 1];
				int pos = rowStart[gy]++;
				sorted[pos * 3] = buf[k * 3];
				sorted[pos * 3 + 1] = (ushort)gy;
				sorted[pos * 3 + 2] = buf[k * 3 + 2];
			}
			buf = sorted;
		}
		fastTexture = tex;
		fastTiles = buf;
		fastUvs = uvs;
		fastCount = n;
		// Port (PSP) perf: compile the tile list into the native page-resolved layer; once compiled
		// the C# arrays are no longer needed (frees ~0.1 MB of managed memory for the two grids).
		fastLayer = Native.mgrt_tiles_compile(tex.Handle, buf, uvs, n);
		if (fastLayer >= 0)
		{
			fastTiles = null;
			fastUvs = null;
		}
	}

	// Port (PSP) RAM: bake the compact native tile cache eagerly and release the chapter-wide
	// VirtualMap<MTexture> segments (50x50 refs each, ~500 KB for SolidTiles). Only safe when
	// the grid will not be mutated again (LevelLoader calls it after all overlays).
	public void Freeze()
	{
		if (fastDirty || !object.ReferenceEquals(Tiles, fastMapRef) || (Tiles != null && Tiles.Version != fastMapVersion))
		{
			fastMapRef = Tiles;
			fastMapVersion = Tiles.Version;
			BuildFastTiles();
		}
		if (Tiles != null && fastSameTexture && fastTiles != null && fastTexture != null)
		{
			int cols = Tiles.Columns;
			int rows = Tiles.Rows;
			VirtualMap<MTexture> empty = new VirtualMap<MTexture>(cols, rows);
			Tiles = empty;
			fastMapRef = empty;
			fastMapVersion = empty.Version;
			fastDirty = false;
		}
	}
	public Rectangle GetClippedRenderTiles()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = base.Entity.Position + Position;
		int val2;
		int val3;
		int val4;
		int val5;
		if (ClipCamera == null)
		{
			val2 = -VisualExtend;
			val3 = -VisualExtend;
			val4 = TilesX + VisualExtend;
			val5 = TilesY + VisualExtend;
		}
		else
		{
			Camera clipCamera = ClipCamera;
			val2 = (int)Math.Max(0.0, Math.Floor((clipCamera.Left - val.X) / (float)TileWidth) - (double)VisualExtend);
			val3 = (int)Math.Max(0.0, Math.Floor((clipCamera.Top - val.Y) / (float)TileHeight) - (double)VisualExtend);
			val4 = (int)Math.Min(TilesX, Math.Ceiling((clipCamera.Right - val.X) / (float)TileWidth) + (double)VisualExtend);
			val5 = (int)Math.Min(TilesY, Math.Ceiling((clipCamera.Bottom - val.Y) / (float)TileHeight) + (double)VisualExtend);
		}
		val2 = Math.Max(val2, 0);
		val3 = Math.Max(val3, 0);
		val4 = Math.Min(val4, TilesX);
		val5 = Math.Min(val5, TilesY);
		return new Rectangle(val2, val3, val4 - val2, val5 - val3);
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		RenderAt(base.Entity.Position + Position);
	}

	public void RenderAt(Vector2 position)
	{
		if (Alpha <= 0f)
		{
			return;
		}
		Rectangle clippedRenderTiles = GetClippedRenderTiles();
		if (clippedRenderTiles.Width <= 0 || clippedRenderTiles.Height <= 0)
		{
			return;
		}
		Color color = Color * Alpha;
		// Port (PSP): walk the VirtualMap in 50x50 segments instead of indexing Tiles[i, j]
		// per cell (two divisions + bounds per tile, ~1000 tiles/frame), and use the fast
		// unrotated MTexture draw path.
		int segSize = VirtualMap<MTexture>.SegmentSize;
		int sx0 = clippedRenderTiles.Left / segSize;
		int sx1 = (clippedRenderTiles.Right - 1) / segSize;
		int sy0 = clippedRenderTiles.Top / segSize;
		int sy1 = (clippedRenderTiles.Bottom - 1) / segSize;
		float tw = (float)TileWidth;
		float th = (float)TileHeight;
		float px0 = position.X;
		float py0 = position.Y;
		if (fastDirty || !object.ReferenceEquals(Tiles, fastMapRef) || Tiles.Version != fastMapVersion)
		{
			fastMapRef = Tiles;
			fastMapVersion = Tiles.Version;
			BuildFastTiles();
		}
		if (fastSameTexture && fastCount > 0 && fastTexture != null && (fastLayer >= 0 || fastTiles != null))
		{
			if (fastLayer >= 0)
			{
				if (Native.mgrt_sb_draw_tiles_compiled(fastLayer, px0, py0, tw, th,
					px0 + (float)clippedRenderTiles.Left * tw, py0 + (float)clippedRenderTiles.Top * th,
					px0 + (float)clippedRenderTiles.Right * tw, py0 + (float)clippedRenderTiles.Bottom * th, color.PackedValue) != 0)
				{
					return;
				}
			}
			if (fastTiles != null)
			{
				Draw.SpriteBatch.MgrtDrawTiles(fastTexture, fastTiles, fastUvs, fastCount, px0, py0, tw, th,
					px0 + (float)clippedRenderTiles.Left * tw, py0 + (float)clippedRenderTiles.Top * th,
					px0 + (float)clippedRenderTiles.Right * tw, py0 + (float)clippedRenderTiles.Bottom * th, color);
				return;
			}
		}
		for (int sx = sx0; sx <= sx1; sx++)
		{
			int bx = sx * segSize;
			int lx0 = Math.Max(clippedRenderTiles.Left, bx) - bx;
			int lx1 = Math.Min(clippedRenderTiles.Right, bx + segSize) - bx;
			for (int sy = sy0; sy <= sy1; sy++)
			{
				MTexture[,] seg = Tiles.GetSegment(sx, sy);
				if (seg == null)
				{
					continue;
				}
				int by = sy * segSize;
				int ly0 = Math.Max(clippedRenderTiles.Top, by) - by;
				int ly1 = Math.Min(clippedRenderTiles.Bottom, by + segSize) - by;
				for (int lx = lx0; lx < lx1; lx++)
				{
					float x = px0 + (float)(bx + lx) * tw;
					float y = py0 + (float)(by + ly0) * th;
					for (int ly = ly0; ly < ly1; ly++)
					{
						MTexture tile = seg[lx, ly];
						if (tile != null)
						{
							tile.DrawFast(x, y, color);
						}
						y += th;
					}
				}
			}
		}
	}
}
