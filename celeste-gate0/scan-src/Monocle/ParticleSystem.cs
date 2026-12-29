using System;
using Microsoft.Xna.Framework;

namespace Monocle;

public class ParticleSystem : Entity
{
	private Particle[] particles;

	private int nextSlot;

	// Port (PSP): number of active particles; most systems are mostly empty and looped
	// up to 1600 slots per update/render.
	private int activeCount;

	public ParticleSystem(int depth, int maxParticles)
	{
		particles = new Particle[maxParticles];
		base.Depth = depth;
	}

	public void Clear()
	{
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Active = false;
		}
		activeCount = 0;
	}

	public void ClearRect(Rectangle rect, bool inside)
	{
		for (int i = 0; i < particles.Length; i++)
		{
			Vector2 position = particles[i].Position;
			if (particles[i].Active && (position.X > (float)rect.Left && position.Y > (float)rect.Top && position.X < (float)rect.Right && position.Y < (float)rect.Bottom) == inside)
			{
				particles[i].Active = false;
				activeCount--;
			}
		}
	}

	public override void Update()
	{
		if (activeCount <= 0)
		{
			return;
		}
		for (int i = 0; i < particles.Length; i++)
		{
			if (particles[i].Active)
			{
				particles[i].Update();
				if (!particles[i].Active)
				{
					activeCount--;
				}
			}
		}
	}

	public override void Render()
	{
		if (activeCount <= 0)
		{
			return;
		}
		Particle[] array = particles;
		for (int i = 0; i < array.Length; i++)
		{
			Particle particle = array[i];
			if (particle.Active)
			{
				particle.Render();
			}
		}
	}

	public void Render(float alpha)
	{
		if (activeCount <= 0)
		{
			return;
		}
		Particle[] array = particles;
		for (int i = 0; i < array.Length; i++)
		{
			Particle particle = array[i];
			if (particle.Active)
			{
				particle.Render(alpha);
			}
		}
	}

	public void Simulate(float duration, float interval, Action<ParticleSystem> emitter)
	{
		float num = 0.016f;
		for (float num2 = 0f; num2 < duration; num2 += num)
		{
			if ((int)((num2 - num) / interval) < (int)(num2 / interval))
			{
				emitter(this);
			}
			for (int i = 0; i < particles.Length; i++)
			{
				if (particles[i].Active)
				{
					particles[i].Update(num);
					if (!particles[i].Active)
					{
						activeCount--;
					}
				}
			}
		}
	}

	public void Add(Particle particle)
	{
		bool __had = particles[nextSlot].Active;
		particles[nextSlot] = particle;
		bool __now = particles[nextSlot].Active;
		if (__now && !__had)
		{
			activeCount++;
		}
		else if (!__now && __had)
		{
			activeCount--;
		}
		nextSlot = (nextSlot + 1) % particles.Length;
	}

	public void Emit(ParticleType type, Vector2 position)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		bool __had = particles[nextSlot].Active;
		type.Create(ref particles[nextSlot], position);
		if (particles[nextSlot].Active)
		{
			if (!__had)
			{
				activeCount++;
			}
		}
		else if (__had)
		{
			activeCount--;
		}
		nextSlot = (nextSlot + 1) % particles.Length;
	}

	public void Emit(ParticleType type, Vector2 position, float direction)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		bool __had = particles[nextSlot].Active;
		type.Create(ref particles[nextSlot], position, direction);
		if (particles[nextSlot].Active)
		{
			if (!__had)
			{
				activeCount++;
			}
		}
		else if (__had)
		{
			activeCount--;
		}
		nextSlot = (nextSlot + 1) % particles.Length;
	}

	public void Emit(ParticleType type, Vector2 position, Color color)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		bool __had = particles[nextSlot].Active;
		type.Create(ref particles[nextSlot], position, color);
		if (particles[nextSlot].Active)
		{
			if (!__had)
			{
				activeCount++;
			}
		}
		else if (__had)
		{
			activeCount--;
		}
		nextSlot = (nextSlot + 1) % particles.Length;
	}

	public void Emit(ParticleType type, Vector2 position, Color color, float direction)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		bool __had = particles[nextSlot].Active;
		type.Create(ref particles[nextSlot], position, color, direction);
		if (particles[nextSlot].Active)
		{
			if (!__had)
			{
				activeCount++;
			}
		}
		else if (__had)
		{
			activeCount--;
		}
		nextSlot = (nextSlot + 1) % particles.Length;
	}

	public void Emit(ParticleType type, int amount, Vector2 position, Vector2 positionRange)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < amount; i++)
		{
			Emit(type, Calc.Random.Range(position - positionRange, position + positionRange));
		}
	}

	public void Emit(ParticleType type, int amount, Vector2 position, Vector2 positionRange, float direction)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < amount; i++)
		{
			Emit(type, Calc.Random.Range(position - positionRange, position + positionRange), direction);
		}
	}

	public void Emit(ParticleType type, int amount, Vector2 position, Vector2 positionRange, Color color)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < amount; i++)
		{
			Emit(type, Calc.Random.Range(position - positionRange, position + positionRange), color);
		}
	}

	public void Emit(ParticleType type, int amount, Vector2 position, Vector2 positionRange, Color color, float direction)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < amount; i++)
		{
			Emit(type, Calc.Random.Range(position - positionRange, position + positionRange), color, direction);
		}
	}

	public void Emit(ParticleType type, Entity track, int amount, Vector2 position, Vector2 positionRange, float direction)
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < amount; i++)
		{
			bool __had = particles[nextSlot].Active;
			type.Create(ref particles[nextSlot], track, Calc.Random.Range(position - positionRange, position + positionRange), direction, type.Color);
			if (particles[nextSlot].Active)
			{
				if (!__had)
				{
					activeCount++;
				}
			}
			else if (__had)
			{
				activeCount--;
			}
			nextSlot = (nextSlot + 1) % particles.Length;
		}
	}
}
