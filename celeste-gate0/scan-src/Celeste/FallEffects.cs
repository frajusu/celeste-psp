using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FallEffects : Entity
{
	private struct Particle
	{
		public Vector2 Position;

		public float Speed;

		public int Color;
	}

	private static readonly Color[] colors = (Color[])(object)new Color[2]
	{
		Color.White,
		Color.LightGray
	};

	private static readonly Color[] faded = (Color[])(object)new Color[2];

	private Particle[] particles = new Particle[50];

	private float fade;

	private bool enabled;

	public static float SpeedMultiplier = 1f;

	public FallEffects()
	{
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.Global;
		base.Depth = -1000000;
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position = new Vector2((float)Calc.Random.Range(0, 320), (float)Calc.Random.Range(0, 180));
			particles[i].Speed = Calc.Random.Range(120, 240);
			particles[i].Color = Calc.Random.Next(colors.Length);
		}
	}

	public static void Show(bool visible)
	{
		FallEffects fallEffects = Engine.Scene.Tracker.GetEntity<FallEffects>();
		if (fallEffects == null && visible)
		{
			Engine.Scene.Add(fallEffects = new FallEffects());
		}
		if (fallEffects != null)
		{
			fallEffects.enabled = visible;
		}
		SpeedMultiplier = 1f;
	}

	public override void Update()
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position -= Vector2.UnitY * particles[i].Speed * SpeedMultiplier * Engine.DeltaTime;
		}
		fade = Calc.Approach(fade, enabled ? 1f : 0f, (float)(enabled ? 1 : 4) * Engine.DeltaTime);
	}

	public override void Render()
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		if (!(fade <= 0f))
		{
			Camera camera = (base.Scene as Level).Camera;
			for (int i = 0; i < faded.Length; i++)
			{
				faded[i] = colors[i] * fade;
			}
			for (int j = 0; j < particles.Length; j++)
			{
				float num = 8f * SpeedMultiplier;
				Vector2 val = default(Vector2);
				val.X = mod(particles[j].Position.X - camera.X, 320f);
				val.Y = mod(particles[j].Position.Y - camera.Y - 16f, 212f);
				val += camera.Position;
				Draw.Rect(val - new Vector2(0f, num / 2f), 1f, num, faded[particles[j].Color]);
			}
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
