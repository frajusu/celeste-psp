using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class AreaCompleteTitle : Entity
{
	public class Letter
	{
		public string Value;

		public Vector2 Position;

		public Color Color = Color.White;

		public Color Shadow = Color.Black;

		private float delay;

		private float ease;

		private Vector2 scale;

		private SimpleCurve curve;

		public Letter(int index, string value, Vector2 position)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_003f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0065: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			Value = value;
			Position = position;
			delay = 0.2f + (float)index * 0.02f;
			curve = new SimpleCurve(position + Vector2.UnitY * 60f, position, position - Vector2.UnitY * 100f);
			scale = new Vector2(0.75f, 1.5f);
		}

		public void Update()
		{
			//IL_00be: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
			scale.X = Calc.Approach(scale.X, 1f, 3f * Engine.DeltaTime);
			scale.Y = Calc.Approach(scale.Y, 1f, 3f * Engine.DeltaTime);
			if (delay > 0f)
			{
				delay -= Engine.DeltaTime;
			}
			else if (ease < 1f)
			{
				ease += 4f * Engine.DeltaTime;
				if (ease >= 1f)
				{
					ease = 1f;
					scale = new Vector2(1.5f, 0.75f);
				}
			}
		}

		public void Render(Vector2 offset, float scale, float alphaMultiplier)
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_0047: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_008a: Unknown result type (might be due to invalid IL or missing references)
			//IL_008b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0095: Unknown result type (might be due to invalid IL or missing references)
			//IL_009b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_006c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0071: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			if (ease > 0f)
			{
				Vector2 val = offset + curve.GetPoint(ease);
				float num = Calc.LerpClamp(0f, 1f, ease * 3f) * alphaMultiplier;
				Vector2 val2 = this.scale * scale;
				if (num < 1f)
				{
					ActiveFont.Draw(Value, val, new Vector2(0.5f, 1f), val2, Color * num);
					return;
				}
				ActiveFont.Draw(Value, val + Vector2.UnitY * 3.5f * scale, new Vector2(0.5f, 1f), val2, Shadow);
				ActiveFont.DrawOutline(Value, val, new Vector2(0.5f, 1f), val2, Color, 2f, Shadow);
			}
		}
	}

	public float Alpha = 1f;

	private Vector2 origin;

	private List<Letter> letters = new List<Letter>();

	private float rectangleEase;

	private float scale;

	public AreaCompleteTitle(Vector2 origin, string text, float scale, bool rainbow = false)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		this.origin = origin;
		this.scale = scale;
		Vector2 val = ActiveFont.Measure(text) * scale;
		Vector2 val2 = origin + Vector2.UnitY * val.Y * 0.5f + Vector2.UnitX * val.X * -0.5f;
		for (int i = 0; i < text.Length; i++)
		{
			Vector2 val3 = ActiveFont.Measure(text[i].ToString()) * scale;
			if (text[i] != ' ')
			{
				Letter letter = new Letter(i, text[i].ToString(), val2 + Vector2.UnitX * val3.X * 0.5f);
				if (rainbow)
				{
					float hue = (float)i / (float)text.Length;
					letter.Color = Calc.HsvToColor(hue, 0.8f, 0.9f);
					letter.Shadow = Color.Lerp(letter.Color, Color.Black, 0.7f);
				}
				letters.Add(letter);
			}
			val2 += Vector2.UnitX * val3.X;
		}
		Alarm.Set(this, 2.6f, delegate
		{
			Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.SineOut, 0.5f, start: true);
			tween.OnUpdate = delegate(Tween t)
			{
				rectangleEase = t.Eased;
			};
			Add(tween);
		});
	}

	public override void Update()
	{
		base.Update();
		foreach (Letter letter in letters)
		{
			letter.Update();
		}
	}

	public void DrawLineUI()
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X, base.Y + origin.Y - 40f, 1920f * rectangleEase, 80f, Color.Black * 0.65f);
	}

	public override void Render()
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		foreach (Letter letter in letters)
		{
			letter.Render(Position, scale, Alpha);
		}
	}
}
