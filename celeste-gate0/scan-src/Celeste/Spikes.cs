using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Spikes : Entity
{
	public enum Directions
	{
		Up,
		Down,
		Left,
		Right
	}

	public const string TentacleType = "tentacles";

	public Directions Direction;

	private PlayerCollider pc;

	private Vector2 imageOffset;

	private int size;

	private string overrideType;

	private string spikeType;

	public Color EnabledColor = Color.White;

	public Color DisabledColor = Color.White;

	public bool VisibleWhenDisabled;

	public Spikes(Vector2 position, int size, Directions direction, string type)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -1;
		Direction = direction;
		this.size = size;
		overrideType = type;
		switch (direction)
		{
		case Directions.Up:
			base.Collider = new Hitbox(size, 3f, 0f, -3f);
			Add(new LedgeBlocker());
			break;
		case Directions.Down:
			base.Collider = new Hitbox(size, 3f);
			break;
		case Directions.Left:
			base.Collider = new Hitbox(3f, size, -3f);
			Add(new LedgeBlocker());
			break;
		case Directions.Right:
			base.Collider = new Hitbox(3f, size);
			Add(new LedgeBlocker());
			break;
		}
		Add(pc = new PlayerCollider(OnCollide));
		Add(new StaticMover
		{
			OnShake = OnShake,
			SolidChecker = IsRiding,
			JumpThruChecker = IsRiding,
			OnEnable = OnEnable,
			OnDisable = OnDisable
		});
	}

	public Spikes(EntityData data, Vector2 offset, Directions dir)
		: this(data.Position + offset, GetSize(data, dir), dir, data.Attr("type", "default"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public void SetSpikeColor(Color color)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component component in base.Components)
		{
			if (component is Image image)
			{
				image.Color = color;
			}
		}
	}

	public override void Added(Scene scene)
	{
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_0181: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0212: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		AreaData areaData = AreaData.Get(scene);
		spikeType = areaData.Spike;
		if (!string.IsNullOrEmpty(overrideType) && !overrideType.Equals("default"))
		{
			spikeType = overrideType;
		}
		string text = Direction.ToString().ToLower();
		if (spikeType == "tentacles")
		{
			for (int i = 0; i < size / 16; i++)
			{
				AddTentacle(i);
			}
			if (size / 8 % 2 == 1)
			{
				AddTentacle((float)(size / 16) - 0.5f);
			}
			return;
		}
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("danger/spikes/" + spikeType + "_" + text);
		for (int j = 0; j < size / 8; j++)
		{
			Image image = new Image(Calc.Random.Choose(atlasSubtextures));
			switch (Direction)
			{
			case Directions.Up:
				image.JustifyOrigin(0.5f, 1f);
				image.Position = Vector2.UnitX * ((float)j + 0.5f) * 8f + Vector2.UnitY;
				break;
			case Directions.Down:
				image.JustifyOrigin(0.5f, 0f);
				image.Position = Vector2.UnitX * ((float)j + 0.5f) * 8f - Vector2.UnitY;
				break;
			case Directions.Right:
				image.JustifyOrigin(0f, 0.5f);
				image.Position = Vector2.UnitY * ((float)j + 0.5f) * 8f - Vector2.UnitX;
				break;
			case Directions.Left:
				image.JustifyOrigin(1f, 0.5f);
				image.Position = Vector2.UnitY * ((float)j + 0.5f) * 8f + Vector2.UnitX;
				break;
			}
			Add(image);
		}
	}

	private void AddTentacle(float i)
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		Sprite sprite = GFX.SpriteBank.Create("tentacles");
		sprite.Play(Calc.Random.Next(3).ToString(), restart: true, randomizeFrame: true);
		sprite.Position = ((Direction == Directions.Up || Direction == Directions.Down) ? Vector2.UnitX : Vector2.UnitY) * (i + 0.5f) * 16f;
		sprite.Scale.X = Calc.Random.Choose(-1, 1);
		sprite.SetAnimationFrame(Calc.Random.Next(sprite.CurrentAnimationTotalFrames));
		if (Direction == Directions.Up)
		{
			sprite.Rotation = -(float)Math.PI / 2f;
			sprite.Y++;
		}
		else if (Direction == Directions.Right)
		{
			sprite.Rotation = 0f;
			sprite.X--;
		}
		else if (Direction == Directions.Left)
		{
			sprite.Rotation = (float)Math.PI;
			sprite.X++;
		}
		else if (Direction == Directions.Down)
		{
			sprite.Rotation = (float)Math.PI / 2f;
			sprite.Y--;
		}
		sprite.Rotation += (float)Math.PI / 2f;
		Add(sprite);
	}

	private void OnEnable()
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		Active = (Visible = (Collidable = true));
		SetSpikeColor(EnabledColor);
	}

	private void OnDisable()
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		Active = (Collidable = false);
		if (VisibleWhenDisabled)
		{
			foreach (Component component in base.Components)
			{
				if (component is Image image)
				{
					image.Color = DisabledColor;
				}
			}
			return;
		}
		Visible = false;
	}

	private void OnShake(Vector2 amount)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		imageOffset += amount;
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += imageOffset;
		base.Render();
		Position = position;
	}

	public void SetOrigins(Vector2 origin)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component component in base.Components)
		{
			if (component is Image image)
			{
				Vector2 val = origin - Position;
				image.Origin = image.Origin + val - image.Position;
				image.Position = val;
			}
		}
	}

	private void OnCollide(Player player)
	{
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		switch (Direction)
		{
		case Directions.Up:
			if (player.Speed.Y >= 0f && player.Bottom <= base.Bottom)
			{
				player.Die(new Vector2(0f, -1f));
			}
			break;
		case Directions.Down:
			if (player.Speed.Y <= 0f)
			{
				player.Die(new Vector2(0f, 1f));
			}
			break;
		case Directions.Left:
			if (player.Speed.X >= 0f)
			{
				player.Die(new Vector2(-1f, 0f));
			}
			break;
		case Directions.Right:
			if (player.Speed.X <= 0f)
			{
				player.Die(new Vector2(1f, 0f));
			}
			break;
		}
	}

	private static int GetSize(EntityData data, Directions dir)
	{
		if ((uint)dir > 1u)
		{
			_ = dir - 2;
			_ = 1;
			return data.Height;
		}
		return data.Width;
	}

	private bool IsRiding(Solid solid)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		return Direction switch
		{
			Directions.Up => CollideCheckOutside(solid, Position + Vector2.UnitY), 
			Directions.Down => CollideCheckOutside(solid, Position - Vector2.UnitY), 
			Directions.Left => CollideCheckOutside(solid, Position + Vector2.UnitX), 
			Directions.Right => CollideCheckOutside(solid, Position - Vector2.UnitX), 
			_ => false, 
		};
	}

	private bool IsRiding(JumpThru jumpThru)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		if (Direction != 0)
		{
			return false;
		}
		return CollideCheck(jumpThru, Position + Vector2.UnitY);
	}
}
