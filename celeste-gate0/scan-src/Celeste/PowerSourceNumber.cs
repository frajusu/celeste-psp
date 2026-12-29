using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PowerSourceNumber : Entity
{
	private readonly Image image;

	private readonly Image glow;

	private float ease;

	private float timer;

	private bool gotKey;

	public PowerSourceNumber(Vector2 position, int index, bool gotCollectables)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Depth = -10010;
		Add(image = new Image(GFX.Game["scenery/powersource_numbers/1"]));
		Add(glow = new Image(GFX.Game["scenery/powersource_numbers/1_glow"]));
		glow.Color = Color.Transparent;
		gotKey = gotCollectables;
	}

	public override void Update()
	{
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if ((base.Scene as Level).Session.GetFlag("disable_lightning") && !gotKey)
		{
			timer += Engine.DeltaTime;
			ease = Calc.Approach(ease, 1f, Engine.DeltaTime * 4f);
			glow.Color = Color.White * ease * Calc.SineMap(timer * 2f, 0.5f, 0.9f);
		}
	}
}
