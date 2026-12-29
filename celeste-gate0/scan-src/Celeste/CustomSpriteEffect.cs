using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Celeste;

public class CustomSpriteEffect : Effect
{
	private EffectParameter matrixParam;

	public CustomSpriteEffect(Effect effect)
		: base(effect)
	{
		matrixParam = base.Parameters["MatrixTransform"];
	}

	protected override void OnApply()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		Viewport viewport = ((GraphicsResource)this).GraphicsDevice.Viewport;
		Matrix val = Matrix.CreateOrthographicOffCenter(0f, (float)viewport.Width, (float)viewport.Height, 0f, 0f, 1f);
		Matrix val2 = Matrix.CreateTranslation(-0.5f, -0.5f, 0f);
		matrixParam.SetValue(val2 * val);
		base.OnApply();
	}
}
