using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public abstract class ScreenWipe : Renderer
{
	public static Color WipeColor = Color.Black;

	public Scene Scene;

	public bool WipeIn;

	public float Percent;

	public Action OnComplete;

	public bool Completed;

	public float Duration = 0.5f;

	public float EndTimer;

	private bool ending;

	// Port (PSP): releasing the wipe buffers from Update() crashed on hardware, because the
	// renderer was already queued in RendererList.removing but Render had not run yet with the
	// freed static buffers (NullReferenceException). The release is deferred to AfterRender.
	private bool releasePending;
	public const int Left = -10;

	public const int Top = -10;

	public int Right => 1930;

	public int Bottom => 1090;

	public ScreenWipe(Scene scene, bool wipeIn, Action onComplete = null)
	{
		Scene = scene;
		WipeIn = wipeIn;
		if (Scene is Level)
		{
			(Scene as Level).Wipe = this;
		}
		Scene.Add(this);
		OnComplete = onComplete;
	}

	public IEnumerator Wait()
	{
		while (Percent < 1f)
		{
			yield return null;
		}
	}

	public override void Update(Scene scene)
	{
		if (!Completed)
		{
			if (Percent < 1f)
			{
				Percent = Calc.Approach(Percent, 1f, Engine.RawDeltaTime / Duration);
			}
			else if (EndTimer > 0f)
			{
				EndTimer -= Engine.RawDeltaTime;
			}
			else
			{
				Completed = true;
			}
		}
		else if (!ending)
		{
			ending = true;
			Action onComplete = OnComplete;
			scene.Remove(this);
			if (scene is Level && (scene as Level).Wipe == this)
			{
				(scene as Level).Wipe = null;
			}
			// Port (PSP) RAM: a finished wipe must not retain its Scene (a Level) or its
			// completion closure (often captures Level/Player); HiresSnow can outlive it.
			Scene = null;
			OnComplete = null;
			// Port (PSP) RAM: release subclass buffers before the completion callback, which
			// may start a new transition/wipe that reuses static buffers. Deferred to
			// AfterRender so the final frame is still drawn (see releasePending).
			releasePending = true;
			if (onComplete != null)
			{
				onComplete();
			}
		}
	}

	// Port (PSP): the wipe has already been rendered one last time in this frame; release the
	// subclass buffers here instead of inside Update (which runs before Render).
	public override void AfterRender(Scene scene)
	{
		if (!releasePending)
		{
			return;
		}
		releasePending = false;
		OnFinished();
	}

	protected virtual void OnFinished()
	{
	}

	public virtual void Cancel()
	{
		Scene scene = Scene;
		Scene = null;
		OnComplete = null;
		if (scene != null)
		{
			scene.Remove(this);
			if (scene is Level && (scene as Level).Wipe == this)
			{
				(scene as Level).Wipe = null;
			}
		}
	}

	public static void DrawPrimitives(VertexPositionColor[] vertices)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		Viewport viewport = Engine.Graphics.GraphicsDevice.Viewport;
		GFX.DrawVertices<VertexPositionColor>(Matrix.CreateScale((float)viewport.Width / 1920f), vertices, vertices.Length, (Effect)null, (BlendState)null);
	}
}
