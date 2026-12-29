using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Godrays : Backdrop
{
	private struct Ray
	{
		public float X;

		public float Y;

		public float Percent;

		public float Duration;

		public float Width;

		public float Length;

		public void Reset()
		{
			Percent = 0f;
			X = Calc.Random.NextFloat(384f);
			Y = Calc.Random.NextFloat(244f);
			Duration = 4f + Calc.Random.NextFloat() * 8f;
			Width = Calc.Random.Next(8, 16);
			Length = Calc.Random.Next(20, 40);
		}
	}

	private const int RayCount = 6;

	private VertexPositionColor[] vertices = (VertexPositionColor[])(object)new VertexPositionColor[36];

	private int vertexCount;

	private Color rayColor = Calc.HexToColor("f52b63") * 0.5f;

	private Ray[] rays = new Ray[6];

	private float fade;

	public Godrays()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		UseSpritebatch = false;
		for (int i = 0; i < rays.Length; i++)
		{
			rays[i].Reset();
			rays[i].Percent = Calc.Random.NextFloat();
		}
	}

	public override void Update(Scene scene)
	{
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0201: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_025c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0261: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_0269: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0278: Unknown result type (might be due to invalid IL or missing references)
		//IL_027d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_028c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0291: Unknown result type (might be due to invalid IL or missing references)
		//IL_029b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_02af: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02be: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02df: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0307: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_031b: Unknown result type (might be due to invalid IL or missing references)
		//IL_031d: Unknown result type (might be due to invalid IL or missing references)
		//IL_032f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0331: Unknown result type (might be due to invalid IL or missing references)
		//IL_0343: Unknown result type (might be due to invalid IL or missing references)
		//IL_0345: Unknown result type (might be due to invalid IL or missing references)
		//IL_0357: Unknown result type (might be due to invalid IL or missing references)
		//IL_0359: Unknown result type (might be due to invalid IL or missing references)
		//IL_036b: Unknown result type (might be due to invalid IL or missing references)
		//IL_036d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0219: Unknown result type (might be due to invalid IL or missing references)
		//IL_021e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_024d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0252: Unknown result type (might be due to invalid IL or missing references)
		Level level = scene as Level;
		bool flag = IsVisible(level);
		fade = Calc.Approach(fade, flag ? 1 : 0, Engine.DeltaTime);
		Visible = fade > 0f;
		if (!Visible)
		{
			return;
		}
		Player entity = level.Tracker.GetEntity<Player>();
		Vector2 val = Calc.AngleToVector(-1.6707964f, 1f);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(0f - val.Y, val.X);
		int num = 0;
		Vector2 val3 = default(Vector2);
		VertexPositionColor val6 = default(VertexPositionColor);
		VertexPositionColor val7 = default(VertexPositionColor);
		VertexPositionColor val8 = default(VertexPositionColor);
		VertexPositionColor val9 = default(VertexPositionColor);
		for (int i = 0; i < rays.Length; i++)
		{
			if (rays[i].Percent >= 1f)
			{
				rays[i].Reset();
			}
			rays[i].Percent += Engine.DeltaTime / rays[i].Duration;
			rays[i].Y += 8f * Engine.DeltaTime;
			float percent = rays[i].Percent;
			float num2 = -32f + Mod(rays[i].X - level.Camera.X * 0.9f, 384f);
			float num3 = -32f + Mod(rays[i].Y - level.Camera.Y * 0.9f, 244f);
			float width = rays[i].Width;
			float length = rays[i].Length;
			val3 = new Vector2((float)(int)num2, (float)(int)num3);
			Color val4 = rayColor * Ease.CubeInOut(Calc.Clamp(((percent < 0.5f) ? percent : (1f - percent)) * 2f, 0f, 1f)) * fade;
			if (entity != null)
			{
				Vector2 val5 = val3 + level.Camera.Position - entity.Position;
				float num4 = val5.Length();
				if (num4 < 64f)
				{
					val4 *= 0.25f + 0.75f * (num4 / 64f);
				}
			}
			val6 = new VertexPositionColor(new Vector3(val3 + val2 * width + val * length, 0f), val4);
			val7 = new VertexPositionColor(new Vector3(val3 - val2 * width, 0f), val4);
			val8 = new VertexPositionColor(new Vector3(val3 + val2 * width, 0f), val4);
			val9 = new VertexPositionColor(new Vector3(val3 - val2 * width - val * length, 0f), val4);
			vertices[num++] = val6;
			vertices[num++] = val7;
			vertices[num++] = val8;
			vertices[num++] = val7;
			vertices[num++] = val8;
			vertices[num++] = val9;
		}
		vertexCount = num;
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}

	public override void Render(Scene scene)
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		if (vertexCount > 0 && fade > 0f)
		{
			GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, vertices, vertexCount, (Effect)null, (BlendState)null);
		}
	}
}
