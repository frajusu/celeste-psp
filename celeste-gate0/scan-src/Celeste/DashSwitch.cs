using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DashSwitch : Solid
{
	public enum Sides
	{
		Up,
		Down,
		Left,
		Right
	}

	public static ParticleType P_PressA;

	public static ParticleType P_PressB;

	public static ParticleType P_PressAMirror;

	public static ParticleType P_PressBMirror;

	private Sides side;

	private Vector2 pressedTarget;

	private bool pressed;

	private Vector2 pressDirection;

	private float speedY;

	private float startY;

	private bool persistent;

	private EntityID id;

	private bool mirrorMode;

	private bool playerWasOn;

	private bool allGates;

	private Sprite sprite;

	private string FlagName => GetFlagName(id);

	public DashSwitch(Vector2 position, Sides side, bool persistent, bool allGates, EntityID id, string spriteName)
		: base(position, 0f, 0f, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_0239: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_024e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		this.side = side;
		this.persistent = persistent;
		this.allGates = allGates;
		this.id = id;
		mirrorMode = spriteName != "default";
		Add(sprite = GFX.SpriteBank.Create("dashSwitch_" + spriteName));
		sprite.Play("idle");
		if (side == Sides.Up || side == Sides.Down)
		{
			base.Collider.Width = 16f;
			base.Collider.Height = 8f;
		}
		else
		{
			base.Collider.Width = 8f;
			base.Collider.Height = 16f;
		}
		switch (side)
		{
		case Sides.Down:
			sprite.Position = new Vector2(8f, 8f);
			sprite.Rotation = (float)Math.PI / 2f;
			pressedTarget = Position + Vector2.UnitY * 8f;
			pressDirection = Vector2.UnitY;
			startY = base.Y;
			break;
		case Sides.Up:
			sprite.Position = new Vector2(8f, 0f);
			sprite.Rotation = -(float)Math.PI / 2f;
			pressedTarget = Position + Vector2.UnitY * -8f;
			pressDirection = -Vector2.UnitY;
			break;
		case Sides.Right:
			sprite.Position = new Vector2(8f, 8f);
			sprite.Rotation = 0f;
			pressedTarget = Position + Vector2.UnitX * 8f;
			pressDirection = Vector2.UnitX;
			break;
		case Sides.Left:
			sprite.Position = new Vector2(0f, 8f);
			sprite.Rotation = (float)Math.PI;
			pressedTarget = Position + Vector2.UnitX * -8f;
			pressDirection = -Vector2.UnitX;
			break;
		}
		OnDashCollide = OnDashed;
	}

	public static DashSwitch Create(EntityData data, Vector2 offset, EntityID id)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = data.Position + offset;
		bool flag = data.Bool("persistent");
		bool flag2 = data.Bool("allGates");
		string spriteName = data.Attr("sprite", "default");
		if (data.Name.Equals("dashSwitchH"))
		{
			if (data.Bool("leftSide"))
			{
				return new DashSwitch(position, Sides.Left, flag, flag2, id, spriteName);
			}
			return new DashSwitch(position, Sides.Right, flag, flag2, id, spriteName);
		}
		if (data.Bool("ceiling"))
		{
			return new DashSwitch(position, Sides.Up, flag, flag2, id, spriteName);
		}
		return new DashSwitch(position, Sides.Down, flag, flag2, id, spriteName);
	}

	public override void Awake(Scene scene)
	{
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (!persistent || !SceneAs<Level>().Session.GetFlag(FlagName))
		{
			return;
		}
		sprite.Play("pushed");
		Position = pressedTarget - pressDirection * 2f;
		pressed = true;
		Collidable = false;
		if (allGates)
		{
			foreach (TempleGate entity in base.Scene.Tracker.GetEntities<TempleGate>())
			{
				if (entity.Type == TempleGate.Types.NearestSwitch && entity.LevelID == id.Level)
				{
					entity.StartOpen();
				}
			}
			return;
		}
		GetGate()?.StartOpen();
	}

	public override void Update()
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (pressed || side != Sides.Down)
		{
			return;
		}
		Player playerOnTop = GetPlayerOnTop();
		if (playerOnTop != null)
		{
			if (playerOnTop.Holding != null)
			{
				OnDashed(playerOnTop, Vector2.UnitY);
			}
			else
			{
				if (speedY < 0f)
				{
					speedY = 0f;
				}
				speedY = Calc.Approach(speedY, 70f, 200f * Engine.DeltaTime);
				MoveTowardsY(startY + 2f, speedY * Engine.DeltaTime);
				if (!playerWasOn)
				{
					Audio.Play("event:/game/05_mirror_temple/button_depress", Position);
				}
			}
		}
		else
		{
			if (speedY > 0f)
			{
				speedY = 0f;
			}
			speedY = Calc.Approach(speedY, -150f, 200f * Engine.DeltaTime);
			MoveTowardsY(startY, (0f - speedY) * Engine.DeltaTime);
			if (playerWasOn)
			{
				Audio.Play("event:/game/05_mirror_temple/button_return", Position);
			}
		}
		playerWasOn = playerOnTop != null;
	}

	public DashCollisionResults OnDashed(Player player, Vector2 direction)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		if (!pressed && direction == pressDirection)
		{
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			Audio.Play("event:/game/05_mirror_temple/button_activate", Position);
			sprite.Play("push");
			pressed = true;
			MoveTo(pressedTarget);
			Collidable = false;
			Position -= pressDirection * 2f;
			SceneAs<Level>().ParticlesFG.Emit(mirrorMode ? P_PressAMirror : P_PressA, 10, Position + sprite.Position, direction.Perpendicular() * 6f, sprite.Rotation - (float)Math.PI);
			SceneAs<Level>().ParticlesFG.Emit(mirrorMode ? P_PressBMirror : P_PressB, 4, Position + sprite.Position, direction.Perpendicular() * 6f, sprite.Rotation - (float)Math.PI);
			if (allGates)
			{
				foreach (TempleGate entity in base.Scene.Tracker.GetEntities<TempleGate>())
				{
					if (entity.Type == TempleGate.Types.NearestSwitch && entity.LevelID == id.Level)
					{
						entity.SwitchOpen();
					}
				}
			}
			else
			{
				GetGate()?.SwitchOpen();
			}
			TempleMirrorPortal templeMirrorPortal = base.Scene.Entities.FindFirst<TempleMirrorPortal>();
			if (templeMirrorPortal != null)
			{
				float x = base.X;
				Rectangle bounds = (base.Scene as Level).Bounds;
				templeMirrorPortal.OnSwitchHit(Math.Sign(x - (float)bounds.Center.X));
			}
			if (persistent)
			{
				SceneAs<Level>().Session.SetFlag(FlagName);
			}
		}
		return DashCollisionResults.NormalCollision;
	}

	private TempleGate GetGate()
	{
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> entities = base.Scene.Tracker.GetEntities<TempleGate>();
		TempleGate templeGate = null;
		float num = 0f;
		foreach (TempleGate item in entities)
		{
			if (item.Type == TempleGate.Types.NearestSwitch && !item.ClaimedByASwitch && item.LevelID == id.Level)
			{
				float num2 = Vector2.DistanceSquared(Position, item.Position);
				if (templeGate == null || num2 < num)
				{
					templeGate = item;
					num = num2;
				}
			}
		}
		if (templeGate != null)
		{
			templeGate.ClaimedByASwitch = true;
		}
		return templeGate;
	}

	public static string GetFlagName(EntityID id)
	{
		return "dashSwitch_" + id.Key;
	}
}
