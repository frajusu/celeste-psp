using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class CoverupWall : Entity
{
	private char fillTile;

	private TileGrid tiles;

	private EffectCutout cutout;

	public CoverupWall(Vector2 position, char tile, float width, float height)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		fillTile = tile;
		base.Depth = -13000;
		base.Collider = new Hitbox(width, height);
		Add(cutout = new EffectCutout());
	}

	public CoverupWall(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Char("tiletype", '3'), data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		int tilesX = (int)base.Width / 8;
		int tilesY = (int)base.Height / 8;
		Level level = SceneAs<Level>();
		Rectangle tileBounds = level.Session.MapData.TileBounds;
		VirtualMap<char> solidsData = level.SolidsData;
		int x = (int)base.X / 8 - tileBounds.Left;
		int y = (int)base.Y / 8 - tileBounds.Top;
		Add(tiles = GFX.FGAutotiler.GenerateOverlay(fillTile, x, y, tilesX, tilesY, solidsData).TileGrid);
		Add(new TileInterceptor(tiles, highPriority: false));
	}
}
