using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class StarJumpController : Entity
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
			X = Calc.Random.NextFloat(320f);
			Y = Calc.Random.NextFloat(580f);
			Duration = 4f + Calc.Random.NextFloat() * 8f;
			Width = Calc.Random.Next(8, 80);
			Length = Calc.Random.Next(20, 200);
		}
	}

	private Level level;

	private Random random;

	private float minY;

	private float maxY;

	private float minX;

	private float maxX;

	private float cameraOffsetMarker;

	private float cameraOffsetTimer;

	public VirtualRenderTarget BlockFill;

	private const int RayCount = 100;

	private VertexPositionColor[] vertices = (VertexPositionColor[])(object)new VertexPositionColor[600];

	private int vertexCount;

	private Color rayColor = Calc.HexToColor("a3ffff") * 0.25f;

	private Ray[] rays = new Ray[100];

	public StarJumpController()
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		InitBlockFill();
	}

	public override void Added(Scene scene)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		level = SceneAs<Level>();
		Rectangle bounds = level.Bounds;
		minY = bounds.Top + 80;
		bounds = level.Bounds;
		maxY = bounds.Top + 1800;
		bounds = level.Bounds;
		minX = bounds.Left + 80;
		bounds = level.Bounds;
		maxX = bounds.Right - 80;
		level.Session.Audio.Music.Event = "event:/music/lvl6/starjump";
		level.Session.Audio.Music.Layer(1, 1f);
		level.Session.Audio.Music.Layer(2, 0f);
		level.Session.Audio.Music.Layer(3, 0f);
		level.Session.Audio.Music.Layer(4, 0f);
		level.Session.Audio.Apply();
		random = new Random(666);
		Add(new BeforeRenderHook(BeforeRender));
	}

	public override void Update()
	{
		base.Update();
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			float centerY = entity.CenterY;
			level.Session.Audio.Music.Layer(1, Calc.ClampedMap(centerY, maxY, minY, 1f, 0f));
			level.Session.Audio.Music.Layer(2, Calc.ClampedMap(centerY, maxY, minY));
			level.Session.Audio.Apply();
			if (level.CameraOffset.Y == -38.4f)
			{
				if (entity.StateMachine.State != 19)
				{
					cameraOffsetTimer += Engine.DeltaTime;
					if (cameraOffsetTimer >= 0.5f)
					{
						cameraOffsetTimer = 0f;
						level.CameraOffset.Y = -12.8f;
					}
				}
				else
				{
					cameraOffsetTimer = 0f;
				}
			}
			else if (entity.StateMachine.State == 19)
			{
				cameraOffsetTimer += Engine.DeltaTime;
				if (cameraOffsetTimer >= 0.1f)
				{
					cameraOffsetTimer = 0f;
					level.CameraOffset.Y = -38.4f;
				}
			}
			else
			{
				cameraOffsetTimer = 0f;
			}
			cameraOffsetMarker = level.Camera.Y;
		}
		else
		{
			level.Session.Audio.Music.Layer(1, 1f);
			level.Session.Audio.Music.Layer(2, 0f);
			level.Session.Audio.Apply();
		}
		UpdateBlockFill();
	}

	private void InitBlockFill()
	{
		for (int i = 0; i < rays.Length; i++)
		{
			rays[i].Reset();
			rays[i].Percent = Calc.Random.NextFloat();
		}
	}

	private void UpdateBlockFill()
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0246: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_027a: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_028c: Unknown result type (might be due to invalid IL or missing references)
		//IL_028e: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		Vector2 val = Calc.AngleToVector(-1.6707964f, 1f);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(0f - val.Y, val.X);
		int num = 0;
		Vector2 val3 = default(Vector2);
		VertexPositionColor val5 = default(VertexPositionColor);
		VertexPositionColor val6 = default(VertexPositionColor);
		VertexPositionColor val7 = default(VertexPositionColor);
		VertexPositionColor val8 = default(VertexPositionColor);
		for (int i = 0; i < rays.Length; i++)
		{
			if (rays[i].Percent >= 1f)
			{
				rays[i].Reset();
			}
			rays[i].Percent += Engine.DeltaTime / rays[i].Duration;
			rays[i].Y += 8f * Engine.DeltaTime;
			float percent = rays[i].Percent;
			float num2 = mod(rays[i].X - level.Camera.X * 0.9f, 320f);
			float num3 = -200f + mod(rays[i].Y - level.Camera.Y * 0.7f, 580f);
			float width = rays[i].Width;
			float length = rays[i].Length;
			val3 = new Vector2((float)(int)num2, (float)(int)num3);
			Color val4 = rayColor * Ease.CubeInOut(Calc.YoYo(percent));
			val5 = new VertexPositionColor(new Vector3(val3 + val2 * width + val * length, 0f), val4);
			val6 = new VertexPositionColor(new Vector3(val3 - val2 * width, 0f), val4);
			val7 = new VertexPositionColor(new Vector3(val3 + val2 * width, 0f), val4);
			val8 = new VertexPositionColor(new Vector3(val3 - val2 * width - val * length, 0f), val4);
			vertices[num++] = val5;
			vertices[num++] = val6;
			vertices[num++] = val7;
			vertices[num++] = val6;
			vertices[num++] = val7;
			vertices[num++] = val8;
		}
		vertexCount = num;
	}

	private void BeforeRender()
	{
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		if (BlockFill == null)
		{
			BlockFill = VirtualContent.CreateRenderTarget("block-fill", 320, 180);
		}
		if (vertexCount > 0)
		{
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)BlockFill);
			Engine.Graphics.GraphicsDevice.Clear(Color.Lerp(Color.Black, Color.LightSkyBlue, 0.3f));
			GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, vertices, vertexCount, (Effect)null, (BlendState)null);
		}
	}

	public override void Removed(Scene scene)
	{
		Dispose();
		base.Removed(scene);
	}

	public override void SceneEnd(Scene scene)
	{
		Dispose();
		base.SceneEnd(scene);
	}

	private void Dispose()
	{
		if (BlockFill != null)
		{
			BlockFill.Dispose();
		}
		BlockFill = null;
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
