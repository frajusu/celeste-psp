namespace Monocle;

public class Tileset
{
	private MTexture[,] tiles;
	private int columns;
	private int rows;

	public MTexture Texture { get; private set; }

	public int TileWidth { get; private set; }

	public int TileHeight { get; private set; }

	// Port (PSP): tile subtextures are created on first access (Autotiler XML only reads the
	// tiles it references; creating every 8x8 subtexture of each tileset upfront was ~40% of
	// the boot autotiler cost and kept thousands of MTexture objects alive).
	public MTexture this[int x, int y]
	{
		get
		{
			MTexture t = tiles[x, y];
			if (t == null)
			{
				t = new MTexture(Texture, x * TileWidth, y * TileHeight, TileWidth, TileHeight);
				tiles[x, y] = t;
			}
			return t;
		}
	}

	public MTexture this[int index]
	{
		get
		{
			if (index < 0)
			{
				return null;
			}
			return this[index % columns, index / columns];
		}
	}

	public Tileset(MTexture texture, int tileWidth, int tileHeight)
	{
		Texture = texture;
		TileWidth = tileWidth;
		TileHeight = tileHeight;
		columns = Texture.Width / tileWidth;
		rows = Texture.Height / tileHeight;
		tiles = new MTexture[columns, rows];
	}
}
