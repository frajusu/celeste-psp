using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Cobweb : Entity
{
	private Color color;

	private Color edge;

	private Vector2 anchorA;

	private Vector2 anchorB;

	private List<Vector2> offshoots;

	private List<float> offshootEndings;

	private float waveTimer;

	public Cobweb(EntityData data, Vector2 offset)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -1;
		anchorA = (Position = data.Position + offset);
		anchorB = data.Nodes[0] + offset;
		Vector2[] nodes = data.Nodes;
		foreach (Vector2 val in nodes)
		{
			if (offshoots == null)
			{
				offshoots = new List<Vector2>();
				offshootEndings = new List<float>();
			}
			else
			{
				offshoots.Add(val + offset);
				offshootEndings.Add(0.3f + Calc.Random.NextFloat(0.4f));
			}
		}
		waveTimer = Calc.Random.NextFloat();
	}

	public override void Added(Scene scene)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		color = Calc.Random.Choose(AreaData.Get(scene).CobwebColor);
		edge = Color.Lerp(color, Calc.HexToColor("0f0e17"), 0.2f);
		if (!base.Scene.CollideCheck<Solid>(new Rectangle((int)anchorA.X - 2, (int)anchorA.Y - 2, 4, 4)) || !base.Scene.CollideCheck<Solid>(new Rectangle((int)anchorB.X - 2, (int)anchorB.Y - 2, 4, 4)))
		{
			RemoveSelf();
		}
		for (int i = 0; i < offshoots.Count; i++)
		{
			Vector2 val = offshoots[i];
			if (!base.Scene.CollideCheck<Solid>(new Rectangle((int)val.X - 2, (int)val.Y - 2, 4, 4)))
			{
				offshoots.RemoveAt(i);
				offshootEndings.RemoveAt(i);
				i--;
			}
		}
	}

	public override void Update()
	{
		waveTimer += Engine.DeltaTime;
		base.Update();
	}

	public override void Render()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		DrawCobweb(anchorA, anchorB, 12, drawOffshoots: true);
	}

	private void DrawCobweb(Vector2 a, Vector2 b, int steps, bool drawOffshoots)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		SimpleCurve simpleCurve = new SimpleCurve(a, b, (a + b) / 2f + Vector2.UnitY * (8f + (float)Math.Sin(waveTimer) * 4f));
		if (drawOffshoots && offshoots != null)
		{
			for (int i = 0; i < offshoots.Count; i++)
			{
				DrawCobweb(offshoots[i], simpleCurve.GetPoint(offshootEndings[i]), 4, drawOffshoots: false);
			}
		}
		Vector2 val = simpleCurve.Begin;
		for (int j = 1; j <= steps; j++)
		{
			float percent = (float)j / (float)steps;
			Vector2 point = simpleCurve.GetPoint(percent);
			Draw.Line(val, point, (j <= 2 || j >= steps - 1) ? edge : color);
			val = point + (val - point).SafeNormalize();
		}
	}
}
