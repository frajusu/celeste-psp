using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PlayerPlayback : Entity
{
	public Vector2 LastPosition;

	public List<Player.ChaserState> Timeline;

	public PlayerSprite Sprite;

	public PlayerHair Hair;

	private Vector2 start;

	private float time;

	private int index;

	private float loopDelay;

	private float startDelay;

	public float TrimStart;

	public float TrimEnd;

	public readonly float Duration;

	private float rangeMinX = float.MinValue;

	private float rangeMaxX = float.MaxValue;

	private bool ShowTrail;

	public Vector2 DashDirection { get; private set; }

	public float Time => time;

	public int FrameIndex => index;

	public int FrameCount => Timeline.Count;

	public PlayerPlayback(EntityData e, Vector2 offset)
		: this(e.Position + offset, PlayerSpriteMode.Playback, PlaybackData.Get(e.Attr("tutorial")))
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		if (e.Nodes != null && e.Nodes.Length != 0)
		{
			rangeMinX = base.X;
			rangeMaxX = base.X;
			Vector2[] array = e.NodesOffset(offset);
			foreach (Vector2 val in array)
			{
				rangeMinX = Math.Min(rangeMinX, val.X);
				rangeMaxX = Math.Max(rangeMaxX, val.X);
			}
		}
		startDelay = 1f;
	}

	public PlayerPlayback(Vector2 start, PlayerSpriteMode sprite, List<Player.ChaserState> timeline)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		this.start = start;
		base.Collider = new Hitbox(8f, 11f, -4f, -11f);
		Timeline = timeline;
		Position = start;
		time = 0f;
		index = 0;
		Duration = timeline[timeline.Count - 1].TimeStamp;
		TrimStart = 0f;
		TrimEnd = Duration;
		Sprite = new PlayerSprite(sprite);
		Add(Hair = new PlayerHair(Sprite));
		Add(Sprite);
		base.Collider = new Hitbox(8f, 4f, -4f, -4f);
		if (sprite == PlayerSpriteMode.Playback)
		{
			ShowTrail = true;
		}
		base.Depth = 9008;
		SetFrame(0);
		for (int i = 0; i < 10; i++)
		{
			Hair.AfterUpdate();
		}
		Visible = false;
		index = Timeline.Count;
	}

	private void Restart()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/new_content/char/tutorial_ghost/appear", Position);
		Visible = true;
		time = TrimStart;
		index = 0;
		loopDelay = 0.25f;
		while (time > Timeline[index].TimeStamp)
		{
			index++;
		}
		SetFrame(index);
	}

	public void SetFrame(int index)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		//IL_0289: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_021a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0250: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a6: Unknown result type (might be due to invalid IL or missing references)
		Player.ChaserState chaserState = Timeline[index];
		string currentAnimationID = Sprite.CurrentAnimationID;
		bool flag = base.Scene != null && CollideCheck<Solid>(Position + new Vector2(0f, 1f));
		_ = DashDirection;
		Position = start + chaserState.Position;
		if (chaserState.Animation != Sprite.CurrentAnimationID && chaserState.Animation != null && Sprite.Has(chaserState.Animation))
		{
			Sprite.Play(chaserState.Animation, restart: true);
		}
		Sprite.Scale = chaserState.Scale;
		if (Sprite.Scale.X != 0f)
		{
			Hair.Facing = (Facings)Math.Sign(Sprite.Scale.X);
		}
		Hair.Color = chaserState.HairColor;
		if (Sprite.Mode == PlayerSpriteMode.Playback)
		{
			Sprite.Color = Hair.Color;
		}
		DashDirection = chaserState.DashDirection;
		if (base.Scene == null)
		{
			return;
		}
		if (!flag && base.Scene != null && CollideCheck<Solid>(Position + new Vector2(0f, 1f)))
		{
			Audio.Play("event:/new_content/char/tutorial_ghost/land", Position);
		}
		if (!(currentAnimationID != Sprite.CurrentAnimationID))
		{
			return;
		}
		string currentAnimationID2 = Sprite.CurrentAnimationID;
		int currentAnimationFrame = Sprite.CurrentAnimationFrame;
		switch (currentAnimationID2)
		{
		case "jumpFast":
		case "jumpSlow":
			Audio.Play("event:/new_content/char/tutorial_ghost/jump", Position);
			break;
		case "dreamDashIn":
			Audio.Play("event:/new_content/char/tutorial_ghost/dreamblock_sequence", Position);
			break;
		case "dash":
			if (DashDirection.Y != 0f)
			{
				Audio.Play("event:/new_content/char/tutorial_ghost/jump_super", Position);
			}
			else if (chaserState.Scale.X > 0f)
			{
				Audio.Play("event:/new_content/char/tutorial_ghost/dash_red_right", Position);
			}
			else
			{
				Audio.Play("event:/new_content/char/tutorial_ghost/dash_red_left", Position);
			}
			break;
		case "climbUp":
		case "climbDown":
		case "wallslide":
			Audio.Play("event:/new_content/char/tutorial_ghost/grab", Position);
			break;
		default:
			if ((currentAnimationID2.Equals("runSlow_carry") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("runFast") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("runSlow") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("walk") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("runStumble") && currentAnimationFrame == 6) || (currentAnimationID2.Equals("flip") && currentAnimationFrame == 4) || (currentAnimationID2.Equals("runWind") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("idleC") && Sprite.Mode == PlayerSpriteMode.MadelineNoBackpack && (currentAnimationFrame == 3 || currentAnimationFrame == 6 || currentAnimationFrame == 8 || currentAnimationFrame == 11)) || (currentAnimationID2.Equals("carryTheoWalk") && (currentAnimationFrame == 0 || currentAnimationFrame == 6)) || (currentAnimationID2.Equals("push") && (currentAnimationFrame == 8 || currentAnimationFrame == 15)))
			{
				Audio.Play("event:/new_content/char/tutorial_ghost/footstep", Position);
			}
			break;
		}
	}

	public override void Update()
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		if (startDelay > 0f)
		{
			startDelay -= Engine.DeltaTime;
		}
		LastPosition = Position;
		base.Update();
		if (index >= Timeline.Count - 1 || Time >= TrimEnd)
		{
			if (Visible)
			{
				Audio.Play("event:/new_content/char/tutorial_ghost/disappear", Position);
			}
			Visible = false;
			Position = start;
			loopDelay -= Engine.DeltaTime;
			if (loopDelay <= 0f)
			{
				Player player = ((base.Scene == null) ? null : base.Scene.Tracker.GetEntity<Player>());
				if (player == null || (player.X > rangeMinX && player.X < rangeMaxX))
				{
					Restart();
				}
			}
		}
		else if (startDelay <= 0f)
		{
			SetFrame(index);
			time += Engine.DeltaTime;
			while (index < Timeline.Count - 1 && time >= Timeline[index + 1].TimeStamp)
			{
				index++;
			}
		}
		if (Visible && ShowTrail && base.Scene != null && base.Scene.OnInterval(0.1f))
		{
			TrailManager.Add(Position, Sprite, Hair, Sprite.Scale, Hair.Color, base.Depth + 1);
		}
	}
}
