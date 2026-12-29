using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class HiresRenderer : Renderer
{
	public static VirtualRenderTarget Buffer => Celeste.HudTarget;

	public static bool DrawToBuffer
	{
		get
		{
			if (Buffer != null)
			{
				if (Engine.ViewWidth >= 1920)
				{
					return Engine.ViewHeight < 1080;
				}
				return true;
			}
			return false;
		}
	}

	public static void BeginRender(BlendState blend = null, SamplerState sampler = null)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		if (blend == null)
		{
			blend = BlendState.AlphaBlend;
		}
		if (sampler == null)
		{
			sampler = SamplerState.LinearClamp;
		}
		Matrix val = (DrawToBuffer ? Matrix.Identity : Engine.ScreenMatrix);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, blend, sampler, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, val);
	}

	public static void EndRender()
	{
		Draw.SpriteBatch.End();
	}

	public override void BeforeRender(Scene scene)
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		if (DrawToBuffer)
		{
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)Buffer);
			Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
			RenderContent(scene);
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		if (DrawToBuffer)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, Engine.ScreenMatrix);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)Buffer, new Vector2(-1f, -1f), Color.White);
			Draw.SpriteBatch.End();
		}
		else
		{
			RenderContent(scene);
		}
	}

	public virtual void RenderContent(Scene scene)
	{
	}
}
