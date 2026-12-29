using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class CrystalStaticSpinner : Entity
{
	private class CoreModeListener : Component
	{
		public CrystalStaticSpinner Parent;

		public CoreModeListener(CrystalStaticSpinner parent)
			: base(active: true, visible: false)
		{
			Parent = parent;
		}

		public override void Update()
		{
			Level level = base.Scene as Level;
			if ((Parent.color == CrystalColor.Blue && level.CoreMode == Session.CoreModes.Hot) || (Parent.color == CrystalColor.Red && level.CoreMode == Session.CoreModes.Cold))
			{
				if (Parent.color == CrystalColor.Blue)
				{
					Parent.color = CrystalColor.Red;
				}
				else
				{
					Parent.color = CrystalColor.Blue;
				}
				Parent.ClearSprites();
				Parent.CreateSprites();
			}
		}
	}

	private class Border : Entity
	{
		private Entity[] drawing = new Entity[2];

		public Border(Entity parent, Entity filler)
		{
			drawing[0] = parent;
			drawing[1] = filler;
			base.Depth = parent.Depth + 2;
		}

		public override void Render()
		{
			if (drawing[0].Visible)
			{
				DrawBorder(drawing[0]);
				DrawBorder(drawing[1]);
			}
		}

		private void DrawBorder(Entity entity)
		{
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_002d: Unknown result type (might be due to invalid IL or missing references)
			//IL_002f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_004c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0051: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_006d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0072: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_0083: Unknown result type (might be due to invalid IL or missing references)
			//IL_008e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0093: Unknown result type (might be due to invalid IL or missing references)
			//IL_0098: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
			if (entity == null)
			{
				return;
			}
			foreach (Component component in entity.Components)
			{
				if (component is Image { Color: var color, Position: var position } image)
				{
					image.Color = Color.Black;
					image.Position = position + new Vector2(0f, -1f);
					image.Render();
					image.Position = position + new Vector2(0f, 1f);
					image.Render();
					image.Position = position + new Vector2(-1f, 0f);
					image.Render();
					image.Position = position + new Vector2(1f, 0f);
					image.Render();
					image.Color = color;
					image.Position = position;
				}
			}
		}
	}

	public static ParticleType P_Move;

	public const float ParticleInterval = 0.02f;

	private static Dictionary<CrystalColor, string> fgTextureLookup = new Dictionary<CrystalColor, string>
	{
		{
			CrystalColor.Blue,
			"danger/crystal/fg_blue"
		},
		{
			CrystalColor.Red,
			"danger/crystal/fg_red"
		},
		{
			CrystalColor.Purple,
			"danger/crystal/fg_purple"
		},
		{
			CrystalColor.Rainbow,
			"danger/crystal/fg_white"
		}
	};

	private static Dictionary<CrystalColor, string> bgTextureLookup = new Dictionary<CrystalColor, string>
	{
		{
			CrystalColor.Blue,
			"danger/crystal/bg_blue"
		},
		{
			CrystalColor.Red,
			"danger/crystal/bg_red"
		},
		{
			CrystalColor.Purple,
			"danger/crystal/bg_purple"
		},
		{
			CrystalColor.Rainbow,
			"danger/crystal/bg_white"
		}
	};

	public bool AttachToSolid;

	private Entity filler;

	private Border border;

	private float offset = Calc.Random.NextFloat();

	private bool expanded;

	private int randomSeed;

	private CrystalColor color;

	public CrystalStaticSpinner(Vector2 position, bool attachToSolid, CrystalColor color)
		: base(position)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		this.color = color;
		base.Tag = Tags.TransitionUpdate;
		base.Collider = new ColliderList(new Circle(6f), new Hitbox(16f, 4f, -8f, -3f));
		Visible = false;
		Add(new PlayerCollider(OnPlayer));
		Add(new HoldableCollider(OnHoldable));
		Add(new LedgeBlocker());
		base.Depth = -8500;
		AttachToSolid = attachToSolid;
		if (attachToSolid)
		{
			Add(new StaticMover
			{
				OnShake = OnShake,
				SolidChecker = IsRiding,
				OnDestroy = base.RemoveSelf
			});
		}
		randomSeed = Calc.Random.Next();
	}

	public CrystalStaticSpinner(EntityData data, Vector2 offset, CrystalColor color)
		: this(data.Position + offset, data.Bool("attachToSolid"), color)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if ((scene as Level).Session.Area.ID == 9)
		{
			Add(new CoreModeListener(this));
			if ((scene as Level).CoreMode == Session.CoreModes.Cold)
			{
				color = CrystalColor.Blue;
			}
			else
			{
				color = CrystalColor.Red;
			}
		}
		if (InView())
		{
			CreateSprites();
		}
	}

	public void ForceInstantiate()
	{
		CreateSprites();
		Visible = true;
	}

	public override void Update()
	{
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		if (!Visible)
		{
			Collidable = false;
			if (InView())
			{
				Visible = true;
				if (!expanded)
				{
					CreateSprites();
				}
				if (color == CrystalColor.Rainbow)
				{
					UpdateHue();
				}
			}
		}
		else
		{
			base.Update();
			if (color == CrystalColor.Rainbow && base.Scene.OnInterval(0.08f, offset))
			{
				UpdateHue();
			}
			if (base.Scene.OnInterval(0.25f, offset) && !InView())
			{
				Visible = false;
			}
			if (base.Scene.OnInterval(0.05f, offset))
			{
				Player entity = base.Scene.Tracker.GetEntity<Player>();
				if (entity != null)
				{
					Collidable = Math.Abs(entity.X - base.X) < 128f && Math.Abs(entity.Y - base.Y) < 128f;
				}
			}
		}
		if (filler != null)
		{
			filler.Position = Position;
		}
	}

	private void UpdateHue()
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component component in base.Components)
		{
			if (component is Image image)
			{
				image.Color = GetHue(Position + image.Position);
			}
		}
		if (filler == null)
		{
			return;
		}
		foreach (Component component2 in filler.Components)
		{
			if (component2 is Image image2)
			{
				image2.Color = GetHue(Position + image2.Position);
			}
		}
	}

	private bool InView()
	{
		Camera camera = (base.Scene as Level).Camera;
		if (base.X > camera.X - 16f && base.Y > camera.Y - 16f && base.X < camera.X + 320f + 16f)
		{
			return base.Y < camera.Y + 180f + 16f;
		}
		return false;
	}

	private void CreateSprites()
	{
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		//IL_0215: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0231: Unknown result type (might be due to invalid IL or missing references)
		//IL_0236: Unknown result type (might be due to invalid IL or missing references)
		if (expanded)
		{
			return;
		}
		Calc.PushRandom(randomSeed);
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(fgTextureLookup[color]);
		MTexture mTexture = Calc.Random.Choose(atlasSubtextures);
		Color val = Color.White;
		if (color == CrystalColor.Rainbow)
		{
			val = GetHue(Position);
		}
		if (!SolidCheck(new Vector2(base.X - 4f, base.Y - 4f)))
		{
			Add(new Image(mTexture.GetSubtexture(0, 0, 14, 14)).SetOrigin(12f, 12f).SetColor(val));
		}
		if (!SolidCheck(new Vector2(base.X + 4f, base.Y - 4f)))
		{
			Add(new Image(mTexture.GetSubtexture(10, 0, 14, 14)).SetOrigin(2f, 12f).SetColor(val));
		}
		if (!SolidCheck(new Vector2(base.X + 4f, base.Y + 4f)))
		{
			Add(new Image(mTexture.GetSubtexture(10, 10, 14, 14)).SetOrigin(2f, 2f).SetColor(val));
		}
		if (!SolidCheck(new Vector2(base.X - 4f, base.Y + 4f)))
		{
			Add(new Image(mTexture.GetSubtexture(0, 10, 14, 14)).SetOrigin(12f, 2f).SetColor(val));
		}
		foreach (CrystalStaticSpinner entity in base.Scene.Tracker.GetEntities<CrystalStaticSpinner>())
		{
			if (entity != this && entity.AttachToSolid == AttachToSolid && entity.X >= base.X)
			{
				Vector2 val2 = entity.Position - Position;
				if (val2.Length() < 24f)
				{
					AddSprite((Position + entity.Position) / 2f - Position);
				}
			}
		}
		base.Scene.Add(border = new Border(this, filler));
		expanded = true;
		Calc.PopRandom();
	}

	private void AddSprite(Vector2 offset)
	{
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		if (filler == null)
		{
			base.Scene.Add(filler = new Entity(Position));
			filler.Depth = base.Depth + 1;
		}
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(bgTextureLookup[color]);
		Image image = new Image(Calc.Random.Choose(atlasSubtextures));
		image.Position = offset;
		image.Rotation = (float)Calc.Random.Choose(0, 1, 2, 3) * ((float)Math.PI / 2f);
		image.CenterOrigin();
		if (color == CrystalColor.Rainbow)
		{
			image.Color = GetHue(Position + offset);
		}
		filler.Add(image);
	}

	private bool SolidCheck(Vector2 position)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (AttachToSolid)
		{
			return false;
		}
		foreach (Solid item in base.Scene.CollideAll<Solid>(position))
		{
			if (item is SolidTiles)
			{
				return true;
			}
		}
		return false;
	}

	private void ClearSprites()
	{
		if (filler != null)
		{
			filler.RemoveSelf();
		}
		filler = null;
		if (border != null)
		{
			border.RemoveSelf();
		}
		border = null;
		foreach (Image item in base.Components.GetAll<Image>())
		{
			item.RemoveSelf();
		}
		expanded = false;
	}

	private void OnShake(Vector2 pos)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component component in base.Components)
		{
			if (component is Image)
			{
				(component as Image).Position = pos;
			}
		}
	}

	private bool IsRiding(Solid solid)
	{
		return CollideCheck(solid);
	}

	private void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		player.Die((player.Position - Position).SafeNormalize());
	}

	private void OnHoldable(Holdable h)
	{
		h.HitSpinner(this);
	}

	public override void Removed(Scene scene)
	{
		if (filler != null && filler.Scene == scene)
		{
			filler.RemoveSelf();
		}
		if (border != null && border.Scene == scene)
		{
			border.RemoveSelf();
		}
		base.Removed(scene);
	}

	public void Destroy(bool boss = false)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		if (InView())
		{
			Audio.Play("event:/game/06_reflection/fall_spike_smash", Position);
			Color val = Color.White;
			if (color == CrystalColor.Red)
			{
				val = Calc.HexToColor("ff4f4f");
			}
			else if (color == CrystalColor.Blue)
			{
				val = Calc.HexToColor("639bff");
			}
			else if (color == CrystalColor.Purple)
			{
				val = Calc.HexToColor("ff4fef");
			}
			CrystalDebris.Burst(Position, val, boss, 8);
		}
		RemoveSelf();
	}

	private Color GetHue(Vector2 position)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		float num = 280f;
		float value = (position.Length() + base.Scene.TimeActive * 50f) % num / num;
		return Calc.HsvToColor(0.4f + Calc.YoYo(value) * 0.4f, 0.4f, 0.9f);
	}
}
