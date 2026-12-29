using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class TempleMirrorPortal : Entity
{
	private struct Debris
	{
		public Vector2 Direction;

		public float Percent;

		public float Duration;

		public bool Enabled;
	}

	private class Bg : Entity
	{
		private MirrorSurface surface;

		private Vector2[] offsets;

		private List<MTexture> textures;

		public Bg(Vector2 position)
			: base(position)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_0076: Unknown result type (might be due to invalid IL or missing references)
			//IL_007b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0080: Unknown result type (might be due to invalid IL or missing references)
			base.Depth = 9500;
			textures = GFX.Game.GetAtlasSubtextures("objects/temple/portal/reflection");
			Vector2 val = default(Vector2);
			val = new Vector2(10f, 4f);
			offsets = (Vector2[])(object)new Vector2[textures.Count];
			for (int i = 0; i < offsets.Length; i++)
			{
				offsets[i] = val + new Vector2((float)Calc.Random.Range(-4, 4), (float)Calc.Random.Range(-4, 4));
			}
			Add(surface = new MirrorSurface());
			surface.OnRender = delegate
			{
				//IL_0011: Unknown result type (might be due to invalid IL or missing references)
				//IL_0028: Unknown result type (might be due to invalid IL or missing references)
				//IL_0033: Unknown result type (might be due to invalid IL or missing references)
				for (int j = 0; j < textures.Count; j++)
				{
					surface.ReflectionOffset = offsets[j];
					textures[j].DrawCentered(Position, surface.ReflectionColor);
				}
			};
		}

		public override void Render()
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			GFX.Game["objects/temple/portal/surface"].DrawCentered(Position);
		}
	}

	private class Curtain : Solid
	{
		public Sprite Sprite;

		public Curtain(Vector2 position)
			: base(position, 140f, 12f, safe: true)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			Add(Sprite = GFX.SpriteBank.Create("temple_portal_curtain"));
			base.Depth = 1999;
			base.Collider.Position.X = -70f;
			base.Collider.Position.Y = 33f;
			Collidable = false;
			SurfaceSoundIndex = 17;
		}

		public override void Update()
		{
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_007b: Unknown result type (might be due to invalid IL or missing references)
			//IL_008a: Unknown result type (might be due to invalid IL or missing references)
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0043: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
			base.Update();
			if (Collidable)
			{
				Player player;
				if ((player = CollideFirst<Player>(Position + new Vector2(-1f, 0f))) != null && player.OnGround() && Input.Aim.Value.X > 0f)
				{
					player.MoveV(base.Top - player.Bottom);
					player.MoveH(1f);
				}
				else if ((player = CollideFirst<Player>(Position + new Vector2(1f, 0f))) != null && player.OnGround() && Input.Aim.Value.X < 0f)
				{
					player.MoveV(base.Top - player.Bottom);
					player.MoveH(-1f);
				}
			}
		}

		public void Drop()
		{
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			Sprite.Play("fall");
			base.Depth = -8999;
			Collidable = true;
			bool flag = false;
			Player player;
			while ((player = CollideFirst<Player>(Position)) != null && !flag)
			{
				Collidable = false;
				flag = player.MoveV(-1f);
				Collidable = true;
			}
		}
	}

	public static ParticleType P_CurtainDrop;

	public float DistortionFade = 1f;

	private bool canTrigger;

	private int switchCounter;

	private VirtualRenderTarget buffer;

	private float bufferAlpha;

	private float bufferTimer;

	private Debris[] debris = new Debris[50];

	private Color debrisColorFrom = Calc.HexToColor("f442d4");

	private Color debrisColorTo = Calc.HexToColor("000000");

	private MTexture debrisTexture = GFX.Game["particles/blob"];

	private Curtain curtain;

	private TemplePortalTorch leftTorch;

	private TemplePortalTorch rightTorch;

	public TempleMirrorPortal(Vector2 position)
		: base(position)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 2000;
		base.Collider = new Hitbox(120f, 64f, -60f, -32f);
		Add(new PlayerCollider(OnPlayer));
	}

	public TempleMirrorPortal(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		scene.Add(curtain = new Curtain(Position));
		scene.Add(new Bg(Position));
		scene.Add(leftTorch = new TemplePortalTorch(Position + new Vector2(-90f, 0f)));
		scene.Add(rightTorch = new TemplePortalTorch(Position + new Vector2(90f, 0f)));
	}

	public void OnSwitchHit(int side)
	{
		Add(new Coroutine(OnSwitchRoutine(side)));
	}

	private IEnumerator OnSwitchRoutine(int side)
	{
		yield return 0.4f;
		if (side < 0)
		{
			leftTorch.Light(switchCounter);
		}
		else
		{
			rightTorch.Light(switchCounter);
		}
		switchCounter++;
		if ((base.Scene as Level).Session.Area.Mode == AreaMode.Normal)
		{
			LightingRenderer lighting = (base.Scene as Level).Lighting;
			float lightTarget = Math.Max(0f, lighting.Alpha - 0.2f);
			while ((lighting.Alpha -= Engine.DeltaTime) > lightTarget)
			{
				yield return null;
			}
		}
		yield return 0.15f;
		if (switchCounter < 2)
		{
			yield break;
		}
		yield return 0.1f;
		Audio.Play("event:/game/05_mirror_temple/mainmirror_reveal", Position);
		curtain.Drop();
		canTrigger = true;
		yield return 0.1f;
		Level level = SceneAs<Level>();
		for (int i = 0; i < 120; i += 12)
		{
			for (int j = 0; j < 60; j += 6)
			{
				level.Particles.Emit(P_CurtainDrop, 1, curtain.Position + new Vector2((float)(-57 + i), (float)(-27 + j)), new Vector2(6f, 3f));
			}
		}
	}

	public void Activate()
	{
		Add(new Coroutine(ActivateRoutine()));
	}

	private IEnumerator ActivateRoutine()
	{
		Level level = base.Scene as Level;
		LightingRenderer light = level.Lighting;
		float debrisStart = 0f;
		Add(new BeforeRenderHook(BeforeRender));
		Add(new DisplacementRenderHook(RenderDisplacement));
		while (true)
		{
			bufferAlpha = Calc.Approach(bufferAlpha, 1f, Engine.DeltaTime);
			bufferTimer += 4f * Engine.DeltaTime;
			light.Alpha = Calc.Approach(light.Alpha, 0.2f, Engine.DeltaTime * 0.25f);
			if (debrisStart < (float)debris.Length)
			{
				int num = (int)debrisStart;
				debris[num].Direction = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f);
				debris[num].Enabled = true;
				debris[num].Duration = 0.5f + Calc.Random.NextFloat(0.7f);
			}
			debrisStart += Engine.DeltaTime * 10f;
			for (int i = 0; i < debris.Length; i++)
			{
				if (debris[i].Enabled)
				{
					debris[i].Percent %= 1f;
					debris[i].Percent += Engine.DeltaTime / debris[i].Duration;
				}
			}
			yield return null;
		}
	}

	private void BeforeRender()
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		if (buffer == null)
		{
			buffer = VirtualContent.CreateRenderTarget("temple-portal", 120, 64);
		}
		Vector2 position = new Vector2((float)buffer.Width, (float)buffer.Height) / 2f;
		MTexture mTexture = GFX.Game["objects/temple/portal/portal"];
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)buffer);
		Engine.Graphics.GraphicsDevice.Clear(Color.Black);
		Draw.SpriteBatch.Begin();
		for (int i = 0; (float)i < 10f; i++)
		{
			float num = bufferTimer % 1f * 0.1f + (float)i / 10f;
			Color color = Color.Lerp(Color.Black, Color.Purple, num);
			float scale = num;
			float rotation = (float)Math.PI * 2f * num;
			mTexture.DrawCentered(position, color, scale, rotation);
		}
		Draw.SpriteBatch.End();
	}

	private void RenderDisplacement()
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X - 60f, base.Y - 32f, 120f, 64f, new Color(0.5f, 0.5f, 0.25f * DistortionFade * bufferAlpha, 1f));
	}

	public override void Render()
	{
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		if (buffer != null)
		{
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)buffer, Position + new Vector2((0f - base.Collider.Width) / 2f, (0f - base.Collider.Height) / 2f), Color.White * bufferAlpha);
		}
		GFX.Game["objects/temple/portal/portalframe"].DrawCentered(Position);
		Level level = base.Scene as Level;
		for (int i = 0; i < this.debris.Length; i++)
		{
			Debris debris = this.debris[i];
			if (debris.Enabled)
			{
				float num = Ease.SineOut(debris.Percent);
				Vector2 position = Position + debris.Direction * (1f - num) * (190f - level.Zoom * 30f);
				Color color = Color.Lerp(debrisColorFrom, debrisColorTo, num);
				float scale = Calc.LerpClamp(1f, 0.2f, num);
				debrisTexture.DrawCentered(position, color, scale, (float)i * 0.05f);
			}
		}
	}

	private void OnPlayer(Player player)
	{
		if (canTrigger)
		{
			canTrigger = false;
			base.Scene.Add(new CS04_MirrorPortal(player, this));
		}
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
}
