using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class LightningStrike : Entity
{
	private class Node
	{
		public Vector2 Position;

		public float Size;

		public List<Node> Children;

		public Node(float x, float y, float size)
			: this(new Vector2(x, y), size)
		{
		}//IL_0003: Unknown result type (might be due to invalid IL or missing references)


		public Node(Vector2 position, float size)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			Position = position;
			Children = new List<Node>();
			Size = size;
		}

		public void Wiggle(Random rand)
		{
			Position.X += rand.Range(-2, 2);
			if (Position.Y != 0f)
			{
				Position.Y += rand.Range(-1, 1);
			}
			foreach (Node child in Children)
			{
				child.Wiggle(rand);
			}
		}

		public void Render(Vector2 offset, float scale)
		{
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_0038: Unknown result type (might be due to invalid IL or missing references)
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_005a: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Unknown result type (might be due to invalid IL or missing references)
			//IL_0070: Unknown result type (might be due to invalid IL or missing references)
			float num = Size * scale;
			foreach (Node child in Children)
			{
				Vector2 val = (child.Position - Position).SafeNormalize();
				Draw.Line(offset + Position, offset + child.Position + val * num * 0.5f, Color.White, num);
				child.Render(offset, scale);
			}
		}
	}

	private bool on;

	private float scale;

	private Random rand;

	private float strikeHeight;

	private Node strike;

	public LightningStrike(Vector2 position, int seed, float height, float delay = 0f)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Depth = 10010;
		rand = new Random(seed);
		strikeHeight = height;
		Add(new Coroutine(Routine(delay)));
	}

	private IEnumerator Routine(float delay)
	{
		if (delay > 0f)
		{
			yield return delay;
		}
		scale = 1f;
		GenerateStikeNodes(-1, 10f);
		for (int i = 0; i < 5; i++)
		{
			on = true;
			yield return (1f - (float)i / 5f) * 0.1f;
			scale -= 0.2f;
			on = false;
			strike.Wiggle(rand);
			yield return 0.01f;
		}
		RemoveSelf();
	}

	private void GenerateStikeNodes(int direction, float size, Node parent = null)
	{
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		if (parent == null)
		{
			parent = (strike = new Node(0f, 0f, size));
		}
		if (!(parent.Position.Y >= strikeHeight))
		{
			float num = direction * rand.Range(-8, 20);
			float num2 = rand.Range(8, 16);
			float size2 = (0.25f + (1f - (parent.Position.Y + num2) / strikeHeight) * 0.75f) * size;
			Node node = new Node(parent.Position + new Vector2(num, num2), size2);
			parent.Children.Add(node);
			GenerateStikeNodes(direction, size, node);
			if (rand.Chance(0.1f))
			{
				Node node2 = new Node(parent.Position + new Vector2(0f - num, num2 * 1.5f), size2);
				parent.Children.Add(node2);
				GenerateStikeNodes(-direction, size, node2);
			}
		}
	}

	public override void Render()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (on)
		{
			strike.Render(Position, scale);
		}
	}
}
