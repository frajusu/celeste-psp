using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class ReflectionTentacles : Entity
{
	private struct Tentacle
	{
		public Vector2 Position;

		public float Width;

		public float Length;

		public float Approach;

		public float WaveOffset;

		public int TexIndex;

		public int FillerTexIndex;

		public Vector2 LerpPositionFrom;

		public float LerpPercent;

		public float LerpDuration;
	}

	public int Index;

	public List<Vector2> Nodes = new List<Vector2>();

	private Vector2 outwards;

	private Vector2 lastOutwards;

	private float ease;

	private Vector2 p;

	private Player player;

	private float fearDistance;

	private float offset;

	private bool createdFromLevel;

	private int slideUntilIndex;

	private int layer;

	private const int NodesPerTentacle = 10;

	private Tentacle[] tentacles;

	private int tentacleCount;

	private VertexPositionColorTexture[] vertices;

	private int vertexCount;

	private Color color = Color.Purple;

	private float soundDelay = 0.25f;

	private List<MTexture[]> arms = new List<MTexture[]>();

	private List<MTexture> fillers;

	public ReflectionTentacles()
	{
	}//IL_000c: Unknown result type (might be due to invalid IL or missing references)
	//IL_0011: Unknown result type (might be due to invalid IL or missing references)


	public ReflectionTentacles(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		Nodes.Add(Position);
		Vector2[] nodes = data.Nodes;
		foreach (Vector2 val in nodes)
		{
			Nodes.Add(offset + val);
		}
		switch (data.Attr("fear_distance"))
		{
		case "close":
			fearDistance = 16f;
			break;
		case "medium":
			fearDistance = 40f;
			break;
		case "far":
			fearDistance = 80f;
			break;
		}
		int num = data.Int("slide_until");
		Create(fearDistance, num, 0, Nodes);
		createdFromLevel = true;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (createdFromLevel)
		{
			for (int i = 1; i < 4; i++)
			{
				ReflectionTentacles reflectionTentacles = new ReflectionTentacles();
				reflectionTentacles.Create(fearDistance, slideUntilIndex, i, Nodes);
				scene.Add(reflectionTentacles);
			}
		}
	}

	public override void Awake(Scene scene)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		bool flag = false;
		while (entity != null && Index < Nodes.Count - 1)
		{
			Vector2 val = (p = Calc.ClosestPointOnLine(Nodes[Index], Nodes[Index] + outwards * 10000f, entity.Center));
			Vector2 val2 = val;
			val = Nodes[Index] - val2;
			if (!(val.Length() < fearDistance))
			{
				break;
			}
			flag = true;
			Retreat();
		}
		if (flag)
		{
			ease = 1f;
			SnapTentacles();
		}
	}

	public void Create(float fearDistance, int slideUntilIndex, int layer, List<Vector2> startNodes)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02db: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03df: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e4: Unknown result type (might be due to invalid IL or missing references)
		Nodes = new List<Vector2>();
		foreach (Vector2 startNode in startNodes)
		{
			Nodes.Add(startNode + new Vector2((float)Calc.Random.Range(-8, 8), (float)Calc.Random.Range(-8, 8)));
		}
		base.Tag = Tags.TransitionUpdate;
		Position = Nodes[0];
		outwards = (Nodes[0] - Nodes[1]).SafeNormalize();
		this.fearDistance = fearDistance;
		this.slideUntilIndex = slideUntilIndex;
		this.layer = layer;
		switch (layer)
		{
		case 0:
			base.Depth = -1000000;
			color = Calc.HexToColor("3f2a4f");
			offset = 110f;
			break;
		case 1:
			base.Depth = 8990;
			color = Calc.HexToColor("7b3555");
			offset = 80f;
			break;
		case 2:
			base.Depth = 10010;
			color = Calc.HexToColor("662847");
			offset = 50f;
			break;
		case 3:
			base.Depth = 10011;
			color = Calc.HexToColor("492632");
			offset = 20f;
			break;
		}
		foreach (MTexture atlasSubtexture in GFX.Game.GetAtlasSubtextures("scenery/tentacles/arms"))
		{
			MTexture[] array = new MTexture[10];
			int num = atlasSubtexture.Width / 10;
			for (int i = 0; i < 10; i++)
			{
				array[i] = atlasSubtexture.GetSubtexture(num * (10 - i - 1), 0, num, atlasSubtexture.Height);
			}
			arms.Add(array);
		}
		fillers = GFX.Game.GetAtlasSubtextures("scenery/tentacles/filler");
		tentacles = new Tentacle[100];
		float num2 = 0f;
		int num3 = 0;
		while (num3 < tentacles.Length && num2 < 440f)
		{
			tentacles[num3].Approach = 0.25f + Calc.Random.NextFloat() * 0.75f;
			tentacles[num3].Length = 32f + Calc.Random.NextFloat(64f);
			tentacles[num3].Width = 4f + Calc.Random.NextFloat(16f);
			tentacles[num3].Position = TargetTentaclePosition(tentacles[num3], Nodes[0], num2);
			tentacles[num3].WaveOffset = Calc.Random.NextFloat();
			tentacles[num3].TexIndex = Calc.Random.Next(arms.Count);
			tentacles[num3].FillerTexIndex = Calc.Random.Next(fillers.Count);
			tentacles[num3].LerpDuration = 0.5f + Calc.Random.NextFloat(0.25f);
			num2 += tentacles[num3].Width;
			num3++;
			tentacleCount++;
		}
		vertices = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[tentacleCount * 12 * 6];
		for (int j = 0; j < vertices.Length; j++)
		{
			vertices[j].Color = color;
		}
	}

	private Vector2 TargetTentaclePosition(Tentacle tentacle, Vector2 position, float along)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val;
		Vector2 val2 = (val = position - outwards * offset);
		if (player != null)
		{
			Vector2 val3 = outwards.Perpendicular();
			val = Calc.ClosestPointOnLine(val - val3 * 200f, val + val3 * 200f, player.Position);
		}
		Vector2 val4 = val2 + outwards.Perpendicular() * (-220f + along + tentacle.Width * 0.5f);
		Vector2 val5 = val - val4;
		float num = val5.Length();
		return val4 + outwards * num * 0.6f;
	}

	public void Retreat()
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		if (Index < Nodes.Count - 1)
		{
			lastOutwards = outwards;
			ease = 0f;
			Index++;
			if (layer == 0 && soundDelay <= 0f)
			{
				Vector2 val = Nodes[Index - 1] - Nodes[Index];
				Audio.Play((val.Length() > 180f) ? "event:/game/06_reflection/scaryhair_whoosh" : "event:/game/06_reflection/scaryhair_move");
			}
			for (int i = 0; i < tentacleCount; i++)
			{
				tentacles[i].LerpPercent = 0f;
				tentacles[i].LerpPositionFrom = tentacles[i].Position;
			}
		}
	}

	public override void Update()
	{
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0400: Unknown result type (might be due to invalid IL or missing references)
		//IL_0420: Unknown result type (might be due to invalid IL or missing references)
		//IL_0431: Unknown result type (might be due to invalid IL or missing references)
		//IL_0436: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01be: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_023d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026b: Unknown result type (might be due to invalid IL or missing references)
		//IL_028f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0294: Unknown result type (might be due to invalid IL or missing references)
		//IL_044a: Unknown result type (might be due to invalid IL or missing references)
		//IL_044c: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0371: Unknown result type (might be due to invalid IL or missing references)
		//IL_0376: Unknown result type (might be due to invalid IL or missing references)
		//IL_0385: Unknown result type (might be due to invalid IL or missing references)
		//IL_038a: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_032f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0334: Unknown result type (might be due to invalid IL or missing references)
		//IL_0352: Unknown result type (might be due to invalid IL or missing references)
		//IL_0357: Unknown result type (might be due to invalid IL or missing references)
		soundDelay -= Engine.DeltaTime;
		Vector2 val;
		if (slideUntilIndex > Index)
		{
			player = base.Scene.Tracker.GetEntity<Player>();
			if (player != null)
			{
				val = (p = Calc.ClosestPointOnLine(Nodes[Index] - outwards * 10000f, Nodes[Index] + outwards * 10000f, player.Center));
				Vector2 val2 = val;
				val = val2 - Nodes[Index];
				if (val.Length() < 32f)
				{
					Retreat();
					outwards = (Nodes[Index - 1] - Nodes[Index]).SafeNormalize();
				}
				else
				{
					MoveTentacles(val2 - outwards * 190f);
				}
			}
		}
		else
		{
			FinalBoss entity = base.Scene.Tracker.GetEntity<FinalBoss>();
			player = base.Scene.Tracker.GetEntity<Player>();
			if (entity == null && player != null && Index < Nodes.Count - 1)
			{
				val = (p = Calc.ClosestPointOnLine(Nodes[Index], Nodes[Index] + outwards * 10000f, player.Center));
				Vector2 val3 = val;
				val = Nodes[Index] - val3;
				if (val.Length() < fearDistance)
				{
					Retreat();
				}
			}
			if (Index > 0)
			{
				ease = Calc.Approach(ease, 1f, (float)((Index != Nodes.Count - 1) ? 1 : 2) * Engine.DeltaTime);
				outwards = Calc.AngleToVector(Calc.AngleLerp(lastOutwards.Angle(), (Nodes[Index - 1] - Nodes[Index]).Angle(), Ease.QuadOut(ease)), 1f);
				float num = 0f;
				for (int i = 0; i < tentacleCount; i++)
				{
					Vector2 val4 = TargetTentaclePosition(tentacles[i], Nodes[Index], num);
					if (tentacles[i].LerpPercent < 1f)
					{
						tentacles[i].LerpPercent += Engine.DeltaTime / tentacles[i].LerpDuration;
						tentacles[i].Position = Vector2.Lerp(tentacles[i].LerpPositionFrom, val4, Ease.CubeInOut(tentacles[i].LerpPercent));
					}
					else
					{
						tentacles[i].Position += (val4 - tentacles[i].Position) * (1f - (float)Math.Pow(0.1f * tentacles[i].Approach, Engine.DeltaTime));
					}
					num += tentacles[i].Width;
				}
			}
			else
			{
				MoveTentacles(Nodes[Index]);
			}
		}
		if (Index == Nodes.Count - 1)
		{
			Color val5 = color * (1f - ease);
			for (int j = 0; j < vertices.Length; j++)
			{
				vertices[j].Color = val5;
			}
		}
		UpdateVertices();
	}

	private void MoveTentacles(Vector2 pos)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		float num = 0f;
		for (int i = 0; i < tentacleCount; i++)
		{
			Vector2 val = TargetTentaclePosition(tentacles[i], pos, num);
			tentacles[i].Position += (val - tentacles[i].Position) * (1f - (float)Math.Pow(0.1f * tentacles[i].Approach, Engine.DeltaTime));
			num += tentacles[i].Width;
		}
	}

	public void SnapTentacles()
	{
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		float num = 0f;
		for (int i = 0; i < tentacleCount; i++)
		{
			tentacles[i].LerpPercent = 1f;
			tentacles[i].Position = TargetTentaclePosition(tentacles[i], Nodes[Index], num);
			num += tentacles[i].Width;
		}
	}

	private void UpdateVertices()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0205: Unknown result type (might be due to invalid IL or missing references)
		//IL_0207: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_0212: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_0219: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_022c: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = -outwards.Perpendicular();
		int n = 0;
		for (int i = 0; i < tentacleCount; i++)
		{
			Vector2 position = tentacles[i].Position;
			Vector2 val2 = val * (tentacles[i].Width * 0.5f + 2f);
			MTexture[] array = arms[tentacles[i].TexIndex];
			Quad(ref n, position + val2, position + val2 * 1.5f - outwards * 240f, position - val2 * 1.5f - outwards * 240f, position - val2, fillers[tentacles[i].FillerTexIndex]);
			Vector2 val3 = position;
			Vector2 val4 = val2;
			float num = tentacles[i].Length / 10f;
			num += Calc.YoYo(tentacles[i].LerpPercent) * 6f;
			for (int j = 1; j <= 10; j++)
			{
				float num2 = (float)j / 10f;
				float num3 = base.Scene.TimeActive * tentacles[i].WaveOffset * (float)Math.Pow(1.100000023841858, j) * 2f;
				float num4 = tentacles[i].WaveOffset * 3f + (float)j * 0.05f;
				float num5 = 2f + 4f * num2;
				Vector2 val5 = val * (float)Math.Sin(num3 + num4) * num5;
				Vector2 val6 = val3 + outwards * num + val5;
				Vector2 val7 = val2 * (1f - num2);
				Quad(ref n, val6 - val7, val3 - val4, val3 + val4, val6 + val7, array[j - 1]);
				val3 = val6;
				val4 = val7;
			}
		}
		vertexCount = n;
	}

	private void Quad(ref int n, Vector2 a, Vector2 b, Vector2 c, Vector2 d, MTexture subtexture = null)
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		if (subtexture == null)
		{
			subtexture = GFX.Game["util/pixel"];
		}
		float num = 1f / (float)subtexture.Texture.Texture.Width;
		float num2 = 1f / (float)subtexture.Texture.Texture.Height;
		Rectangle clipRect = subtexture.ClipRect;
		float num3 = (float)clipRect.Left * num;
		clipRect = subtexture.ClipRect;
		Vector2 textureCoordinate = default(Vector2);
		textureCoordinate = new Vector2(num3, (float)clipRect.Top * num2);
		clipRect = subtexture.ClipRect;
		float num4 = (float)clipRect.Right * num;
		clipRect = subtexture.ClipRect;
		Vector2 textureCoordinate2 = default(Vector2);
		textureCoordinate2 = new Vector2(num4, (float)clipRect.Top * num2);
		clipRect = subtexture.ClipRect;
		float num5 = (float)clipRect.Left * num;
		clipRect = subtexture.ClipRect;
		Vector2 textureCoordinate3 = default(Vector2);
		textureCoordinate3 = new Vector2(num5, (float)clipRect.Bottom * num2);
		clipRect = subtexture.ClipRect;
		float num6 = (float)clipRect.Right * num;
		clipRect = subtexture.ClipRect;
		Vector2 textureCoordinate4 = default(Vector2);
		textureCoordinate4 = new Vector2(num6, (float)clipRect.Bottom * num2);
		vertices[n].Position = new Vector3(a, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate;
		vertices[n].Position = new Vector3(b, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate2;
		vertices[n].Position = new Vector3(d, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate3;
		vertices[n].Position = new Vector3(d, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate3;
		vertices[n].Position = new Vector3(b, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate2;
		vertices[n].Position = new Vector3(c, 0f);
		vertices[n++].TextureCoordinate = textureCoordinate4;
	}

	public override void Render()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		if (vertexCount > 0)
		{
			GameplayRenderer.End();
			Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)arms[0][0].Texture.Texture;
			GFX.DrawVertices<VertexPositionColorTexture>((base.Scene as Level).Camera.Matrix, vertices, vertexCount, GFX.FxTexture, (BlendState)null);
			GameplayRenderer.Begin();
		}
	}
}
