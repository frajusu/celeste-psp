using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class SeekerBarrier : Solid
{
	public float Flash;

	public float Solidify;

	public bool Flashing;

	private float solidifyDelay;

	private List<Vector2> particles = new List<Vector2>();

	private List<SeekerBarrier> adjacent = new List<SeekerBarrier>();

	private float[] speeds = new float[3] { 12f, 20f, 40f };

	public SeekerBarrier(Vector2 position, float width, float height)
		: base(position, width, height, safe: false)
	{
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		Collidable = false;
		for (int i = 0; (float)i < base.Width * base.Height / 16f; i++)
		{
			particles.Add(new Vector2(Calc.Random.NextFloat(base.Width - 1f), Calc.Random.NextFloat(base.Height - 1f)));
		}
	}

	public SeekerBarrier(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		scene.Tracker.GetEntity<SeekerBarrierRenderer>().Track(this);
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		scene.Tracker.GetEntity<SeekerBarrierRenderer>().Untrack(this);
	}

	public override void Update()
	{
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		if (Flashing)
		{
			Flash = Calc.Approach(Flash, 0f, Engine.DeltaTime * 4f);
			if (Flash <= 0f)
			{
				Flashing = false;
			}
		}
		else if (solidifyDelay > 0f)
		{
			solidifyDelay -= Engine.DeltaTime;
		}
		else if (Solidify > 0f)
		{
			Solidify = Calc.Approach(Solidify, 0f, Engine.DeltaTime);
		}
		int num = speeds.Length;
		float height = base.Height;
		int i = 0;
		for (int count = particles.Count; i < count; i++)
		{
			Vector2 value = particles[i] + Vector2.UnitY * speeds[i % num] * Engine.DeltaTime;
			value.Y %= height - 1f;
			particles[i] = value;
		}
		base.Update();
	}

	public void OnReflectSeeker()
	{
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		Flash = 1f;
		Solidify = 1f;
		solidifyDelay = 1f;
		Flashing = true;
		base.Scene.CollideInto<SeekerBarrier>(new Rectangle((int)base.X, (int)base.Y - 2, (int)base.Width, (int)base.Height + 4), adjacent);
		base.Scene.CollideInto<SeekerBarrier>(new Rectangle((int)base.X - 2, (int)base.Y, (int)base.Width + 4, (int)base.Height), adjacent);
		foreach (SeekerBarrier item in adjacent)
		{
			if (!item.Flashing)
			{
				item.OnReflectSeeker();
			}
		}
		adjacent.Clear();
	}

	public override void Render()
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		Color color = Color.White * 0.5f;
		foreach (Vector2 particle in particles)
		{
			Draw.Pixel.Draw(Position + particle, Vector2.Zero, color);
		}
		if (Flashing)
		{
			Draw.Rect(base.Collider, Color.White * Flash * 0.5f);
		}
	}
}
