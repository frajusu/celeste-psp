using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle;

public class ParticleType
{
	public enum ColorModes
	{
		Static,
		Choose,
		Blink,
		Fade
	}

	public enum FadeModes
	{
		None,
		Linear,
		Late,
		InAndOut
	}

	public enum RotationModes
	{
		None,
		Random,
		SameAsDirection
	}

	private static List<ParticleType> AllTypes = new List<ParticleType>();

	public MTexture Source;

	public Chooser<MTexture> SourceChooser;

	public Color Color;

	public Color Color2;

	public ColorModes ColorMode;

	public FadeModes FadeMode;

	public float SpeedMin;

	public float SpeedMax;

	public float SpeedMultiplier;

	public Vector2 Acceleration;

	public float Friction;

	public float Direction;

	public float DirectionRange;

	public float LifeMin;

	public float LifeMax;

	public float Size;

	public float SizeRange;

	public float SpinMin;

	public float SpinMax;

	public bool SpinFlippedChance;

	public RotationModes RotationMode;

	public bool ScaleOut;

	public bool UseActualDeltaTime;

	public ParticleType()
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		Color = (Color2 = Color.White);
		ColorMode = ColorModes.Static;
		FadeMode = FadeModes.None;
		SpeedMin = (SpeedMax = 0f);
		SpeedMultiplier = 1f;
		Acceleration = Vector2.Zero;
		Friction = 0f;
		Direction = (DirectionRange = 0f);
		LifeMin = (LifeMax = 0f);
		Size = 2f;
		SizeRange = 0f;
		SpinMin = (SpinMax = 0f);
		SpinFlippedChance = false;
		RotationMode = RotationModes.None;
		AllTypes.Add(this);
	}

	public ParticleType(ParticleType copyFrom)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		Source = copyFrom.Source;
		SourceChooser = copyFrom.SourceChooser;
		Color = copyFrom.Color;
		Color2 = copyFrom.Color2;
		ColorMode = copyFrom.ColorMode;
		FadeMode = copyFrom.FadeMode;
		SpeedMin = copyFrom.SpeedMin;
		SpeedMax = copyFrom.SpeedMax;
		SpeedMultiplier = copyFrom.SpeedMultiplier;
		Acceleration = copyFrom.Acceleration;
		Friction = copyFrom.Friction;
		Direction = copyFrom.Direction;
		DirectionRange = copyFrom.DirectionRange;
		LifeMin = copyFrom.LifeMin;
		LifeMax = copyFrom.LifeMax;
		Size = copyFrom.Size;
		SizeRange = copyFrom.SizeRange;
		RotationMode = copyFrom.RotationMode;
		SpinMin = copyFrom.SpinMin;
		SpinMax = copyFrom.SpinMax;
		SpinFlippedChance = copyFrom.SpinFlippedChance;
		ScaleOut = copyFrom.ScaleOut;
		UseActualDeltaTime = copyFrom.UseActualDeltaTime;
		AllTypes.Add(this);
	}

	public Particle Create(ref Particle particle, Vector2 position)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		return Create(ref particle, position, Direction);
	}

	public Particle Create(ref Particle particle, Vector2 position, Color color)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		return Create(ref particle, null, position, Direction, color);
	}

	public Particle Create(ref Particle particle, Vector2 position, float direction)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		return Create(ref particle, null, position, direction, Color);
	}

	public Particle Create(ref Particle particle, Vector2 position, Color color, float direction)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		return Create(ref particle, null, position, direction, color);
	}

	public Particle Create(ref Particle particle, Entity entity, Vector2 position, float direction, Color color)
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		particle.Track = entity;
		particle.Type = this;
		particle.Active = true;
		particle.Position = position;
		if (SourceChooser != null)
		{
			particle.Source = SourceChooser.Choose();
		}
		else if (Source != null)
		{
			particle.Source = Source;
		}
		else
		{
			particle.Source = Draw.Particle;
		}
		if (SizeRange != 0f)
		{
			particle.StartSize = (particle.Size = Size - SizeRange * 0.5f + Calc.Random.NextFloat(SizeRange));
		}
		else
		{
			particle.StartSize = (particle.Size = Size);
		}
		if (ColorMode == ColorModes.Choose)
		{
			particle.StartColor = (particle.Color = Calc.Random.Choose<Color>(color, Color2));
		}
		else
		{
			particle.StartColor = (particle.Color = color);
		}
		float num = direction - DirectionRange / 2f + Calc.Random.NextFloat() * DirectionRange;
		particle.Speed = Calc.AngleToVector(num, Calc.Random.Range(SpeedMin, SpeedMax));
		particle.StartLife = (particle.Life = Calc.Random.Range(LifeMin, LifeMax));
		if (RotationMode == RotationModes.Random)
		{
			particle.Rotation = Calc.Random.NextAngle();
		}
		else if (RotationMode == RotationModes.SameAsDirection)
		{
			particle.Rotation = num;
		}
		else
		{
			particle.Rotation = 0f;
		}
		particle.Spin = Calc.Random.Range(SpinMin, SpinMax);
		if (SpinFlippedChance)
		{
			particle.Spin *= Calc.Random.Choose(1, -1);
		}
		return particle;
	}
}
