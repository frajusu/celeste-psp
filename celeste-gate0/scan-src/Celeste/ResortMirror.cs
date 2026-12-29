using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class ResortMirror : Entity
{
	private bool smashed;

	private Image bg;

	private Image frame;

	private MTexture glassfg = GFX.Game["objects/mirror/glassfg"];

	private Sprite breakingGlass;

	private VirtualRenderTarget mirror;

	private float shineAlpha = 0.7f;

	private float mirrorAlpha = 0.7f;

	private BadelineDummy evil;

	private bool shardReflection;

	public ResortMirror(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		Add(new BeforeRenderHook(BeforeRender));
		base.Depth = 9500;
	}

	public override void Added(Scene scene)
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		smashed = SceneAs<Level>().Session.GetFlag("oshiro_resort_suite");
		Entity entity = new Entity(Position);
		entity.Depth = 9000;
		entity.Add(frame = new Image(GFX.Game["objects/mirror/resortframe"]));
		frame.JustifyOrigin(0.5f, 1f);
		base.Scene.Add(entity);
		MTexture glassbg = GFX.Game["objects/mirror/glassbg"];
		int w = (int)frame.Width - 2;
		int h = (int)frame.Height - 12;
		if (!smashed)
		{
			mirror = VirtualContent.CreateRenderTarget("resort-mirror", w, h);
		}
		else
		{
			glassbg = GFX.Game["objects/mirror/glassbreak09"];
		}
		Add(bg = new Image(glassbg.GetSubtexture((glassbg.Width - w) / 2, glassbg.Height - h, w, h)));
		bg.JustifyOrigin(0.5f, 1f);
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("objects/mirror/mirrormask");
		MTexture temp = new MTexture();
		foreach (MTexture shard in atlasSubtextures)
		{
			MirrorSurface surface = new MirrorSurface();
			surface.OnRender = delegate
			{
				//IL_009e: Unknown result type (might be due to invalid IL or missing references)
				//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
				//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
				//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
				shard.GetSubtexture((glassbg.Width - w) / 2, glassbg.Height - h, w, h, temp).DrawJustified(Position, new Vector2(0.5f, 1f), surface.ReflectionColor * (float)(shardReflection ? 1 : 0));
			};
			surface.ReflectionOffset = new Vector2((float)(9 + Calc.Random.Range(-4, 4)), (float)(4 + Calc.Random.Range(-2, 2)));
			Add(surface);
		}
	}

	public void EvilAppear()
	{
		Add(new Coroutine(EvilAppearRoutine()));
		Add(new Coroutine(FadeLights()));
	}

	private IEnumerator EvilAppearRoutine()
	{
		evil = new BadelineDummy(new Vector2((float)(mirror.Width + 8), (float)mirror.Height));
		yield return evil.WalkTo(mirror.Width / 2);
	}

	private IEnumerator FadeLights()
	{
		Level level = SceneAs<Level>();
		while (level.Lighting.Alpha != 0.35f)
		{
			level.Lighting.Alpha = Calc.Approach(level.Lighting.Alpha, 0.35f, Engine.DeltaTime * 0.1f);
			yield return null;
		}
	}

	public IEnumerator SmashRoutine()
	{
		yield return evil.FloatTo(new Vector2((float)(mirror.Width / 2), (float)(mirror.Height - 8)));
		breakingGlass = GFX.SpriteBank.Create("glass");
		breakingGlass.Position = new Vector2((float)(mirror.Width / 2), (float)mirror.Height);
		breakingGlass.Play("break");
		breakingGlass.Color = Color.White * shineAlpha;
		Input.Rumble(RumbleStrength.Light, RumbleLength.FullSecond);
		while (breakingGlass.CurrentAnimationID == "break")
		{
			if (breakingGlass.CurrentAnimationFrame == 7)
			{
				SceneAs<Level>().Shake();
			}
			shineAlpha = Calc.Approach(shineAlpha, 1f, Engine.DeltaTime * 2f);
			mirrorAlpha = Calc.Approach(mirrorAlpha, 1f, Engine.DeltaTime * 2f);
			yield return null;
		}
		SceneAs<Level>().Shake();
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		for (float num = (0f - breakingGlass.Width) / 2f; num < breakingGlass.Width / 2f; num += 8f)
		{
			for (float num2 = 0f - breakingGlass.Height; num2 < 0f; num2 += 8f)
			{
				if (Calc.Random.Chance(0.5f))
				{
					(base.Scene as Level).Particles.Emit(DreamMirror.P_Shatter, 2, Position + new Vector2(num + 4f, num2 + 4f), new Vector2(8f, 8f), Calc.Angle(new Vector2(num, num2)));
				}
			}
		}
		shardReflection = true;
		evil = null;
	}

	public void Broken()
	{
		evil = null;
		smashed = true;
		shardReflection = true;
		MTexture mTexture = GFX.Game["objects/mirror/glassbreak09"];
		bg.Texture = mTexture.GetSubtexture((int)((float)mTexture.Width - bg.Width) / 2, mTexture.Height - (int)bg.Height, (int)bg.Width, (int)bg.Height);
	}

	private void BeforeRender()
	{
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0324: Unknown result type (might be due to invalid IL or missing references)
		//IL_0333: Unknown result type (might be due to invalid IL or missing references)
		//IL_0338: Unknown result type (might be due to invalid IL or missing references)
		//IL_0343: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_027a: Unknown result type (might be due to invalid IL or missing references)
		//IL_027f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01db: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0202: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		if (smashed || mirror == null)
		{
			return;
		}
		Level level = SceneAs<Level>();
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)mirror);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone);
		NPC nPC = base.Scene.Entities.FindFirst<NPC>();
		if (nPC != null)
		{
			Vector2 renderPosition = nPC.Sprite.RenderPosition;
			nPC.Sprite.RenderPosition = renderPosition - Position + new Vector2((float)(mirror.Width / 2), (float)mirror.Height) + new Vector2(8f, -4f);
			nPC.Sprite.Render();
			nPC.Sprite.RenderPosition = renderPosition;
		}
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			Vector2 position = entity.Position;
			entity.Position = position - Position + new Vector2((float)(mirror.Width / 2), (float)mirror.Height) + new Vector2(8f, 0f);
			Vector2 val = entity.Position - position;
			for (int i = 0; i < entity.Hair.Nodes.Count; i++)
			{
				List<Vector2> nodes = entity.Hair.Nodes;
				int index = i;
				nodes[index] += val;
			}
			entity.Render();
			for (int j = 0; j < entity.Hair.Nodes.Count; j++)
			{
				List<Vector2> nodes = entity.Hair.Nodes;
				int index = j;
				nodes[index] -= val;
			}
			entity.Position = position;
		}
		if (evil != null)
		{
			evil.Update();
			evil.Hair.Facing = (Facings)Math.Sign(evil.Sprite.Scale.X);
			evil.Hair.AfterUpdate();
			evil.Render();
		}
		if (breakingGlass != null)
		{
			breakingGlass.Color = Color.White * shineAlpha;
			breakingGlass.Update();
			breakingGlass.Render();
		}
		else
		{
			int num = -(int)(level.Camera.Y * 0.8f % (float)glassfg.Height);
			glassfg.DrawJustified(new Vector2((float)(mirror.Width / 2), (float)num), new Vector2(0.5f, 1f), Color.White * shineAlpha);
			glassfg.DrawJustified(new Vector2((float)(mirror.Height / 2), (float)(num - glassfg.Height)), new Vector2(0.5f, 1f), Color.White * shineAlpha);
		}
		Draw.SpriteBatch.End();
	}

	public override void Render()
	{
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		bg.Render();
		if (!smashed)
		{
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)mirror, Position + new Vector2((float)(-mirror.Width / 2), (float)(-mirror.Height)), Color.White * mirrorAlpha);
		}
		frame.Render();
	}

	public override void SceneEnd(Scene scene)
	{
		Dispose();
		base.SceneEnd(scene);
	}

	public override void Removed(Scene scene)
	{
		Dispose();
		base.Removed(scene);
	}

	private void Dispose()
	{
		if (mirror != null)
		{
			mirror.Dispose();
		}
		mirror = null;
	}
}
