using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BridgeFixed : Solid
{
	public BridgeFixed(EntityData data, Vector2 offset)
		: base(data.Position + offset, data.Width, 8f, safe: true)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = GFX.Game["scenery/bridge_fixed"];
		Rectangle val = default(Rectangle);
		for (int i = 0; (float)i < base.Width; i += mTexture.Width)
		{
			val = new Rectangle(0, 0, mTexture.Width, mTexture.Height);
			if ((float)(i + val.Width) > base.Width)
			{
				val.Width = (int)base.Width - i;
			}
			Add(new Image(mTexture)
			{
				Position = new Vector2((float)i, -8f)
			});
		}
	}
}
