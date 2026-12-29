using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BackgroundTiles : Entity
{
	public TileGrid Tiles;

	public BackgroundTiles(Vector2 position, VirtualMap<char> data)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Tag = Tags.Global;
		Tiles = GFX.BGAutotiler.GenerateMap(data, paddingIgnoreOutOfLevel: false).TileGrid;
		Tiles.VisualExtend = 1;
		Add(Tiles);
		base.Depth = 10000;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		Tiles.ClipCamera = SceneAs<Level>().Camera;
	}
}
