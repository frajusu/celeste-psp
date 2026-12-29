using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class PlayerHair : Component
{
	public const string Hair = "characters/player/hair00";

	public Color Color = Player.NormalHairColor;

	public Color Border = Color.Black;

	public float Alpha = 1f;

	public Facings Facing;

	public bool DrawPlayerSpriteOutline;

	public bool SimulateMotion = true;

	public Vector2 StepPerSegment = new Vector2(0f, 2f);

	public float StepInFacingPerSegment = 0.5f;

	public float StepApproach = 64f;

	public float StepYSinePerSegment;

	public PlayerSprite Sprite;

	public List<Vector2> Nodes = new List<Vector2>();

	private List<MTexture> bangs = GFX.Game.GetAtlasSubtextures("characters/player/bangs");

	// Port (PSP): the hair segment texture was a GFX.Game dictionary lookup per segment and
	// per render (4x more with the outline copies); cache it per hair component.
	private MTexture hairTexture;

	private float wave;

	public PlayerHair(PlayerSprite sprite)
		: base(active: true, visible: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		Sprite = sprite;
		for (int i = 0; i < sprite.HairCount; i++)
		{
			Nodes.Add(Vector2.Zero);
		}
	}

	public void Start()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		Vector2 value = base.Entity.Position + new Vector2((float)((0 - Facing) * 200), 200f);
		for (int i = 0; i < Nodes.Count; i++)
		{
			Nodes[i] = value;
		}
	}

	public void AfterUpdate()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Sprite.HairOffset * new Vector2((float)Facing, 1f);
		Nodes[0] = Sprite.RenderPosition + new Vector2(0f, -9f * Sprite.Scale.Y) + val;
		Vector2 target = Nodes[0] + new Vector2((float)(0 - Facing) * StepInFacingPerSegment * 2f, MathHelper.Sin(wave) * StepYSinePerSegment) + StepPerSegment;
		Vector2 val2 = Nodes[0];
		float num = 3f;
		for (int i = 1; i < Sprite.HairCount; i++)
		{
			if (i >= Nodes.Count)
			{
				Nodes.Add(Nodes[i - 1]);
			}
			if (SimulateMotion)
			{
				float num2 = (1f - (float)i / (float)Sprite.HairCount * 0.5f) * StepApproach;
				Nodes[i] = Calc.Approach(Nodes[i], target, num2 * Engine.DeltaTime);
			}
			Vector2 val3 = Nodes[i] - val2;
			if (val3.Length() > num)
			{
				Nodes[i] = val2 + (Nodes[i] - val2).SafeNormalize() * num;
			}
			target = Nodes[i] + new Vector2((float)(0 - Facing) * StepInFacingPerSegment, MathHelper.Sin(wave + (float)i * 0.8f) * StepYSinePerSegment) + StepPerSegment;
			val2 = Nodes[i];
		}
	}

	public override void Update()
	{
		wave += Engine.DeltaTime * 4f;
		base.Update();
	}

	public void MoveHairBy(Vector2 amount)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < Nodes.Count; i++)
		{
			List<Vector2> nodes = Nodes;
			int index = i;
			nodes[index] += amount;
		}
	}

	public override void Render()
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01db: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_0215: Unknown result type (might be due to invalid IL or missing references)
		//IL_021a: Unknown result type (might be due to invalid IL or missing references)
		//IL_021f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_024b: Unknown result type (might be due to invalid IL or missing references)
		if (!Sprite.HasHair)
		{
			return;
		}
		Vector2 origin = default(Vector2);
		origin = new Vector2(5f, 5f);
		Color color = Border * Alpha;
		Color color2 = Color * Alpha;
		if (DrawPlayerSpriteOutline)
		{
			Color color3 = Sprite.Color;
			Vector2 position = Sprite.Position;
			Sprite.Color = color;
			Sprite.Position = position + new Vector2(0f, -1f);
			Sprite.Render();
			Sprite.Position = position + new Vector2(0f, 1f);
			Sprite.Render();
			Sprite.Position = position + new Vector2(-1f, 0f);
			Sprite.Render();
			Sprite.Position = position + new Vector2(1f, 0f);
			Sprite.Render();
			Sprite.Color = color3;
			Sprite.Position = position;
		}
		Nodes[0] = Nodes[0].FloorVec();
		MTexture hair00 = hairTexture;
		if (hair00 == null)
		{
			hair00 = hairTexture = GFX.Game[Hair];
		}
		if (color.A > 0)
		{
			for (int i = 0; i < Sprite.HairCount; i++)
			{
				int hairFrame = Sprite.HairFrame;
				MTexture obj = ((i == 0) ? bangs[hairFrame] : hair00);
				Vector2 hairScale = GetHairScale(i);
				// Port (PSP): the 4 outline copies of the hair segment in one native call.
				obj.DrawOutline4(Nodes[i], origin, color, hairScale);
			}
		}
		for (int num = Sprite.HairCount - 1; num >= 0; num--)
		{
			int hairFrame2 = Sprite.HairFrame;
			((num == 0) ? bangs[hairFrame2] : hair00).Draw(Nodes[num], origin, color2, GetHairScale(num));
		}
	}

	// Port (PSP): cached segment texture for TrailManager snapshots.
	public MTexture GetTrailHair()
	{
		MTexture t = hairTexture;
		if (t == null)
		{
			t = hairTexture = GFX.Game[Hair];
		}
		return t;
	}

	// Port (PSP): the bangs texture of the current frame for TrailManager snapshots (drawn
	// directly, so they freeze the texture when captured).
	public MTexture GetTrailBangs()
	{
		return bangs[Sprite.HairFrame];
	}

	private Vector2 GetHairScale(int index)
	{
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		float num = 0.25f + (1f - (float)index / (float)Sprite.HairCount) * 0.75f;
		return new Vector2(((index == 0) ? ((float)Facing) : num) * Math.Abs(Sprite.Scale.X), num);
	}
}
