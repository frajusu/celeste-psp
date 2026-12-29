using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OshiroSprite : Sprite
{
	public bool AllowSpriteChanges = true;

	public bool AllowTurnInvisible = true;

	private Wiggler wiggler;

	public OshiroSprite(int facing)
	{
		Scale.X = facing;
		GFX.SpriteBank.CreateOn(this, "oshiro");
	}

	public override void Added(Entity entity)
	{
		base.Added(entity);
		entity.Add(wiggler = Wiggler.Create(0.3f, 2f, delegate(float f)
		{
			Scale.X = (float)Math.Sign(Scale.X) * (1f + f * 0.2f);
			Scale.Y = 1f - f * 0.2f;
		}));
	}

	public override void Update()
	{
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (AllowSpriteChanges)
		{
			Textbox entity = base.Scene.Tracker.GetEntity<Textbox>();
			if (entity != null)
			{
				if (entity.PortraitName.Equals("oshiro", StringComparison.OrdinalIgnoreCase) && entity.PortraitAnimation.StartsWith("side", StringComparison.OrdinalIgnoreCase))
				{
					if (base.CurrentAnimationID.Equals("idle"))
					{
						Pop("side", flip: true);
					}
				}
				else if (base.CurrentAnimationID.Equals("side"))
				{
					Pop("idle", flip: true);
				}
			}
		}
		if (!AllowTurnInvisible || !Visible)
		{
			return;
		}
		Level level = base.Scene as Level;
		float x = base.RenderPosition.X;
		Rectangle bounds = level.Bounds;
		int visible;
		if (x > (float)(bounds.Left - 8))
		{
			float y = base.RenderPosition.Y;
			bounds = level.Bounds;
			if (y > (float)(bounds.Top - 8))
			{
				float x2 = base.RenderPosition.X;
				bounds = level.Bounds;
				if (x2 < (float)(bounds.Right + 8))
				{
					float y2 = base.RenderPosition.Y;
					bounds = level.Bounds;
					visible = ((y2 < (float)(bounds.Bottom + 16)) ? 1 : 0);
					goto IL_0125;
				}
			}
		}
		visible = 0;
		goto IL_0125;
		IL_0125:
		Visible = (byte)visible != 0;
	}

	public void Wiggle()
	{
		wiggler.Start();
	}

	public void Pop(string name, bool flip)
	{
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		if (base.CurrentAnimationID.Equals(name))
		{
			return;
		}
		Play(name);
		if (flip)
		{
			Scale.X = 0f - Scale.X;
			if (Scale.X < 0f)
			{
				Audio.Play("event:/char/oshiro/chat_turn_left", base.Entity.Position);
			}
			else
			{
				Audio.Play("event:/char/oshiro/chat_turn_right", base.Entity.Position);
			}
		}
		wiggler.Start();
	}
}
