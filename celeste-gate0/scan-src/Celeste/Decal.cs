using System;
using System.Collections.Generic;
using System.IO;
using System.Text.RegularExpressions;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Decal : Entity
{
	private class Banner : Component
	{
		public float WaveSpeed;

		public float WaveAmplitude;

		public int SliceSize;

		public float SliceSinIncrement;

		public bool EaseDown;

		public float Offset;

		public bool OnlyIfWindy;

		public float WindMultiplier = 1f;

		private float sineTimer = Calc.Random.NextFloat();

		public List<List<MTexture>> Segments;

		public Decal Decal => (Decal)base.Entity;

		public Banner()
			: base(active: true, visible: true)
		{
		}

		public override void Update()
		{
			if (OnlyIfWindy)
			{
				float x = (base.Scene as Level).Wind.X;
				float target = Math.Min(3f, Math.Abs(x) * 0.004f);
				WindMultiplier = Calc.Approach(WindMultiplier, target, Engine.DeltaTime * 4f);
				if (x != 0f)
				{
					Offset = (float)Math.Sign(x) * Math.Abs(Offset);
				}
			}
			sineTimer += Engine.DeltaTime * WindMultiplier;
			base.Update();
		}

		public override void Render()
		{
			//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00db: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
			MTexture mTexture = Decal.textures[(int)Decal.frame];
			List<MTexture> list = Segments[(int)Decal.frame];
			for (int i = 0; i < list.Count; i++)
			{
				float num = (EaseDown ? ((float)i / (float)list.Count) : (1f - (float)i / (float)list.Count)) * WindMultiplier;
				float num2 = MathHelper.Sin(sineTimer * WaveSpeed + (float)i * SliceSinIncrement) * num * WaveAmplitude + num * Offset;
				list[i].Draw(Decal.Position + new Vector2(num2, 0f), new Vector2((float)(mTexture.Width / 2), (float)(mTexture.Height / 2 - i * SliceSize)), Color.White, Decal.scale);
			}
		}
	}

	private class DecalImage : Component
	{
		public Decal Decal => (Decal)base.Entity;

		public DecalImage()
			: base(active: true, visible: true)
		{
		}

		public override void Render()
		{
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_0032: Unknown result type (might be due to invalid IL or missing references)
			Decal.textures[(int)Decal.frame].DrawCentered(Decal.Position, Color.White, Decal.scale);
		}
	}

	private class FinalFlagDecalImage : Component
	{
		public float Rotation;

		public Decal Decal => (Decal)base.Entity;

		public FinalFlagDecalImage()
			: base(active: true, visible: true)
		{
		}

		public override void Render()
		{
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			MTexture mTexture = Decal.textures[(int)Decal.frame];
			mTexture.DrawJustified(Decal.Position + Vector2.UnitY * (float)(mTexture.Height / 2), new Vector2(0.5f, 1f), Color.White, Decal.scale, Rotation);
		}
	}

	private class CoreSwapImage : Component
	{
		private MTexture hot;

		private MTexture cold;

		public Decal Decal => (Decal)base.Entity;

		public CoreSwapImage(MTexture hot, MTexture cold)
			: base(active: false, visible: true)
		{
			this.hot = hot;
			this.cold = cold;
		}

		public override void Render()
		{
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			(((base.Scene as Level).CoreMode == Session.CoreModes.Cold) ? cold : hot).DrawCentered(Decal.Position, Color.White, Decal.scale);
		}
	}

	public const string Root = "decals";

	public const string MirrorMaskRoot = "mirrormasks";

	public string Name;

	public float AnimationSpeed = 12f;

	private Component image;

	public bool IsCrack;

	private List<MTexture> textures;

	private Vector2 scale;

	private float frame;

	private bool animated = true;

	private bool parallax;

	private float parallaxAmount;

	private bool scaredAnimal;

	private SineWave wave;

	public Decal(string texture, Vector2 position, Vector2 scale, int depth)
		: base(position)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = depth;
		this.scale = scale;
		string extension = Path.GetExtension(texture);
		string input = Path.Combine("decals", texture.Replace(extension, "")).Replace('\\', '/');
		// Port (PSP): trim trailing digits (same as Regex.Replace(input, "\\d+$", "")) without
		// the regex engine: decals are created on every room load and a Regex per decal was a
		// major GC source.
		int num = input.Length;
		while (num > 0 && input[num - 1] >= '0' && input[num - 1] <= '9')
		{
			num--;
		}
		Name = ((num == input.Length) ? input : input.Substring(0, num));
		textures = GFX.Game.GetAtlasSubtextures(Name);
	}

	public override void Added(Scene scene)
	{
		//IL_1654: Unknown result type (might be due to invalid IL or missing references)
		//IL_165e: Unknown result type (might be due to invalid IL or missing references)
		//IL_1663: Unknown result type (might be due to invalid IL or missing references)
		//IL_14ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_14f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_14fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_149c: Unknown result type (might be due to invalid IL or missing references)
		//IL_14c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_13e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_12fb: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		string text = Name.ToLower().Replace("decals/", "");
		switch (text)
		{
		case "generic/grass_a":
		case "generic/grass_b":
		case "generic/grass_c":
		case "generic/grass_d":
			MakeBanner(2f, 2f, 1, 0.05f, easeDown: false, -2f);
			break;
		case "0-prologue/house":
			CreateSmoke(new Vector2(36f, -28f), inbg: true);
			break;
		case "1-forsakencity/rags":
		case "1-forsakencity/ragsb":
		case "3-resort/curtain_side_a":
		case "3-resort/curtain_side_d":
			MakeBanner(2f, 3.5f, 2, 0.05f, easeDown: true);
			break;
		case "3-resort/roofcenter":
		case "3-resort/roofcenter_b":
		case "3-resort/roofcenter_c":
		case "3-resort/roofcenter_d":
			MakeSolid(-8f, -4f, 16f, 8f, 14);
			break;
		case "3-resort/roofedge":
		case "3-resort/roofedge_b":
		case "3-resort/roofedge_c":
		case "3-resort/roofedge_d":
			MakeSolid((!(scale.X < 0f)) ? (-8) : 0, -4f, 8f, 8f, 14);
			break;
		case "3-resort/bridgecolumntop":
			MakeSolid(-8f, -8f, 16f, 8f, 8);
			MakeSolid(-5f, 0f, 10f, 8f, 8);
			break;
		case "3-resort/bridgecolumn":
			MakeSolid(-5f, -8f, 10f, 16f, 8);
			break;
		case "3-resort/vent":
			CreateSmoke(Vector2.Zero, inbg: false);
			break;
		case "3-resort/brokenelevator":
			MakeSolid(-16f, -20f, 32f, 48f, 22);
			break;
		case "4-cliffside/bridge_a":
			MakeSolid(-24f, 0f, 48f, 8f, 8, base.Depth != 9000);
			break;
		case "4-cliffside/flower_a":
		case "4-cliffside/flower_b":
		case "4-cliffside/flower_c":
		case "4-cliffside/flower_d":
			MakeBanner(2f, 2f, 1, 0.05f, easeDown: false, 2f, onlyIfWindy: true);
			break;
		case "5-temple/bg_mirror_a":
		case "5-temple/bg_mirror_b":
		case "5-temple/bg_mirror_shard_a":
		case "5-temple/bg_mirror_shard_b":
		case "5-temple/bg_mirror_shard_c":
		case "5-temple/bg_mirror_shard_d":
		case "5-temple/bg_mirror_shard_e":
		case "5-temple/bg_mirror_shard_f":
		case "5-temple/bg_mirror_shard_g":
		case "5-temple/bg_mirror_shard_h":
		case "5-temple/bg_mirror_shard_i":
		case "5-temple/bg_mirror_shard_j":
		case "5-temple/bg_mirror_shard_k":
		case "5-temple/bg_mirror_shard_group_a":
		case "5-temple/bg_mirror_shard_group_a_b":
		case "5-temple/bg_mirror_shard_group_a_c":
		case "5-temple/bg_mirror_shard_group_b":
		case "5-temple/bg_mirror_shard_group_c":
		case "5-temple/bg_mirror_shard_group_d":
		case "5-temple/bg_mirror_shard_group_e":
			scale.Y = 1f;
			MakeMirror(text, keepOffsetsClose: false);
			break;
		case "5-temple/bg_mirror_c":
		case "5-temple/statue_d":
			MakeMirror(text, keepOffsetsClose: true);
			break;
		case "5-temple-dark/mosaic_b":
			Add(new BloomPoint(new Vector2(0f, 5f), 0.75f, 16f));
			break;
		case "6-reflection/crystal_reflection":
			MakeMirrorSpecialCase(text, new Vector2(-12f, 2f));
			break;
		case "7-summit/cloud_a":
		case "7-summit/cloud_b":
		case "7-summit/cloud_bb":
		case "7-summit/cloud_bc":
		case "7-summit/cloud_bd":
		case "7-summit/cloud_c":
		case "7-summit/cloud_cb":
		case "7-summit/cloud_cc":
		case "7-summit/cloud_cd":
		case "7-summit/cloud_ce":
		case "7-summit/cloud_d":
		case "7-summit/cloud_db":
		case "7-summit/cloud_dc":
		case "7-summit/cloud_dd":
		case "7-summit/cloud_e":
		case "7-summit/cloud_f":
		case "7-summit/cloud_g":
		case "7-summit/cloud_h":
		case "7-summit/cloud_j":
		case "7-summit/cloud_i":
			base.Depth = -13001;
			MakeParallax(0.1f);
			scale *= 1.15f;
			break;
		case "7-summit/summitflag":
			Add(new SoundSource("event:/env/local/07_summit/flag_flap"));
			break;
		case "9-core/ball_a":
			Add(image = new CoreSwapImage(textures[0], GFX.Game["decals/9-core/ball_a_ice"]));
			break;
		case "9-core/ball_a_ice":
			Add(image = new CoreSwapImage(GFX.Game["decals/9-core/ball_a"], textures[0]));
			break;
		case "9-core/rock_e":
			Add(image = new CoreSwapImage(textures[0], GFX.Game["decals/9-core/rock_e_ice"]));
			break;
		case "9-core/rock_e_ice":
			Add(image = new CoreSwapImage(GFX.Game["decals/9-core/rock_e"], textures[0]));
			break;
		case "9-core/heart_bevel_a":
		case "9-core/heart_bevel_b":
		case "9-core/heart_bevel_c":
		case "9-core/heart_bevel_d":
			scale.Y = 1f;
			scale.X = 1f;
			break;
		case "10-farewell/creature_a":
		case "10-farewell/creature_b":
		case "10-farewell/creature_c":
		case "10-farewell/creature_d":
		case "10-farewell/creature_e":
		case "10-farewell/creature_f":
			base.Depth = 10001;
			MakeParallax(-0.1f);
			MakeFloaty();
			break;
		case "10-farewell/coral_":
		case "10-farewell/coral_a":
		case "10-farewell/coral_b":
		case "10-farewell/coral_c":
		case "10-farewell/coral_d":
			MakeScaredAnimation();
			break;
		case "10-farewell/clouds/cloud_a":
		case "10-farewell/clouds/cloud_b":
		case "10-farewell/clouds/cloud_bb":
		case "10-farewell/clouds/cloud_bc":
		case "10-farewell/clouds/cloud_bd":
		case "10-farewell/clouds/cloud_c":
		case "10-farewell/clouds/cloud_cb":
		case "10-farewell/clouds/cloud_cc":
		case "10-farewell/clouds/cloud_cd":
		case "10-farewell/clouds/cloud_ce":
		case "10-farewell/clouds/cloud_d":
		case "10-farewell/clouds/cloud_db":
		case "10-farewell/clouds/cloud_dc":
		case "10-farewell/clouds/cloud_dd":
		case "10-farewell/clouds/cloud_e":
		case "10-farewell/clouds/cloud_f":
		case "10-farewell/clouds/cloud_g":
		case "10-farewell/clouds/cloud_h":
		case "10-farewell/clouds/cloud_j":
		case "10-farewell/clouds/cloud_i":
			base.Depth = -13001;
			MakeParallax(0.1f);
			scale *= 1.15f;
			break;
		case "10-farewell/glitch_a_":
		case "10-farewell/glitch_b_":
		case "10-farewell/glitch_c":
			frame = Calc.Random.NextFloat(textures.Count);
			break;
		case "10-farewell/cliffside":
		case "10-farewell/car":
		case "10-farewell/bed":
		case "10-farewell/floating house":
		case "10-farewell/heart_a":
		case "10-farewell/heart_b":
		case "10-farewell/reflection":
		case "10-farewell/tower":
		case "10-farewell/temple":
		case "10-farewell/giantcassete":
			base.Depth = 10001;
			MakeParallax(-0.15f);
			MakeFloaty();
			break;
		case "10-farewell/finalflag":
			AnimationSpeed = 6f;
			Add(image = new FinalFlagDecalImage());
			break;
		}
		if (Name.Contains("crack"))
		{
			IsCrack = true;
		}
		if (image == null)
		{
			Add(image = new DecalImage());
		}
		// Port (PSP): a plain single-frame DecalImage has nothing to update each tick; keep
		// it visible but out of EntityList.Update (Old Site has ~200 of them).
		if (image is DecalImage && !scaredAnimal && Components.Count <= 1 && wave == null &&
			(!animated || textures == null || textures.Count <= 1))
		{
			Active = false;
		}
	}

	private void MakeBanner(float speed, float amplitude, int sliceSize, float sliceSinIncrement, bool easeDown, float offset = 0f, bool onlyIfWindy = false)
	{
		Banner banner = new Banner
		{
			WaveSpeed = speed,
			WaveAmplitude = amplitude,
			SliceSize = sliceSize,
			SliceSinIncrement = sliceSinIncrement,
			Segments = new List<List<MTexture>>(),
			EaseDown = easeDown,
			Offset = offset,
			OnlyIfWindy = onlyIfWindy
		};
		foreach (MTexture texture in textures)
		{
			List<MTexture> list = new List<MTexture>();
			for (int i = 0; i < texture.Height; i += sliceSize)
			{
				list.Add(texture.GetSubtexture(0, i, texture.Width, sliceSize));
			}
			banner.Segments.Add(list);
		}
		Add(image = banner);
	}

	private void MakeFloaty()
	{
		Add(wave = new SineWave(Calc.Random.Range(0.1f, 0.4f), Calc.Random.NextFloat() * ((float)Math.PI * 2f)));
	}

	private void MakeSolid(float x, float y, float w, float h, int surfaceSoundIndex, bool blockWaterfalls = true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		Solid solid = new Solid(Position + new Vector2(x, y), w, h, safe: true);
		solid.BlockWaterfalls = blockWaterfalls;
		solid.SurfaceSoundIndex = surfaceSoundIndex;
		base.Scene.Add(solid);
	}

	private void CreateSmoke(Vector2 offset, bool inbg)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		ParticleEmitter particleEmitter = new ParticleEmitter(inbg ? level.ParticlesBG : level.ParticlesFG, ParticleTypes.Chimney, offset, new Vector2(4f, 1f), -(float)Math.PI / 2f, 1, 0.2f);
		Add(particleEmitter);
		particleEmitter.SimulateCycle();
	}

	private void MakeMirror(string path, bool keepOffsetsClose)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 9500;
		if (keepOffsetsClose)
		{
			MakeMirror(path, GetMirrorOffset());
			return;
		}
		foreach (MTexture mask in GFX.Game.GetAtlasSubtextures("mirrormasks/" + path))
		{
			MirrorSurface surface = new MirrorSurface();
			surface.ReflectionOffset = GetMirrorOffset();
			surface.OnRender = delegate
			{
				//IL_0016: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0031: Unknown result type (might be due to invalid IL or missing references)
				mask.DrawCentered(Position, surface.ReflectionColor, scale);
			};
			Add(surface);
		}
	}

	private void MakeMirror(string path, Vector2 offset)
	{
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 9500;
		foreach (MTexture mask in GFX.Game.GetAtlasSubtextures("mirrormasks/" + path))
		{
			MirrorSurface surface = new MirrorSurface();
			surface.ReflectionOffset = offset + new Vector2(-2f + Calc.Random.NextFloat(4f), -2f + Calc.Random.NextFloat(4f));
			surface.OnRender = delegate
			{
				//IL_0016: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0031: Unknown result type (might be due to invalid IL or missing references)
				mask.DrawCentered(Position, surface.ReflectionColor, scale);
			};
			Add(surface);
		}
	}

	private void MakeMirrorSpecialCase(string path, Vector2 offset)
	{
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 9500;
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("mirrormasks/" + path);
		Vector2 val = default(Vector2);
		for (int i = 0; i < atlasSubtextures.Count; i++)
		{
			val = new Vector2(-2f + Calc.Random.NextFloat(4f), -2f + Calc.Random.NextFloat(4f));
			switch (i)
			{
			case 2:
				val = new Vector2(4f, 2f);
				break;
			case 6:
				val = new Vector2(-2f, 0f);
				break;
			}
			MTexture mask = atlasSubtextures[i];
			MirrorSurface surface = new MirrorSurface();
			surface.ReflectionOffset = offset + val;
			surface.OnRender = delegate
			{
				//IL_000c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0017: Unknown result type (might be due to invalid IL or missing references)
				//IL_0022: Unknown result type (might be due to invalid IL or missing references)
				mask.DrawCentered(Position, surface.ReflectionColor, scale);
			};
			Add(surface);
		}
	}

	private Vector2 GetMirrorOffset()
	{
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		return new Vector2((float)(Calc.Random.Range(5, 14) * Calc.Random.Choose(1, -1)), (float)(Calc.Random.Range(2, 6) * Calc.Random.Choose(1, -1)));
	}

	private void MakeParallax(float amount)
	{
		parallax = true;
		parallaxAmount = amount;
	}

	private void MakeScaredAnimation()
	{
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		Sprite sprite = (Sprite)(image = new Sprite(null, null));
		sprite.AddLoop("hidden", 0.1f, textures[0]);
		sprite.Add("return", 0.1f, "idle", textures[1]);
		sprite.AddLoop("idle", 0.1f, textures[2], textures[3], textures[4], textures[5], textures[6], textures[7]);
		sprite.Add("hide", 0.1f, "hidden", textures[8], textures[9], textures[10], textures[11], textures[12]);
		sprite.Play("idle", restart: true);
		sprite.Scale = scale;
		sprite.CenterOrigin();
		Add(sprite);
		scaredAnimal = true;
	}

	public override void Update()
	{
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		if (animated && textures.Count > 1)
		{
			frame += AnimationSpeed * Engine.DeltaTime;
			frame %= textures.Count;
		}
		if (scaredAnimal)
		{
			Sprite sprite = image as Sprite;
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				Vector2 val;
				if (sprite.CurrentAnimationID == "idle")
				{
					val = entity.Position - Position;
					if (val.Length() < 32f)
					{
						sprite.Play("hide");
						goto IL_00f6;
					}
				}
				if (sprite.CurrentAnimationID == "hidden")
				{
					val = entity.Position - Position;
					if (val.Length() > 48f)
					{
						sprite.Play("return");
					}
				}
			}
		}
		goto IL_00f6;
		IL_00f6:
		base.Update();
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		if (parallax)
		{
			Vector2 val = (base.Scene as Level).Camera.Position + new Vector2(160f, 90f);
			Vector2 val2 = (Position - val) * parallaxAmount;
			Position += val2;
		}
		if (wave != null)
		{
			Position.Y += wave.Value * 4f;
		}
		// Port (PSP): fast path for the common single-component decal: skip the component
		// list walk/lock bookkeeping of Entity.Render. Decals are decorative and the room can
		// hold ~200 of them (4.6 ms/frame in the chase, most outside the 320x180 camera view),
		// so cull against the camera first (8 px margin covers the wave offset).
		DecalImage decalImage = image as DecalImage;
		if (decalImage != null && Components.Count <= 1)
		{
			Level level = base.Scene as Level;
			if (level != null)
			{
				MTexture tex = textures[(int)frame];
				float hw = tex.Width * Math.Abs(scale.X) * 0.5f + 8f;
				float hh = tex.Height * Math.Abs(scale.Y) * 0.5f + 8f;
				Camera cam = level.Camera;
				if (Position.X + hw < cam.Left || Position.X - hw > cam.Right || Position.Y + hh < cam.Top || Position.Y - hh > cam.Bottom)
				{
					Position = position;
					return;
				}
			}
			decalImage.Render();
		}
		else
		{
			base.Render();
		}
		Position = position;
	}

	public void FinalFlagTrigger()
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		Wiggler component = Wiggler.Create(1f, 4f, delegate(float v)
		{
			(image as FinalFlagDecalImage).Rotation = (float)Math.PI / 15f * v;
		}, start: true);
		Vector2 position = Position;
		position.X = Calc.Snap(position.X, 8f) - 8f;
		position.Y += 6f;
		base.Scene.Add(new SummitCheckpoint.ConfettiRenderer(position));
		Add(component);
	}
}
