using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Threading;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class WaveDashPresentation : Entity
{
	public Vector2 ScaleInPoint = new Vector2(1920f, 1080f) / 2f;

	public readonly int ScreenWidth = 1920;

	public readonly int ScreenHeight = 1080;

	private float ease;

	private bool loading;

	private float waitingForInputTime;

	private VirtualRenderTarget screenBuffer;

	private VirtualRenderTarget prevPageBuffer;

	private VirtualRenderTarget currPageBuffer;

	private int pageIndex;

	private List<WaveDashPage> pages = new List<WaveDashPage>();

	private float pageEase;

	private bool pageTurning;

	private bool pageUpdating;

	private bool waitingForPageTurn;

	private VertexPositionColorTexture[] verts = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[6];

	private EventInstance usingSfx;

	public bool Viewing { get; private set; }

	public Atlas Gfx { get; private set; }

	public bool ShowInput
	{
		get
		{
			if (!waitingForPageTurn)
			{
				if (CurrPage != null)
				{
					return CurrPage.WaitingForInput;
				}
				return false;
			}
			return true;
		}
	}

	private WaveDashPage PrevPage
	{
		get
		{
			if (pageIndex <= 0)
			{
				return null;
			}
			return pages[pageIndex - 1];
		}
	}

	private WaveDashPage CurrPage
	{
		get
		{
			if (pageIndex >= pages.Count)
			{
				return null;
			}
			return pages[pageIndex];
		}
	}

	public WaveDashPresentation(EventInstance usingSfx = null)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.HUD;
		Viewing = true;
		loading = true;
		Add(new Coroutine(Routine()));
		this.usingSfx = usingSfx;
		RunThread.Start(LoadingThread, "Wave Dash Presentation Loading", highPriority: true);
	}

	private void LoadingThread()
	{
		Gfx = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "WaveDashing"), Atlas.AtlasDataFormat.Packer);
		loading = false;
	}

	private IEnumerator Routine()
	{
		while (loading)
		{
			yield return null;
		}
		pages.Add(new WaveDashPage00());
		pages.Add(new WaveDashPage01());
		pages.Add(new WaveDashPage02());
		pages.Add(new WaveDashPage03());
		pages.Add(new WaveDashPage04());
		pages.Add(new WaveDashPage05());
		pages.Add(new WaveDashPage06());
		foreach (WaveDashPage page in pages)
		{
			page.Added(this);
		}
		Add(new BeforeRenderHook(BeforeRender));
		while (ease < 1f)
		{
			ease = Calc.Approach(ease, 1f, Engine.DeltaTime * 2f);
			yield return null;
		}
		while (pageIndex < pages.Count)
		{
			pageUpdating = true;
			yield return CurrPage.Routine();
			if (!CurrPage.AutoProgress)
			{
				waitingForPageTurn = true;
				while (!Input.MenuConfirm.Pressed)
				{
					yield return null;
				}
				waitingForPageTurn = false;
				Audio.Play("event:/new_content/game/10_farewell/ppt_mouseclick");
			}
			pageUpdating = false;
			pageIndex++;
			if (pageIndex < pages.Count)
			{
				float num = 0.5f;
				if (CurrPage.Transition == WaveDashPage.Transitions.Rotate3D)
				{
					num = 1.5f;
				}
				else if (CurrPage.Transition == WaveDashPage.Transitions.Blocky)
				{
					num = 1f;
				}
				pageTurning = true;
				pageEase = 0f;
				Add(new Coroutine(TurnPage(num)));
				yield return num * 0.8f;
			}
		}
		if (usingSfx != null)
		{
			Audio.SetParameter(usingSfx, "end", 1f);
			usingSfx.release();
		}
		Audio.Play("event:/new_content/game/10_farewell/cafe_computer_off");
		while (ease > 0f)
		{
			ease = Calc.Approach(ease, 0f, Engine.DeltaTime * 2f);
			yield return null;
		}
		Viewing = false;
		RemoveSelf();
	}

	private IEnumerator TurnPage(float duration)
	{
		if (CurrPage.Transition != 0 && CurrPage.Transition != WaveDashPage.Transitions.FadeIn)
		{
			if (CurrPage.Transition == WaveDashPage.Transitions.Rotate3D)
			{
				Audio.Play("event:/new_content/game/10_farewell/ppt_cube_transition");
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.Blocky)
			{
				Audio.Play("event:/new_content/game/10_farewell/ppt_dissolve_transition");
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.Spiral)
			{
				Audio.Play("event:/new_content/game/10_farewell/ppt_spinning_transition");
			}
		}
		while (pageEase < 1f)
		{
			pageEase += Engine.DeltaTime / duration;
			yield return null;
		}
		pageTurning = false;
	}

	private void BeforeRender()
	{
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_047d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0482: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0202: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0260: Unknown result type (might be due to invalid IL or missing references)
		//IL_027a: Unknown result type (might be due to invalid IL or missing references)
		//IL_027f: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		//IL_031c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0404: Unknown result type (might be due to invalid IL or missing references)
		//IL_042a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0435: Unknown result type (might be due to invalid IL or missing references)
		//IL_043f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0446: Unknown result type (might be due to invalid IL or missing references)
		//IL_044b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0370: Unknown result type (might be due to invalid IL or missing references)
		//IL_037b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0385: Unknown result type (might be due to invalid IL or missing references)
		if (loading)
		{
			return;
		}
		if (screenBuffer == null || screenBuffer.IsDisposed)
		{
			screenBuffer = VirtualContent.CreateRenderTarget("WaveDash-Buffer", ScreenWidth, ScreenHeight, depth: true);
		}
		if (prevPageBuffer == null || prevPageBuffer.IsDisposed)
		{
			prevPageBuffer = VirtualContent.CreateRenderTarget("WaveDash-Screen1", ScreenWidth, ScreenHeight);
		}
		if (currPageBuffer == null || currPageBuffer.IsDisposed)
		{
			currPageBuffer = VirtualContent.CreateRenderTarget("WaveDash-Screen2", ScreenWidth, ScreenHeight);
		}
		if (pageTurning && PrevPage != null)
		{
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)prevPageBuffer);
			Engine.Graphics.GraphicsDevice.Clear(PrevPage.ClearColor);
			Draw.SpriteBatch.Begin();
			PrevPage.Render();
			Draw.SpriteBatch.End();
		}
		if (CurrPage != null)
		{
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)currPageBuffer);
			Engine.Graphics.GraphicsDevice.Clear(CurrPage.ClearColor);
			Draw.SpriteBatch.Begin();
			CurrPage.Render();
			Draw.SpriteBatch.End();
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)screenBuffer);
		Engine.Graphics.GraphicsDevice.Clear(Color.Black);
		if (pageTurning)
		{
			if (CurrPage.Transition == WaveDashPage.Transitions.ScaleIn)
			{
				Draw.SpriteBatch.Begin();
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)prevPageBuffer, Vector2.Zero, Color.White);
				Vector2 val = Vector2.One * pageEase;
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)currPageBuffer, ScaleInPoint, (Rectangle?)currPageBuffer.Bounds, Color.White, 0f, ScaleInPoint, val, (SpriteEffects)0, 0f);
				Draw.SpriteBatch.End();
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.FadeIn)
			{
				Draw.SpriteBatch.Begin();
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)prevPageBuffer, Vector2.Zero, Color.White);
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)currPageBuffer, Vector2.Zero, Color.White * pageEase);
				Draw.SpriteBatch.End();
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.Rotate3D)
			{
				float num = -(float)Math.PI / 2f * pageEase;
				RenderQuad((Texture)(object)(RenderTarget2D)prevPageBuffer, pageEase, num);
				RenderQuad((Texture)(object)(RenderTarget2D)currPageBuffer, pageEase, (float)Math.PI / 2f + num);
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.Blocky)
			{
				Draw.SpriteBatch.Begin();
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)prevPageBuffer, Vector2.Zero, Color.White);
				uint seed = 1u;
				int num2 = ScreenWidth / 60;
				for (int i = 0; i < ScreenWidth; i += num2)
				{
					for (int j = 0; j < ScreenHeight; j += num2)
					{
						if (PseudoRandRange(ref seed, 0f, 1f) <= pageEase)
						{
							Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)currPageBuffer, new Rectangle(i, j, num2, num2), (Rectangle?)new Rectangle(i, j, num2, num2), Color.White);
						}
					}
				}
				Draw.SpriteBatch.End();
			}
			else if (CurrPage.Transition == WaveDashPage.Transitions.Spiral)
			{
				Draw.SpriteBatch.Begin();
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)prevPageBuffer, Vector2.Zero, Color.White);
				Vector2 val2 = Vector2.One * pageEase;
				float num3 = (1f - pageEase) * 12f;
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)currPageBuffer, Celeste.TargetCenter, (Rectangle?)currPageBuffer.Bounds, Color.White, num3, Celeste.TargetCenter, val2, (SpriteEffects)0, 0f);
				Draw.SpriteBatch.End();
			}
		}
		else
		{
			Draw.SpriteBatch.Begin();
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)currPageBuffer, Vector2.Zero, Color.White);
			Draw.SpriteBatch.End();
		}
	}

	private void RenderQuad(Texture texture, float ease, float rotation)
	{
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_0176: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0231: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		//IL_024e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0253: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_02da: Unknown result type (might be due to invalid IL or missing references)
		float num = (float)screenBuffer.Width / (float)screenBuffer.Height;
		float num2 = num;
		float num3 = 1f;
		Vector3 position = default(Vector3);
		position = new Vector3(0f - num2, num3, 0f);
		Vector3 position2 = default(Vector3);
		position2 = new Vector3(num2, num3, 0f);
		Vector3 position3 = default(Vector3);
		position3 = new Vector3(num2, 0f - num3, 0f);
		Vector3 position4 = default(Vector3);
		position4 = new Vector3(0f - num2, 0f - num3, 0f);
		verts[0].Position = position;
		verts[0].TextureCoordinate = new Vector2(0f, 0f);
		verts[0].Color = Color.White;
		verts[1].Position = position2;
		verts[1].TextureCoordinate = new Vector2(1f, 0f);
		verts[1].Color = Color.White;
		verts[2].Position = position3;
		verts[2].TextureCoordinate = new Vector2(1f, 1f);
		verts[2].Color = Color.White;
		verts[3].Position = position;
		verts[3].TextureCoordinate = new Vector2(0f, 0f);
		verts[3].Color = Color.White;
		verts[4].Position = position3;
		verts[4].TextureCoordinate = new Vector2(1f, 1f);
		verts[4].Color = Color.White;
		verts[5].Position = position4;
		verts[5].TextureCoordinate = new Vector2(0f, 1f);
		verts[5].Color = Color.White;
		float num4 = 4.15f + Calc.YoYo(ease) * 1.7f;
		Matrix value = Matrix.CreateTranslation(0f, 0f, num) * Matrix.CreateRotationY(rotation) * Matrix.CreateTranslation(0f, 0f, 0f - num4) * Matrix.CreatePerspectiveFieldOfView((float)Math.PI / 4f, num, 1f, 10f);
		((Game)Engine.Instance).GraphicsDevice.RasterizerState = RasterizerState.CullNone;
		((Game)Engine.Instance).GraphicsDevice.BlendState = BlendState.AlphaBlend;
		((Game)Engine.Instance).GraphicsDevice.DepthStencilState = DepthStencilState.Default;
		((Game)Engine.Instance).GraphicsDevice.Textures[0] = texture;
		GFX.FxTexture.Parameters["World"]?.SetValue(value);
		foreach (EffectPass pass in GFX.FxTexture.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserPrimitives<VertexPositionColorTexture>((PrimitiveType)0, verts, 0, verts.Length / 3);
		}
	}

	public override void Update()
	{
		base.Update();
		if (ShowInput)
		{
			waitingForInputTime += Engine.DeltaTime;
		}
		else
		{
			waitingForInputTime = 0f;
		}
		if (!loading && CurrPage != null && pageUpdating)
		{
			CurrPage.Update();
		}
	}

	public override void Render()
	{
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		if (!loading && screenBuffer != null && !screenBuffer.IsDisposed)
		{
			float num = (float)ScreenWidth * Ease.CubeOut(Calc.ClampedMap(ease, 0f, 0.5f));
			float num2 = (float)ScreenHeight * Ease.CubeInOut(Calc.ClampedMap(ease, 0.5f, 1f, 0.2f));
			Rectangle val = default(Rectangle);
			val = new Rectangle((int)((1920f - num) / 2f), (int)((1080f - num2) / 2f), (int)num, (int)num2);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)screenBuffer, val, Color.White);
			if (ShowInput && waitingForInputTime > 0.2f)
			{
				GFX.Gui["textboxbutton"].DrawCentered(new Vector2(1856f, (float)(1016 + ((base.Scene.TimeActive % 1f < 0.25f) ? 6 : 0))), Color.Black);
			}
			if ((base.Scene as Level).Paused)
			{
				Draw.Rect(val, Color.Black * 0.7f);
			}
		}
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		Dispose();
	}

	public override void SceneEnd(Scene scene)
	{
		base.SceneEnd(scene);
		Dispose();
	}

	private void Dispose()
	{
		while (loading)
		{
			Thread.Sleep(1);
		}
		if (screenBuffer != null)
		{
			screenBuffer.Dispose();
		}
		screenBuffer = null;
		if (prevPageBuffer != null)
		{
			prevPageBuffer.Dispose();
		}
		prevPageBuffer = null;
		if (currPageBuffer != null)
		{
			currPageBuffer.Dispose();
		}
		currPageBuffer = null;
		Gfx.Dispose();
		Gfx = null;
	}

	private static uint PseudoRand(ref uint seed)
	{
		uint num = seed;
		num ^= num << 13;
		num ^= num >> 17;
		return seed = num ^ (num << 5);
	}

	public static float PseudoRandRange(ref uint seed, float min, float max)
	{
		return min + (float)(PseudoRand(ref seed) % 1000) / 1000f * (max - min);
	}
}
