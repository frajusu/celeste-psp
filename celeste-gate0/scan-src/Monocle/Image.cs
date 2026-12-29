using Microsoft.Xna.Framework;

namespace Monocle;

public class Image : GraphicsComponent
{
	public MTexture Texture;

	public bool TEST;

	public virtual float Width => Texture.Width;

	public virtual float Height => Texture.Height;

	public Image(MTexture texture)
		: base(active: false)
	{
		Texture = texture;
	}

	internal Image(MTexture texture, bool active)
		: base(active)
	{
		Texture = texture;
	}

	public override void Render()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		if (Texture != null)
		{
			Texture.Draw(base.RenderPosition, Origin, Color, Scale, Rotation, Effects);
		}
	}

	public Image SetOrigin(float x, float y)
	{
		Origin.X = x;
		Origin.Y = y;
		return this;
	}

	public Image CenterOrigin()
	{
		Origin.X = Width / 2f;
		Origin.Y = Height / 2f;
		return this;
	}

	public Image JustifyOrigin(Vector2 at)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		Origin.X = Width * at.X;
		Origin.Y = Height * at.Y;
		return this;
	}

	public Image JustifyOrigin(float x, float y)
	{
		Origin.X = Width * x;
		Origin.Y = Height * y;
		return this;
	}

	public Image SetColor(Color color)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		Color = color;
		return this;
	}
}
