using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MoonParticle3D : Entity
{
	public class Particle : Billboard
	{
		public Vector3 Center;

		public Matrix Matrix;

		public float Rotation;

		public float Distance;

		public float YOff;

		public float Spd;

		public Particle(MTexture texture, Color color, Vector3 center, float size, Matrix matrix)
			: base(texture, Vector3.Zero, null, color)
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_002e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			Center = center;
			Matrix = matrix;
			Size = Vector2.One * Calc.Random.Range(0.05f, 0.15f) * size;
			Distance = Calc.Random.Range(1.8f, 1.9f);
			Rotation = Calc.Random.NextFloat((float)Math.PI * 2f);
			YOff = Calc.Random.Range(-0.1f, 0.1f);
			Spd = Calc.Random.Range(0.8f, 1.2f);
		}

		public override void Update()
		{
			//IL_0070: Unknown result type (might be due to invalid IL or missing references)
			//IL_0075: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_007c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0081: Unknown result type (might be due to invalid IL or missing references)
			//IL_0086: Unknown result type (might be due to invalid IL or missing references)
			Rotation += Engine.DeltaTime * 0.4f * Spd;
			Vector3 val = default(Vector3);
			val = new Vector3((float)Math.Cos(Rotation) * Distance, (float)Math.Sin(Rotation * 3f) * 0.25f + YOff, (float)Math.Sin(Rotation) * Distance);
			Position = Center + Vector3.Transform(val, Matrix);
		}
	}

	private MountainModel model;

	private List<Particle> particles = new List<Particle>();

	public MoonParticle3D(MountainModel model, Vector3 center)
	{
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		this.model = model;
		Visible = false;
		Matrix matrix = Matrix.CreateRotationZ(0.4f);
		Color[] choices = (Color[])(object)new Color[2]
		{
			Calc.HexToColor("53f3dd"),
			Calc.HexToColor("53c9f3")
		};
		// Port (PSP): 24 of the 100 particles (see Snow3D): each one updates with two sin/cos
		// and a matrix transform in the C# side every frame.
		for (int i = 0; i < 5; i++)
		{
			Add(new Particle(OVR.Atlas["star"], Calc.Random.Choose(choices), center, 1f, matrix));
		}
		for (int j = 0; j < 7; j++)
		{
			Add(new Particle(OVR.Atlas["snow"], Calc.Random.Choose(choices), center, 0.3f, matrix));
		}
		Matrix matrix2 = Matrix.CreateRotationZ(0.8f) * Matrix.CreateRotationX(0.4f);
		Color[] choices2 = (Color[])(object)new Color[2]
		{
			Calc.HexToColor("ab6ffa"),
			Calc.HexToColor("fa70ea")
		};
		for (int k = 0; k < 5; k++)
		{
			Add(new Particle(OVR.Atlas["star"], Calc.Random.Choose(choices2), center, 1f, matrix2));
		}
		for (int l = 0; l < 7; l++)
		{
			Add(new Particle(OVR.Atlas["snow"], Calc.Random.Choose(choices2), center, 0.3f, matrix2));
		}
	}

	public override void Update()
	{
		Visible = model.StarEase > 0f;
		// Port (PSP): the particles (sin/cos and a matrix transform each) were updated even
		// while invisible, which is the whole time in the menus.
		if (Visible)
		{
			base.Update();
		}
	}
}
