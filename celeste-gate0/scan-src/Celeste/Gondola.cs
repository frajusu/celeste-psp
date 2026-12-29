using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Gondola : Solid
{
	private class Rope : Entity
	{
		public Gondola Gondola;

		public Rope()
		{
			base.Depth = 8999;
		}

		public override void Render()
		{
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0053: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0067: Unknown result type (might be due to invalid IL or missing references)
			//IL_0076: Unknown result type (might be due to invalid IL or missing references)
			//IL_007b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0080: Unknown result type (might be due to invalid IL or missing references)
			//IL_0086: Unknown result type (might be due to invalid IL or missing references)
			//IL_008b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0090: Unknown result type (might be due to invalid IL or missing references)
			//IL_0097: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00de: Unknown result type (might be due to invalid IL or missing references)
			//IL_00df: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
			//IL_0101: Unknown result type (might be due to invalid IL or missing references)
			Vector2 val = (Gondola.LeftCliffside.Position + new Vector2(40f, -12f)).FloorVec();
			Vector2 val2 = (Gondola.RightCliffside.Position + new Vector2(-40f, -4f)).FloorVec();
			Vector2 val3 = (val2 - val).SafeNormalize();
			Vector2 val4 = Gondola.Position + new Vector2(0f, -55f) - val3 * 6f;
			Vector2 val5 = Gondola.Position + new Vector2(0f, -55f) + val3 * 6f;
			for (int i = 0; i < 2; i++)
			{
				Vector2 val6 = Vector2.UnitY * (float)i;
				Draw.Line(val + val6, val4 + val6, Color.Black);
				Draw.Line(val5 + val6, val2 + val6, Color.Black);
			}
		}
	}

	public float Rotation;

	public float RotationSpeed;

	public Entity LeftCliffside;

	public Entity RightCliffside;

	private Entity back;

	private Image backImg;

	private Sprite front;

	public Sprite Lever;

	private Image top;

	private bool brokenLever;

	private bool inCliffside;

	public Vector2 Start { get; private set; }

	public Vector2 Destination { get; private set; }

	public Vector2 Halfway { get; private set; }

	public Gondola(EntityData data, Vector2 offset)
		: base(data.Position + offset, 64f, 8f, safe: true)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		EnableAssistModeChecks = false;
		Add(front = GFX.SpriteBank.Create("gondola"));
		front.Play("idle");
		front.Origin = new Vector2(front.Width / 2f, 12f);
		front.Y = -52f;
		Add(top = new Image(GFX.Game["objects/gondola/top"]));
		top.Origin = new Vector2(top.Width / 2f, 12f);
		top.Y = -52f;
		Add(Lever = new Sprite(GFX.Game, "objects/gondola/lever"));
		Lever.Add("idle", "", 0f, default(int));
		Lever.Add("pulled", "", 0.5f, "idle", 1, 1);
		Lever.Origin = new Vector2(front.Width / 2f, 12f);
		Lever.Y = -52f;
		Lever.Play("idle");
		(base.Collider as Hitbox).Position.X = (0f - base.Collider.Width) / 2f;
		Start = Position;
		Destination = offset + data.Nodes[0];
		Halfway = (Position + Destination) / 2f;
		base.Depth = -10500;
		inCliffside = data.Bool("active", defaultValue: true);
		SurfaceSoundIndex = 28;
	}

	public override void Added(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_0205: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		scene.Add(back = new Entity(Position));
		back.Depth = 9000;
		backImg = new Image(GFX.Game["objects/gondola/back"]);
		backImg.Origin = new Vector2(backImg.Width / 2f, 12f);
		backImg.Y = -52f;
		back.Add(backImg);
		scene.Add(LeftCliffside = new Entity(Position + new Vector2(-124f, 0f)));
		Image image = new Image(GFX.Game["objects/gondola/cliffsideLeft"]);
		image.JustifyOrigin(0f, 1f);
		LeftCliffside.Add(image);
		LeftCliffside.Depth = 8998;
		scene.Add(RightCliffside = new Entity(Destination + new Vector2(144f, -104f)));
		Image image2 = new Image(GFX.Game["objects/gondola/cliffsideRight"]);
		image2.JustifyOrigin(0f, 0.5f);
		image2.Scale.X = -1f;
		RightCliffside.Add(image2);
		RightCliffside.Depth = 8998;
		scene.Add(new Rope
		{
			Gondola = this
		});
		if (!inCliffside)
		{
			Position = Destination;
			Lever.Visible = false;
			UpdatePositions();
			JumpThru jumpThru = new JumpThru(Position + new Vector2((0f - base.Width) / 2f, -36f), (int)base.Width, safe: true);
			jumpThru.SurfaceSoundIndex = 28;
			base.Scene.Add(jumpThru);
		}
		top.Rotation = Calc.Angle(Start, Destination);
	}

	public override void Update()
	{
		if (inCliffside)
		{
			float num = ((Math.Sign(Rotation) == Math.Sign(RotationSpeed)) ? 8f : 6f);
			if (Math.Abs(Rotation) < 0.5f)
			{
				num *= 0.5f;
			}
			if (Math.Abs(Rotation) < 0.25f)
			{
				num *= 0.5f;
			}
			RotationSpeed += (float)(-Math.Sign(Rotation)) * num * Engine.DeltaTime;
			Rotation += RotationSpeed * Engine.DeltaTime;
			Rotation = Calc.Clamp(Rotation, -0.4f, 0.4f);
			if (Math.Abs(Rotation) < 0.02f && Math.Abs(RotationSpeed) < 0.2f)
			{
				Rotation = (RotationSpeed = 0f);
			}
		}
		UpdatePositions();
		base.Update();
	}

	private void UpdatePositions()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		back.Position = Position;
		backImg.Rotation = Rotation;
		front.Rotation = Rotation;
		if (!brokenLever)
		{
			Lever.Rotation = Rotation;
		}
		top.Rotation = Calc.Angle(Start, Destination);
	}

	public Vector2 GetRotatedFloorPositionAt(float x, float y = 52f)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Calc.AngleToVector(Rotation + (float)Math.PI / 2f, 1f);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(0f - val.Y, val.X);
		return Position + new Vector2(0f, -52f) + val * y - val2 * x;
	}

	public void BreakLever()
	{
		Add(new Coroutine(BreakLeverRoutine()));
	}

	private IEnumerator BreakLeverRoutine()
	{
		brokenLever = true;
		Vector2 speed = new Vector2(240f, -130f);
		while (true)
		{
			Sprite lever = Lever;
			lever.Position += speed * Engine.DeltaTime;
			Lever.Rotation += 2f * Engine.DeltaTime;
			speed.Y += 400f * Engine.DeltaTime;
			yield return null;
		}
	}

	public void PullSides()
	{
		front.Play("pull");
	}

	public void CancelPullSides()
	{
		front.Play("idle");
	}
}
