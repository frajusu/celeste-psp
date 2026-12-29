using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ForegroundDebris : Entity
{
	private Vector2 start;

	private float parallax;

	public ForegroundDebris(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		start = Position;
		base.Depth = -999900;
		string key = "scenery/fgdebris/" + Calc.Random.Choose("rock_a", "rock_b");
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(key);
		atlasSubtextures.Reverse();
		foreach (MTexture item in atlasSubtextures)
		{
			Image img = new Image(item);
			img.CenterOrigin();
			Add(img);
			SineWave sine = new SineWave(0.4f);
			sine.Randomize();
			sine.OnUpdate = delegate
			{
				img.Y = sine.Value * 2f;
			};
			Add(sine);
		}
		parallax = 0.05f + Calc.Random.NextFloat(0.08f);
	}

	public ForegroundDebris(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Render()
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = SceneAs<Level>().Camera.Position + new Vector2(320f, 180f) / 2f - start;
		Vector2 position = Position;
		Position -= val * parallax;
		base.Render();
		Position = position;
	}
}
