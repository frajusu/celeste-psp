using Microsoft.Xna.Framework;

namespace Monocle;

public class ParticleEmitter : Component
{
	public ParticleSystem System;

	public ParticleType Type;

	public Entity Track;

	public float Interval;

	public Vector2 Position;

	public Vector2 Range;

	public int Amount;

	public float? Direction;

	private float timer;

	public ParticleEmitter(ParticleSystem system, ParticleType type, Vector2 position, Vector2 range, int amount, float interval)
		: base(active: true, visible: false)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		System = system;
		Type = type;
		Position = position;
		Range = range;
		Amount = amount;
		Interval = interval;
	}

	public ParticleEmitter(ParticleSystem system, ParticleType type, Vector2 position, Vector2 range, float direction, int amount, float interval)
		: this(system, type, position, range, amount, interval)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		Direction = direction;
	}

	public ParticleEmitter(ParticleSystem system, ParticleType type, Entity track, Vector2 position, Vector2 range, float direction, int amount, float interval)
		: this(system, type, position, range, amount, interval)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		Direction = direction;
		Track = track;
	}

	public void SimulateCycle()
	{
		Simulate(Type.LifeMax);
	}

	public void Simulate(float duration)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		float num = duration / Interval;
		for (int i = 0; (float)i < num; i++)
		{
			for (int j = 0; j < Amount; j++)
			{
				Particle particle = default(Particle);
				Vector2 position = base.Entity.Position + Position + Calc.Random.Range(-Range, Range);
				particle = ((!Direction.HasValue) ? Type.Create(ref particle, position) : Type.Create(ref particle, position, Direction.Value));
				particle.Track = Track;
				float duration2 = duration - Interval * (float)i;
				if (particle.SimulateFor(duration2))
				{
					System.Add(particle);
				}
			}
		}
	}

	public void Emit()
	{
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		if (Direction.HasValue)
		{
			System.Emit(Type, Amount, base.Entity.Position + Position, Range, Direction.Value);
		}
		else
		{
			System.Emit(Type, Amount, base.Entity.Position + Position, Range);
		}
	}

	public override void Update()
	{
		timer -= Engine.DeltaTime;
		if (timer <= 0f)
		{
			timer = Interval;
			Emit();
		}
	}
}
