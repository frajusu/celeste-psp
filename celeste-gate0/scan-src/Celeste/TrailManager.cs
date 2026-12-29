using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class TrailManager : Entity
{
	[Pooled]
	[Tracked(false)]
	public class Snapshot : Entity
	{
		public TrailManager Manager;

		public Image Sprite;

		public Vector2 SpriteScale;

		public PlayerHair Hair;

		public int Index;

		public Color Color;

		public float Percent;

		public float Duration;

		public bool Drawn;

		public bool UseRawDeltaTime;

		// Port (PSP): frozen pose for drawing the snapshot straight into the scene. The original
		// renders each snapshot once into a 512x512 render target (64x64 cells) and blits the
		// cell tinted with the fade colour; on the PSP a render target's alpha is the stencil
		// channel (always 255 where something is drawn), so the transparent cell became opaque
		// and the trail showed as a blue square. Freezing the sprite/hair state here and drawing
		// it directly with the fade tint gives the sprite afterimages without that target.
		private bool frozen;
		private MTexture frozenTexture;
		private Vector2 frozenSpritePos;
		private Vector2 frozenSpriteOrigin;
		private Vector2 frozenSpriteScale;
		private Color frozenSpriteColor;
		private float frozenSpriteRotation;
		private SpriteEffects frozenSpriteEffects;
		private bool frozenHair;
		private int frozenHairCount;
		private int frozenHairFacing;
		private float frozenHairScaleX;
		private Color frozenHairColor;
		private Color frozenHairBorder;
		private float frozenHairAlpha;
		private bool frozenHairOutline;
		private MTexture frozenBangs;
		private MTexture frozenHairTexture;
		private Vector2[] frozenNodes;

		public Snapshot()
		{
			Add(new MirrorReflection());
		}

		public void Init(TrailManager manager, int index, Vector2 position, Image sprite, PlayerHair hair, Vector2 scale, Color color, float duration, int depth, bool frozenUpdate, bool useRawDeltaTime)
		{
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			base.Tag = Tags.Global;
			if (frozenUpdate)
			{
				base.Tag |= Tags.FrozenUpdate;
			}
			Manager = manager;
			Index = index;
			Position = position;
			Sprite = sprite;
			SpriteScale = scale;
			Hair = hair;
			Color = color;
			Percent = 0f;
			Duration = duration;
			base.Depth = depth;
			Drawn = false;
			UseRawDeltaTime = useRawDeltaTime;
			frozen = false;
			frozenTexture = null;
			frozenHair = false;
			frozenBangs = null;
			frozenHairTexture = null;
			frozenNodes = null;
		}

		public override void Update()
		{
			if (Duration <= 0f)
			{
				if (Drawn)
				{
					RemoveSelf();
				}
				return;
			}
			if (Percent >= 1f)
			{
				RemoveSelf();
			}
			Percent += (UseRawDeltaTime ? Engine.RawDeltaTime : Engine.DeltaTime) / Duration;
		}

		// Port (PSP): freezes the live sprite and hair pose as they are when the snapshot is first
		// rendered (the frame it was added to the trail), as BeforeRender did with the cell.
		public void Capture()
		{
			if (frozen)
			{
				return;
			}
			frozen = true;
			if (Sprite != null)
			{
				frozenTexture = Sprite.Texture;
				frozenSpritePos = Sprite.Position;
				frozenSpriteOrigin = Sprite.Origin;
				frozenSpriteScale = Sprite.Scale;
				frozenSpriteColor = Sprite.Color;
				frozenSpriteRotation = Sprite.Rotation;
				frozenSpriteEffects = Sprite.Effects;
			}
			if (Hair != null && Hair.Sprite != null && Hair.Sprite.HasHair && Hair.Nodes != null && Hair.Nodes.Count > 0)
			{
				frozenHair = true;
				frozenHairCount = Hair.Sprite.HairCount;
				frozenHairFacing = (int)Hair.Facing;
				frozenHairScaleX = Math.Abs(Hair.Sprite.Scale.X);
				frozenHairColor = Hair.Color;
				frozenHairBorder = Hair.Border;
				frozenHairAlpha = Hair.Alpha;
				frozenHairOutline = Hair.DrawPlayerSpriteOutline;
				frozenBangs = Hair.GetTrailBangs();
				frozenHairTexture = Hair.GetTrailHair();
				int count = Hair.Nodes.Count;
				frozenNodes = new Vector2[count];
				for (int i = 0; i < count; i++)
				{
					frozenNodes[i] = Hair.Nodes[i];
				}
			}
		}

		private static Color Mul(Color a, Color b)
		{
			return new Color((int)(a.R * b.R / 255), (int)(a.G * b.G / 255), (int)(a.B * b.B / 255), (int)(a.A * b.A / 255));
		}

		private Vector2 HairScale(int index)
		{
			float num = 0.25f + (1f - (float)index / (float)frozenHairCount) * 0.75f;
			return new Vector2(((index == 0) ? (float)frozenHairFacing : num) * frozenHairScaleX, num);
		}

		public override void Render()
		{
			// Port (PSP): draws the frozen pose directly with the fade tint (see the fields above).
			if (!frozen)
			{
				Capture();
			}
			float num = ((Duration > 0f) ? (0.75f * (1f - Ease.CubeOut(Percent))) : 1f);
			Color tint = Color * num;
			if (tint.R <= 0 && tint.G <= 0 && tint.B <= 0 && tint.A <= 0)
			{
				return;
			}
			if (frozenHair && frozenNodes != null && frozenBangs != null && frozenHairCount > 0)
			{
				Vector2 origin = new Vector2(5f, 5f);
				Color hairColor = Mul(frozenHairColor * frozenHairAlpha, tint);
				// Port (PSP): the afterimages are decorative; skip the 4x outline copies of the
				// sprite and every hair segment (the live Badeline keeps its full outline), which
				// pulled the trail from ~35 quads per snapshot down to 6-7.
				int count = frozenNodes.Length;
				for (int j = frozenHairCount - 1; j >= 0; j--)
				{
					if (j < count)
					{
						((j == 0) ? frozenBangs : frozenHairTexture).Draw(frozenNodes[j], origin, hairColor, HairScale(j));
					}
				}
			}
			if (frozenTexture != null)
			{
				Color spriteColor = Mul(frozenSpriteColor, tint);
				frozenTexture.Draw(Position + frozenSpritePos, frozenSpriteOrigin, spriteColor, SpriteScale, frozenSpriteRotation, frozenSpriteEffects);
			}
		}

		public override void Removed(Scene scene)
		{
			if (Manager != null)
			{
				Manager.snapshots[Index] = null;
			}
			// Port (PSP) RAM: the pooled snapshot must not retain the old TrailManager/Player
			// components/arrays while waiting to be reused.
			Manager = null;
			Sprite = null;
			Hair = null;
			frozenTexture = null;
			frozenBangs = null;
			frozenHairTexture = null;
			frozenNodes = null;
			base.Removed(scene);
		}
	}

	private static BlendState MaxBlendState = new BlendState
	{
		ColorSourceBlend = (Blend)8,
		AlphaSourceBlend = (Blend)8
	};

	private const int size = 64;

	private const int columns = 8;

	private const int rows = 8;

	private Snapshot[] snapshots = new Snapshot[64];

	private VirtualRenderTarget buffer;

	private bool dirty;

	public TrailManager()
	{
		base.Tag = Tags.Global;
		base.Depth = 10;
		Add(new BeforeRenderHook(BeforeRender));
		Add(new MirrorReflection());
	}

	public override void Removed(Scene scene)
	{
		Dispose();
		base.Removed(scene);
	}

	public override void SceneEnd(Scene scene)
	{
		Dispose();
		base.SceneEnd(scene);
	}

	private void Dispose()
	{
		if (buffer != null)
		{
			buffer.Dispose();
		}
		buffer = null;
	}

	private void BeforeRender()
	{
		// Port (PSP): freeze new snapshots here (same frame as the original before-render pass),
		// without a render target: Snapshot.Render draws them directly with the fade tint.
		if (!dirty)
		{
			return;
		}
		for (int i = 0; i < snapshots.Length; i++)
		{
			if (snapshots[i] != null && !snapshots[i].Drawn)
			{
				snapshots[i].Capture();
				snapshots[i].Drawn = true;
			}
		}
		dirty = false;
	}

	public static void Add(Entity entity, Color color, float duration = 1f, bool frozenUpdate = false, bool useRawDeltaTime = false)
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		Image image = entity.Get<PlayerSprite>();
		if (image == null)
		{
			image = entity.Get<Sprite>();
		}
		PlayerHair hair = entity.Get<PlayerHair>();
		Add(entity.Position, image, hair, image.Scale, color, entity.Depth + 1, duration, frozenUpdate, useRawDeltaTime);
	}

	public static void Add(Entity entity, Vector2 scale, Color color, float duration = 1f)
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		Image image = entity.Get<PlayerSprite>();
		if (image == null)
		{
			image = entity.Get<Sprite>();
		}
		PlayerHair hair = entity.Get<PlayerHair>();
		Add(entity.Position, image, hair, scale, color, entity.Depth + 1, duration);
	}

	public static void Add(Vector2 position, Image image, Color color, int depth, float duration = 1f)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		Add(position, image, null, image.Scale, color, depth, duration);
	}

	public static Snapshot Add(Vector2 position, Image sprite, PlayerHair hair, Vector2 scale, Color color, int depth, float duration = 1f, bool frozenUpdate = false, bool useRawDeltaTime = false)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		TrailManager trailManager = Engine.Scene.Tracker.GetEntity<TrailManager>();
		if (trailManager == null)
		{
			trailManager = new TrailManager();
			Engine.Scene.Add(trailManager);
		}
		for (int i = 0; i < trailManager.snapshots.Length; i++)
		{
			if (trailManager.snapshots[i] == null)
			{
				Snapshot snapshot = Engine.Pooler.Create<Snapshot>();
				snapshot.Init(trailManager, i, position, sprite, hair, scale, color, duration, depth, frozenUpdate, useRawDeltaTime);
				trailManager.snapshots[i] = snapshot;
				trailManager.dirty = true;
				Engine.Scene.Add(snapshot);
				return snapshot;
			}
		}
		return null;
	}

	public static void Clear()
	{
		TrailManager entity = Engine.Scene.Tracker.GetEntity<TrailManager>();
		if (entity == null)
		{
			return;
		}
		for (int i = 0; i < entity.snapshots.Length; i++)
		{
			if (entity.snapshots[i] != null)
			{
				entity.snapshots[i].RemoveSelf();
			}
		}
	}
}
