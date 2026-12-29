using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HeartGemDoor : Entity
{
	private struct Particle
	{
		public Vector2 Position;

		public float Speed;

		public Color Color;
	}

	private class WhiteLine : Entity
	{
		private float fade = 1f;

		private int blockSize;

		public WhiteLine(Vector2 origin, int blockSize)
			: base(origin)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			base.Depth = -1000000;
			this.blockSize = blockSize;
		}

		public override void Update()
		{
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			base.Update();
			fade = Calc.Approach(fade, 0f, Engine.DeltaTime);
			if (!(fade <= 0f))
			{
				return;
			}
			RemoveSelf();
			Level level = SceneAs<Level>();
			for (float num = (int)level.Camera.Left; num < level.Camera.Right; num += 1f)
			{
				if (num < base.X || num >= base.X + (float)blockSize)
				{
					level.Particles.Emit(P_Slice, new Vector2(num, base.Y));
				}
			}
		}

		public override void Render()
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			Vector2 position = (base.Scene as Level).Camera.Position;
			float num = Math.Max(1f, 4f * fade);
			Draw.Rect(position.X - 10f, base.Y - num / 2f, 340f, num, Color.White);
		}
	}

	private const string OpenedFlag = "opened_heartgem_door_";

	public static ParticleType P_Shimmer;

	public static ParticleType P_Slice;

	public readonly int Requires;

	public int Size;

	private readonly float openDistance;

	private float openPercent;

	private Solid TopSolid;

	private Solid BotSolid;

	private float offset;

	private Vector2 mist;

	private MTexture temp = new MTexture();

	private List<MTexture> icon;

	private Particle[] particles = new Particle[50];

	private bool startHidden;

	private float heartAlpha = 1f;

	public int HeartGems
	{
		get
		{
			if (SaveData.Instance.CheatMode)
			{
				return Requires;
			}
			return SaveData.Instance.TotalHeartGems;
		}
	}

	public float Counter { get; private set; }

	public bool Opened { get; private set; }

	private float openAmount => openPercent * openDistance;

	public HeartGemDoor(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		Requires = data.Int("requires");
		Add(new CustomBloom(RenderBloom));
		Size = data.Width;
		openDistance = 32f;
		Vector2? val = data.FirstNodeNullable(offset);
		if (val.HasValue)
		{
			openDistance = Math.Abs(val.Value.Y - base.Y);
		}
		icon = GFX.Game.GetAtlasSubtextures("objects/heartdoor/icon");
		startHidden = data.Bool("startHidden");
	}

	public override void Added(Scene scene)
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Level level = scene as Level;
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position = new Vector2(Calc.Random.NextFloat(Size), Calc.Random.NextFloat(level.Bounds.Height));
			particles[i].Speed = Calc.Random.Range(4, 12);
			particles[i].Color = Color.White * Calc.Random.Range(0.2f, 0.6f);
		}
		float x = base.X;
		Rectangle bounds = level.Bounds;
		Vector2 position = new Vector2(x, (float)(bounds.Top - 32));
		float width = Size;
		float y = base.Y;
		bounds = level.Bounds;
		level.Add(TopSolid = new Solid(position, width, y - (float)bounds.Top + 32f, safe: true));
		TopSolid.SurfaceSoundIndex = 32;
		TopSolid.SquishEvenInAssistMode = true;
		TopSolid.EnableAssistModeChecks = false;
		Vector2 position2 = new Vector2(base.X, base.Y);
		float width2 = Size;
		bounds = level.Bounds;
		level.Add(BotSolid = new Solid(position2, width2, (float)bounds.Bottom - base.Y + 32f, safe: true));
		BotSolid.SurfaceSoundIndex = 32;
		BotSolid.SquishEvenInAssistMode = true;
		BotSolid.EnableAssistModeChecks = false;
		if ((base.Scene as Level).Session.GetFlag("opened_heartgem_door_" + Requires))
		{
			Opened = true;
			Visible = true;
			openPercent = 1f;
			Counter = Requires;
			TopSolid.Y -= openDistance;
			BotSolid.Y += openDistance;
		}
		else
		{
			Add(new Coroutine(Routine()));
		}
	}

	public override void Awake(Scene scene)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (Opened)
		{
			base.Scene.CollideFirst<DashBlock>(BotSolid.Collider.Bounds)?.RemoveSelf();
		}
		else if (startHidden)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.X > base.X)
			{
				startHidden = false;
				base.Scene.CollideFirst<DashBlock>(BotSolid.Collider.Bounds)?.RemoveSelf();
			}
			else
			{
				Visible = false;
			}
		}
	}

	private IEnumerator Routine()
	{
		Level level = base.Scene as Level;
		float botFrom2;
		float topFrom2;
		float botTo2;
		float topTo2;
		if (startHidden)
		{
			Player entity;
			do
			{
				yield return null;
				entity = base.Scene.Tracker.GetEntity<Player>();
			}
			while (entity == null || !(Math.Abs(entity.X - base.Center.X) < 100f));
			Audio.Play("event:/new_content/game/10_farewell/heart_door", Position);
			Visible = true;
			heartAlpha = 0f;
			topTo2 = TopSolid.Y;
			botTo2 = BotSolid.Y;
			topFrom2 = (TopSolid.Y -= 240f);
			botFrom2 = (BotSolid.Y -= 240f);
			for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime * 1.2f)
			{
				float num = Ease.CubeIn(p2);
				TopSolid.MoveToY(topFrom2 + (topTo2 - topFrom2) * num);
				BotSolid.MoveToY(botFrom2 + (botTo2 - botFrom2) * num);
				DashBlock dashBlock = base.Scene.CollideFirst<DashBlock>(BotSolid.Collider.Bounds);
				if (dashBlock != null)
				{
					level.Shake(0.5f);
					Celeste.Freeze(0.1f);
					Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
					dashBlock.Break(BotSolid.BottomCenter, new Vector2(0f, 1f), playSound: true, playDebrisSound: false);
					Player entity2 = base.Scene.Tracker.GetEntity<Player>();
					if (entity2 != null && Math.Abs(entity2.X - base.Center.X) < 40f)
					{
						entity2.PointBounce(entity2.Position + Vector2.UnitX * 8f);
					}
				}
				yield return null;
			}
			level.Shake(0.5f);
			Celeste.Freeze(0.1f);
			TopSolid.Y = topTo2;
			BotSolid.Y = botTo2;
			while (heartAlpha < 1f)
			{
				heartAlpha = Calc.Approach(heartAlpha, 1f, Engine.DeltaTime * 2f);
				yield return null;
			}
			yield return 0.6f;
		}
		while (!Opened && Counter < (float)Requires)
		{
			Player entity3 = base.Scene.Tracker.GetEntity<Player>();
			if (entity3 != null && Math.Abs(entity3.X - base.Center.X) < 80f && entity3.X < base.X)
			{
				if (Counter == 0f && HeartGems > 0)
				{
					Audio.Play("event:/game/09_core/frontdoor_heartfill", Position);
				}
				if (HeartGems < Requires)
				{
					level.Session.SetFlag("granny_door");
				}
				int num2 = (int)Counter;
				int target = Math.Min(HeartGems, Requires);
				Counter = Calc.Approach(Counter, target, Engine.DeltaTime * (float)Requires * 0.8f);
				if (num2 != (int)Counter)
				{
					yield return 0.1f;
					if (Counter < (float)target)
					{
						Audio.Play("event:/game/09_core/frontdoor_heartfill", Position);
					}
				}
			}
			else
			{
				Counter = Calc.Approach(Counter, 0f, Engine.DeltaTime * (float)Requires * 4f);
			}
			yield return null;
		}
		yield return 0.5f;
		base.Scene.Add(new WhiteLine(Position, Size));
		level.Shake();
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Long);
		level.Flash(Color.White * 0.5f);
		Audio.Play("event:/game/09_core/frontdoor_unlock", Position);
		Opened = true;
		level.Session.SetFlag("opened_heartgem_door_" + Requires);
		offset = 0f;
		yield return 0.6f;
		botFrom2 = TopSolid.Y;
		topFrom2 = TopSolid.Y - openDistance;
		botTo2 = BotSolid.Y;
		topTo2 = BotSolid.Y + openDistance;
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime)
		{
			level.Shake();
			openPercent = Ease.CubeIn(p2);
			TopSolid.MoveToY(MathHelper.Lerp(botFrom2, topFrom2, openPercent));
			BotSolid.MoveToY(MathHelper.Lerp(botTo2, topTo2, openPercent));
			if (p2 >= 0.4f && level.OnInterval(0.1f))
			{
				for (int i = 4; i < Size; i += 4)
				{
					level.ParticlesBG.Emit(P_Shimmer, 1, new Vector2(TopSolid.Left + (float)i + 1f, TopSolid.Bottom - 2f), new Vector2(2f, 2f), -(float)Math.PI / 2f);
					level.ParticlesBG.Emit(P_Shimmer, 1, new Vector2(BotSolid.Left + (float)i + 1f, BotSolid.Top + 2f), new Vector2(2f, 2f), (float)Math.PI / 2f);
				}
			}
			yield return null;
		}
		TopSolid.MoveToY(topFrom2);
		BotSolid.MoveToY(topTo2);
		openPercent = 1f;
	}

	public override void Update()
	{
		base.Update();
		if (!Opened)
		{
			offset += 12f * Engine.DeltaTime;
			mist.X -= 4f * Engine.DeltaTime;
			mist.Y -= 24f * Engine.DeltaTime;
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i].Position.Y += particles[i].Speed * Engine.DeltaTime;
			}
		}
	}

	public void RenderBloom()
	{
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		if (!Opened && Visible)
		{
			DrawBloom(new Rectangle((int)TopSolid.X, (int)TopSolid.Y, Size, (int)(TopSolid.Height + BotSolid.Height)));
		}
	}

	private void DrawBloom(Rectangle bounds)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(bounds.Left - 4, bounds.Top, 2f, bounds.Height, Color.White * 0.25f);
		Draw.Rect(bounds.Left - 2, bounds.Top, 2f, bounds.Height, Color.White * 0.5f);
		Draw.Rect(bounds, Color.White * 0.75f);
		Draw.Rect(bounds.Right, bounds.Top, 2f, bounds.Height, Color.White * 0.5f);
		Draw.Rect(bounds.Right + 2, bounds.Top, 2f, bounds.Height, Color.White * 0.25f);
	}

	private void DrawMist(Rectangle bounds, Vector2 mist)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		Color color = Color.White * 0.6f;
		MTexture mTexture = GFX.Game["objects/heartdoor/mist"];
		int num = mTexture.Width / 2;
		int num2 = mTexture.Height / 2;
		for (int i = 0; i < bounds.Width; i += num)
		{
			for (int j = 0; j < bounds.Height; j += num2)
			{
				mTexture.GetSubtexture((int)Mod(mist.X, num), (int)Mod(mist.Y, num2), Math.Min(num, bounds.Width - i), Math.Min(num2, bounds.Height - j), temp);
				temp.Draw(new Vector2((float)(bounds.X + i), (float)(bounds.Y + j)), Vector2.Zero, color);
			}
		}
	}

	private void DrawInterior(Rectangle bounds)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(bounds, Calc.HexToColor("18668f"));
		DrawMist(bounds, mist);
		DrawMist(bounds, new Vector2(mist.Y, mist.X) * 1.5f);
		Vector2 val = (base.Scene as Level).Camera.Position;
		if (Opened)
		{
			val = Vector2.Zero;
		}
		for (int i = 0; i < particles.Length; i++)
		{
			Vector2 val2 = particles[i].Position + val * 0.2f;
			val2.X = Mod(val2.X, bounds.Width);
			val2.Y = Mod(val2.Y, bounds.Height);
			Draw.Pixel.Draw(new Vector2((float)bounds.X, (float)bounds.Y) + val2, Vector2.Zero, particles[i].Color);
		}
	}

	private void DrawEdges(Rectangle bounds, Color color)
	{
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_017a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = GFX.Game["objects/heartdoor/edge"];
		MTexture mTexture2 = GFX.Game["objects/heartdoor/top"];
		int num = (int)(offset % 8f);
		if (num > 0)
		{
			mTexture.GetSubtexture(0, 8 - num, 7, num, temp);
			temp.DrawJustified(new Vector2((float)(bounds.Left + 4), (float)bounds.Top), new Vector2(0.5f, 0f), color, new Vector2(-1f, 1f));
			temp.DrawJustified(new Vector2((float)(bounds.Right - 4), (float)bounds.Top), new Vector2(0.5f, 0f), color, new Vector2(1f, 1f));
		}
		for (int i = num; i < bounds.Height; i += 8)
		{
			mTexture.GetSubtexture(0, 0, 8, Math.Min(8, bounds.Height - i), temp);
			temp.DrawJustified(new Vector2((float)(bounds.Left + 4), (float)(bounds.Top + i)), new Vector2(0.5f, 0f), color, new Vector2(-1f, 1f));
			temp.DrawJustified(new Vector2((float)(bounds.Right - 4), (float)(bounds.Top + i)), new Vector2(0.5f, 0f), color, new Vector2(1f, 1f));
		}
		for (int j = 0; j < bounds.Width; j += 8)
		{
			mTexture2.DrawCentered(new Vector2((float)(bounds.Left + 4 + j), (float)(bounds.Top + 4)), color);
			mTexture2.DrawCentered(new Vector2((float)(bounds.Left + 4 + j), (float)(bounds.Bottom - 4)), color, new Vector2(1f, -1f));
		}
	}

	public override void Render()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_028c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		Color val = (Opened ? (Color.White * 0.25f) : Color.White);
		if (!Opened && TopSolid.Visible && BotSolid.Visible)
		{
			Rectangle bounds = default(Rectangle);
			bounds = new Rectangle((int)TopSolid.X, (int)TopSolid.Y, Size, (int)(TopSolid.Height + BotSolid.Height));
			DrawInterior(bounds);
			DrawEdges(bounds, val);
		}
		else
		{
			if (TopSolid.Visible)
			{
				Rectangle bounds2 = default(Rectangle);
				bounds2 = new Rectangle((int)TopSolid.X, (int)TopSolid.Y, Size, (int)TopSolid.Height);
				DrawInterior(bounds2);
				DrawEdges(bounds2, val);
			}
			if (BotSolid.Visible)
			{
				Rectangle bounds3 = default(Rectangle);
				bounds3 = new Rectangle((int)BotSolid.X, (int)BotSolid.Y, Size, (int)BotSolid.Height);
				DrawInterior(bounds3);
				DrawEdges(bounds3, val);
			}
		}
		if (!(heartAlpha > 0f))
		{
			return;
		}
		float num = 12f;
		int num2 = (int)((float)(Size - 8) / num);
		int num3 = (int)Math.Ceiling((float)Requires / (float)num2);
		Color color = val * heartAlpha;
		for (int i = 0; i < num3; i++)
		{
			int num4 = (((i + 1) * num2 < Requires) ? num2 : (Requires - i * num2));
			Vector2 val2 = new Vector2(base.X + (float)Size * 0.5f, base.Y) + new Vector2((float)(-num4) / 2f + 0.5f, (float)(-num3) / 2f + (float)i + 0.5f) * num;
			if (Opened)
			{
				if (i < num3 / 2)
				{
					val2.Y -= openAmount + 8f;
				}
				else
				{
					val2.Y += openAmount + 8f;
				}
			}
			for (int j = 0; j < num4; j++)
			{
				int num5 = i * num2 + j;
				float num6 = Ease.CubeIn(Calc.ClampedMap(Counter, num5, (float)num5 + 1f));
				icon[(int)(num6 * (float)(icon.Count - 1))].DrawCentered(val2 + new Vector2((float)j * num, 0f), color);
			}
		}
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
