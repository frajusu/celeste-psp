using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class BackdropRenderer : Renderer
{
	public Matrix Matrix = Matrix.Identity;

	public List<Backdrop> Backdrops = new List<Backdrop>();

	public float Fade;

	public Color FadeColor = Color.Black;

	private bool usingSpritebatch;

	public override void BeforeRender(Scene scene)
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			backdrop.BeforeRender(scene);
		}
	}

	public override void Update(Scene scene)
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			backdrop.Update(scene);
		}
	}

	public void Ended(Scene scene)
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			backdrop.Ended(scene);
		}
	}

	public T Get<T>() where T : class
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			if (backdrop is T)
			{
				return backdrop as T;
			}
		}
		return null;
	}

	public IEnumerable<T> GetEach<T>() where T : class
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			if (backdrop is T)
			{
				yield return backdrop as T;
			}
		}
	}

	public IEnumerable<T> GetEach<T>(string tag) where T : class
	{
		foreach (Backdrop backdrop in Backdrops)
		{
			if (backdrop is T && backdrop.Tags.Contains(tag))
			{
				yield return backdrop as T;
			}
		}
	}

	public void StartSpritebatch(BlendState blendState)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		if (!usingSpritebatch)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, blendState, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, (Effect)null, Matrix);
		}
		usingSpritebatch = true;
	}

	public void EndSpritebatch()
	{
		if (usingSpritebatch)
		{
			Draw.SpriteBatch.End();
		}
		usingSpritebatch = false;
	}

	public override void Render(Scene scene)
	{
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		BlendState val = BlendState.AlphaBlend;
		foreach (Backdrop backdrop in Backdrops)
		{
			if (backdrop.Visible)
			{
				if (backdrop is Parallax && (backdrop as Parallax).BlendState != val)
				{
					EndSpritebatch();
					val = (backdrop as Parallax).BlendState;
				}
				if (backdrop.UseSpritebatch && !usingSpritebatch)
				{
					StartSpritebatch(val);
				}
				if (!backdrop.UseSpritebatch && usingSpritebatch)
				{
					EndSpritebatch();
				}
				backdrop.Render(scene);
			}
		}
		if (Fade > 0f)
		{
			Draw.Rect(-10f, -10f, 340f, 200f, FadeColor * Fade);
		}
		EndSpritebatch();
	}

	public void Remove<T>() where T : Backdrop
	{
		for (int num = Backdrops.Count - 1; num >= 0; num--)
		{
			if (Backdrops[num].GetType() == typeof(T))
			{
				Backdrops.RemoveAt(num);
			}
		}
	}
}
