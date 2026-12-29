using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Flagline : Component
{
	private struct Cloth
	{
		public int Color;

		public int Height;

		public int Length;

		public int Step;
	}

	private Color[] colors;

	private Color[] highlights;

	private Color lineColor;

	private Color pinColor;

	private Cloth[] clothes;

	private float waveTimer;

	public float ClothDroopAmount = 0.6f;

	public Vector2 To;

	public Vector2 From => base.Entity.Position;

	public Flagline(Vector2 to, Color lineColor, Color pinColor, Color[] colors, int minFlagHeight, int maxFlagHeight, int minFlagLength, int maxFlagLength, int minSpace, int maxSpace)
		: base(active: true, visible: true)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		To = to;
		this.colors = colors;
		this.lineColor = lineColor;
		this.pinColor = pinColor;
		waveTimer = Calc.Random.NextFloat() * ((float)Math.PI * 2f);
		highlights = (Color[])(object)new Color[colors.Length];
		for (int i = 0; i < colors.Length; i++)
		{
			highlights[i] = Color.Lerp(colors[i], Color.White, 0.1f);
		}
		clothes = new Cloth[10];
		for (int j = 0; j < clothes.Length; j++)
		{
			clothes[j] = new Cloth
			{
				Color = Calc.Random.Next(colors.Length),
				Height = Calc.Random.Next(minFlagHeight, maxFlagHeight),
				Length = Calc.Random.Next(minFlagLength, maxFlagLength),
				Step = Calc.Random.Next(minSpace, maxSpace)
			};
		}
	}

	public override void Update()
	{
		waveTimer += Engine.DeltaTime;
		base.Update();
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0212: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_023d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0265: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_028e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0298: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01af: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = ((From.X < To.X) ? From : To);
		Vector2 val2 = ((From.X < To.X) ? To : From);
		Vector2 val3 = val - val2;
		float num = val3.Length();
		float num2 = num / 8f;
		SimpleCurve simpleCurve = new SimpleCurve(val, val2, (val2 + val) / 2f + Vector2.UnitY * (num2 + (float)Math.Sin(waveTimer) * num2 * 0.3f));
		Vector2 val4 = val;
		Vector2 val5 = val;
		float num3 = 0f;
		int num4 = 0;
		bool flag = false;
		while (num3 < 1f)
		{
			Cloth cloth = clothes[num4 % clothes.Length];
			num3 += (float)(flag ? cloth.Length : cloth.Step) / num;
			val5 = simpleCurve.GetPoint(num3);
			Draw.Line(val4, val5, lineColor);
			if (num3 < 1f && flag)
			{
				float num5 = (float)cloth.Length * ClothDroopAmount;
				SimpleCurve simpleCurve2 = new SimpleCurve(val4, val5, (val4 + val5) / 2f + new Vector2(0f, num5 + (float)Math.Sin(waveTimer * 2f + num3) * num5 * 0.4f));
				Vector2 val6 = val4;
				for (float num6 = 1f; num6 <= (float)cloth.Length; num6 += 1f)
				{
					Vector2 point = simpleCurve2.GetPoint(num6 / (float)cloth.Length);
					if (point.X != val6.X)
					{
						Draw.Rect(val6.X, val6.Y, point.X - val6.X + 1f, cloth.Height, colors[cloth.Color]);
						val6 = point;
					}
				}
				Draw.Rect(val4.X, val4.Y, 1f, cloth.Height, highlights[cloth.Color]);
				Draw.Rect(val5.X, val5.Y, 1f, cloth.Height, highlights[cloth.Color]);
				Draw.Rect(val4.X, val4.Y - 1f, 1f, 3f, pinColor);
				Draw.Rect(val5.X, val5.Y - 1f, 1f, 3f, pinColor);
				num4++;
			}
			val4 = val5;
			flag = !flag;
		}
	}
}
