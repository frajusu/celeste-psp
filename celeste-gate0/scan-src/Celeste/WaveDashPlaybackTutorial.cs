using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class WaveDashPlaybackTutorial
{
	public Action OnRender;

	private bool hasUpdated;

	private float dashTrailTimer;

	private int dashTrailCounter;

	private bool dashing;

	private bool firstDash = true;

	private bool launched;

	private float launchedDelay;

	private float launchedTimer;

	private int tag;

	private Vector2 dashDirection0;

	private Vector2 dashDirection1;

	public PlayerPlayback Playback { get; private set; }

	public WaveDashPlaybackTutorial(string name, Vector2 offset, Vector2 dashDirection0, Vector2 dashDirection1)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		List<Player.ChaserState> timeline = PlaybackData.Get(name);
		Playback = new PlayerPlayback(offset, PlayerSpriteMode.MadelineNoBackpack, timeline);
		tag = Calc.Random.Next();
		this.dashDirection0 = dashDirection0;
		this.dashDirection1 = dashDirection1;
	}

	public void Update()
	{
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		Playback.Update();
		Playback.Hair.AfterUpdate();
		if (Playback.Sprite.CurrentAnimationID == "dash" && Playback.Sprite.CurrentAnimationFrame == 0)
		{
			if (!dashing)
			{
				dashing = true;
				Celeste.Freeze(0.05f);
				SlashFx.Burst(Playback.Center, (firstDash ? dashDirection0 : dashDirection1).Angle()).Tag = tag;
				dashTrailTimer = 0.1f;
				dashTrailCounter = 2;
				CreateTrail();
				if (firstDash)
				{
					launchedDelay = 0.15f;
				}
				firstDash = !firstDash;
			}
		}
		else
		{
			dashing = false;
		}
		if (dashTrailTimer > 0f)
		{
			dashTrailTimer -= Engine.DeltaTime;
			if (dashTrailTimer <= 0f)
			{
				CreateTrail();
				dashTrailCounter--;
				if (dashTrailCounter > 0)
				{
					dashTrailTimer = 0.1f;
				}
			}
		}
		if (launchedDelay > 0f)
		{
			launchedDelay -= Engine.DeltaTime;
			if (launchedDelay <= 0f)
			{
				launched = true;
				launchedTimer = 0f;
			}
		}
		if (launched)
		{
			float prevVal = launchedTimer;
			launchedTimer += Engine.DeltaTime;
			if (launchedTimer >= 0.5f)
			{
				launched = false;
				launchedTimer = 0f;
			}
			else if (Calc.OnInterval(launchedTimer, prevVal, 0.15f))
			{
				SpeedRing speedRing = Engine.Pooler.Create<SpeedRing>().Init(Playback.Center, (Playback.Position - Playback.LastPosition).Angle(), Color.White);
				speedRing.Tag = tag;
				Engine.Scene.Add(speedRing);
			}
		}
		hasUpdated = true;
	}

	public void Render(Vector2 position, float scale)
	{
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		Matrix val = Matrix.CreateScale(4f) * Matrix.CreateTranslation(position.X, position.Y, 0f);
		Draw.SpriteBatch.End();
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, val);
		foreach (Entity entity in Engine.Scene.Tracker.GetEntities<TrailManager.Snapshot>())
		{
			if (entity.Tag == tag)
			{
				entity.Render();
			}
		}
		foreach (Entity entity2 in Engine.Scene.Tracker.GetEntities<SlashFx>())
		{
			if (entity2.Tag == tag && entity2.Visible)
			{
				entity2.Render();
			}
		}
		foreach (Entity entity3 in Engine.Scene.Tracker.GetEntities<SpeedRing>())
		{
			if (entity3.Tag == tag)
			{
				entity3.Render();
			}
		}
		if (Playback.Visible && hasUpdated)
		{
			Playback.Render();
		}
		if (OnRender != null)
		{
			OnRender();
		}
		Draw.SpriteBatch.End();
		Draw.SpriteBatch.Begin();
	}

	private void CreateTrail()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		TrailManager.Add(Playback.Position, Playback.Sprite, Playback.Hair, Playback.Sprite.Scale, Player.UsedHairColor, 0).Tag = tag;
	}
}
