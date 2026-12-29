using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Snow3D : Entity
{
	[Tracked(false)]
	public class Particle : Billboard
	{
		public Snow3D Manager;

		public Vector2 Float;

		public float Percent;

		public float Duration;

		public float Speed;

		private float size;

		public Particle(Snow3D manager, float size)
			: base(OVR.Atlas["snow"], Vector3.Zero)
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			Manager = manager;
			this.size = size;
			Size = Vector2.One * size;
			Reset(Calc.Random.NextFloat());
			ResetPosition();
		}

		public void ResetPosition()
		{
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_002d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0033: Unknown result type (might be due to invalid IL or missing references)
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			//IL_006e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			//IL_0078: Unknown result type (might be due to invalid IL or missing references)
			float range = Manager.Range;
			Position = Manager.Model.Camera.Position + Manager.Model.Forward * range * 0.5f + new Vector3(Calc.Random.Range(0f - range, range), Calc.Random.Range(0f - range, range), Calc.Random.Range(0f - range, range));
		}

		public void Reset(float percent = 0f)
		{
			//IL_006a: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_008e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0094: Unknown result type (might be due to invalid IL or missing references)
			//IL_0099: Unknown result type (might be due to invalid IL or missing references)
			float num = Manager.Range / 30f;
			Speed = Calc.Random.Range(1f, 6f) * num;
			Percent = percent;
			Duration = Calc.Random.Range(1f, 5f);
			Float = Calc.SafeNormalize(new Vector2((float)Calc.Random.Range(-1, 1), (float)Calc.Random.Range(-1, 1))) * 0.25f;
			Scale = Vector2.One * 0.05f * num;
		}

		public override void Update()
		{
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			//IL_0108: Unknown result type (might be due to invalid IL or missing references)
			if (Percent > 1f || !InView())
			{
				ResetPosition();
				int num = 0;
				while (!InView() && num++ < 10)
				{
					ResetPosition();
				}
				if (num > 10)
				{
					Color = Color.Transparent;
					return;
				}
				Reset((!InLastView()) ? Calc.Random.NextFloat() : 0f);
			}
			Percent += Engine.DeltaTime / Duration;
			float num2 = Calc.YoYo(Percent);
			if (Manager.Model.SnowForceFloat > 0f)
			{
				num2 *= Manager.Model.SnowForceFloat;
			}
			else if (Manager.Model.StarEase > 0f)
			{
				num2 *= Calc.Map(Manager.Model.StarEase, 0f, 1f, 1f, 0f);
			}
			Color = Color.White * num2;
			Size.Y = size + Manager.Model.SnowStretch * (1f - Manager.Model.SnowForceFloat);
			Position.Y -= (Speed + Manager.Model.SnowSpeedAddition) * (1f - Manager.Model.SnowForceFloat) * Engine.DeltaTime;
			Position.X += Float.X * Engine.DeltaTime;
			Position.Z += Float.Y * Engine.DeltaTime;
		}

		private bool InView()
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Invalid comparison between Unknown and I4
			if ((int)Manager.Frustum.Contains(Position) == 1)
			{
				return Position.Y > 0f;
			}
			return false;
		}

		private bool InLastView()
		{
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Invalid comparison between Unknown and I4
			if (Manager.LastFrustum != (BoundingFrustum)null)
			{
				return (int)Manager.LastFrustum.Contains(Position) == 1;
			}
			return false;
		}
	}

	private static Color[] alphas = (Color[])(object)new Color[32];

	private List<Particle> particles = new List<Particle>();

	private BoundingFrustum Frustum = new BoundingFrustum(Matrix.Identity);

	private BoundingFrustum LastFrustum = new BoundingFrustum(Matrix.Identity);

	private MountainModel Model;

	private float Range = 30f;

	public Snow3D(MountainModel model)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Expected O, but got Unknown
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Expected O, but got Unknown
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		Model = model;
		for (int i = 0; i < alphas.Length; i++)
		{
			alphas[i] = Color.White * ((float)i / (float)alphas.Length);
		}
		// Port (PSP): 80 of the 400 3D snow particles: every one is a component updated and
		// projected in the C# side each frame (500 of them in total made the overworld's
		// update cost ~10 ms).
		for (int j = 0; j < 80; j++)
		{
			Particle particle = new Particle(this, 1f);
			particles.Add(particle);
			Add(particle);
		}
	}

	public override void Update()
	{
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		Overworld overworld = base.Scene as Overworld;
		Range = 20f;
		if (SaveData.Instance != null && overworld != null && (overworld.IsCurrent<OuiChapterPanel>() || overworld.IsCurrent<OuiChapterSelect>()))
		{
			switch (SaveData.Instance.LastArea.ID)
			{
			case 0:
			case 2:
			case 8:
				Range = 3f;
				break;
			case 1:
				Range = 12f;
				break;
			}
		}
		Matrix val = Matrix.CreatePerspectiveFieldOfView((float)Math.PI * 5f / 16f, (float)Engine.Width / (float)Engine.Height, 0.1f, Range);
		Matrix matrix = Matrix.CreateTranslation(-Model.Camera.Position) * Matrix.CreateFromQuaternion(Model.Camera.Rotation) * val;
		if (base.Scene.OnInterval(0.05f))
		{
			LastFrustum.Matrix = matrix;
		}
		Frustum.Matrix = matrix;
		base.Update();
	}
}
