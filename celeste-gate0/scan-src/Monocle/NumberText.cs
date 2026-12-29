using System;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class NumberText : GraphicsComponent
{
	private SpriteFont font;

	private int value;

	private string prefix;

	private string drawString;

	private bool centered;

	public Action<int> OnValueUpdate;

	public int Value
	{
		get
		{
			return value;
		}
		set
		{
			if (this.value != value)
			{
				int obj = this.value;
				this.value = value;
				UpdateString();
				if (OnValueUpdate != null)
				{
					OnValueUpdate(obj);
				}
			}
		}
	}

	public float Width => font.MeasureString(drawString).X;

	public float Height => font.MeasureString(drawString).Y;

	public NumberText(SpriteFont font, string prefix, int value, bool centered = false)
		: base(active: false)
	{
		this.font = font;
		this.prefix = prefix;
		this.value = value;
		this.centered = centered;
		UpdateString();
	}

	public void UpdateString()
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		drawString = prefix + value;
		if (centered)
		{
			Origin = (font.MeasureString(drawString) / 2f).FloorVec();
		}
	}

	public override void Render()
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.DrawString(font, drawString, base.RenderPosition, Color, Rotation, Origin, Scale, Effects, 0f);
	}
}
