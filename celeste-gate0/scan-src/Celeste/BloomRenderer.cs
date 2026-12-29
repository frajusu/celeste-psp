using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class BloomRenderer : Renderer
{
	public float Strength = 1f;

	public float Base;

	private MTexture gradient;

	public static readonly BlendState BlurredScreenToMask = new BlendState
	{
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)1,
		ColorBlendFunction = (BlendFunction)0,
		AlphaSourceBlend = (Blend)1,
		AlphaDestinationBlend = (Blend)0,
		AlphaBlendFunction = (BlendFunction)0
	};

	public static readonly BlendState AdditiveMaskToScreen = new BlendState
	{
		ColorSourceBlend = (Blend)4,
		ColorDestinationBlend = (Blend)0,
		ColorBlendFunction = (BlendFunction)0,
		AlphaSourceBlend = (Blend)1,
		AlphaDestinationBlend = (Blend)0,
		AlphaBlendFunction = (BlendFunction)0
	};

	public static readonly BlendState CutoutBlendstate = new BlendState
	{
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		AlphaSourceBlend = (Blend)0,
		AlphaDestinationBlend = (Blend)0,
		ColorBlendFunction = (BlendFunction)3,
		AlphaBlendFunction = (BlendFunction)3
	};

	public BloomRenderer()
	{
		gradient = GFX.Game["util/bloomgradient"];
	}

	public void Apply(VirtualRenderTarget target, Scene scene)
	{
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0301: Unknown result type (might be due to invalid IL or missing references)
		//IL_032b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0330: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_039d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_0293: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): no bloom pass (two extra render targets do not fit in the 2 MB of video
		// memory and the blur shaders are not available); the level is drawn without bloom.
		return;
		if (!(Strength > 0f))
		{
			return;
		}
		VirtualRenderTarget tempA = GameplayBuffers.TempA;
		Texture2D val = GaussianBlur.Blur((Texture2D)(object)(RenderTarget2D)target, GameplayBuffers.TempA, GameplayBuffers.TempB);
		List<Component> components = scene.Tracker.GetComponents<BloomPoint>();
		List<Component> components2 = scene.Tracker.GetComponents<EffectCutout>();
		((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)tempA);
		((Game)Engine.Instance).GraphicsDevice.Clear(Color.Transparent);
		if (Base < 1f)
		{
			Camera camera = (scene as Level).Camera;
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, (Effect)null, camera.Matrix);
			float num = 1f / (float)gradient.Width;
			foreach (Component item in components)
			{
				BloomPoint bloomPoint = item as BloomPoint;
				if (bloomPoint.Visible && !(bloomPoint.Radius <= 0f) && !(bloomPoint.Alpha <= 0f))
				{
					gradient.DrawCentered(bloomPoint.Entity.Position + bloomPoint.Position, Color.White * bloomPoint.Alpha, bloomPoint.Radius * 2f * num);
				}
			}
			foreach (CustomBloom component in scene.Tracker.GetComponents<CustomBloom>())
			{
				if (component.Visible && component.OnRenderBloom != null)
				{
					component.OnRenderBloom();
				}
			}
			foreach (Entity entity in scene.Tracker.GetEntities<SeekerBarrier>())
			{
				Draw.Rect(entity.Collider, Color.White);
			}
			Draw.SpriteBatch.End();
			if (components2.Count > 0)
			{
				Draw.SpriteBatch.Begin((SpriteSortMode)0, CutoutBlendstate, SamplerState.PointClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, camera.Matrix);
				foreach (Component item2 in components2)
				{
					EffectCutout effectCutout = item2 as EffectCutout;
					if (effectCutout.Visible)
					{
						Draw.Rect(effectCutout.Left, effectCutout.Top, effectCutout.Right - effectCutout.Left, effectCutout.Bottom - effectCutout.Top, Color.White * (1f - effectCutout.Alpha));
					}
				}
				Draw.SpriteBatch.End();
			}
		}
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend);
		Draw.Rect(-10f, -10f, 340f, 200f, Color.White * Base);
		Draw.SpriteBatch.End();
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlurredScreenToMask);
		Draw.SpriteBatch.Draw(val, Vector2.Zero, Color.White);
		Draw.SpriteBatch.End();
		((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)target);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, AdditiveMaskToScreen);
		for (int i = 0; (float)i < Strength; i++)
		{
			float num2 = (((float)i < Strength - 1f) ? 1f : (Strength - (float)i));
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)tempA, Vector2.Zero, Color.White * num2);
		}
		Draw.SpriteBatch.End();
	}
}
