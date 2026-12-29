using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SummitCloud : Entity
{
	private Image image;

	private float diff;

	private Vector2 RenderPosition
	{
		get
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_006d: Unknown result type (might be due to invalid IL or missing references)
			Vector2 val = (base.Scene as Level).Camera.Position + new Vector2(160f, 90f);
			Vector2 val2 = Position + new Vector2(128f, 64f) / 2f - val;
			return Position + val2 * (0.1f + diff);
		}
	}

	public SummitCloud(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -10550;
		diff = Calc.Random.Range(0.1f, 0.2f);
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("scenery/summitclouds/cloud");
		image = new Image(Calc.Random.Choose(atlasSubtextures));
		image.CenterOrigin();
		image.Scale.X = Calc.Random.Choose(-1, 1);
		Add(image);
		SineWave sineWave = new SineWave(Calc.Random.Range(0.05f, 0.15f));
		sineWave.Randomize();
		sineWave.OnUpdate = delegate(float f)
		{
			image.Y = f * 8f;
		};
		Add(sineWave);
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = RenderPosition;
		base.Render();
		Position = position;
	}
}
