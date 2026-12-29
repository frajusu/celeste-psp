using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DeathEffect : Component
{
	public Vector2 Position;

	public Color Color;

	public float Percent;

	public float Duration = 0.834f;

	public Action<float> OnUpdate;

	public Action OnEnd;

	public DeathEffect(Color color, Vector2? offset = null)
		: base(active: true, visible: true)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		Color = color;
		Position = (offset.HasValue ? offset.Value : Vector2.Zero);
		Percent = 0f;
	}

	public override void Update()
	{
		base.Update();
		if (Percent > 1f)
		{
			RemoveSelf();
			if (OnEnd != null)
			{
				OnEnd();
			}
		}
		Percent = Calc.Approach(Percent, 1f, Engine.DeltaTime / Duration);
		if (OnUpdate != null)
		{
			OnUpdate(Percent);
		}
	}

	public override void Render()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Draw(base.Entity.Position + Position, Color, Percent);
	}

	public static void Draw(Vector2 position, Color color, float ease)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		Color color2 = ((Math.Floor(ease * 10f) % 2.0 == 0.0) ? color : Color.White);
		MTexture mTexture = GFX.Game["characters/player/hair00"];
		float num = ((ease < 0.5f) ? (0.5f + ease) : Ease.CubeOut(1f - (ease - 0.5f) * 2f));
		for (int i = 0; i < 8; i++)
		{
			Vector2 val = Calc.AngleToVector(((float)i / 8f + ease * 0.25f) * ((float)Math.PI * 2f), Ease.CubeOut(ease) * 24f);
			mTexture.DrawCentered(position + val + new Vector2(-1f, 0f), Color.Black, new Vector2(num, num));
			mTexture.DrawCentered(position + val + new Vector2(1f, 0f), Color.Black, new Vector2(num, num));
			mTexture.DrawCentered(position + val + new Vector2(0f, -1f), Color.Black, new Vector2(num, num));
			mTexture.DrawCentered(position + val + new Vector2(0f, 1f), Color.Black, new Vector2(num, num));
		}
		for (int j = 0; j < 8; j++)
		{
			Vector2 val2 = Calc.AngleToVector(((float)j / 8f + ease * 0.25f) * ((float)Math.PI * 2f), Ease.CubeOut(ease) * 24f);
			mTexture.DrawCentered(position + val2, color2, new Vector2(num, num));
		}
	}
}
