using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MainMenuClimb : MenuButton
{
	private const float MaxLabelWidth = 256f;

	private const float BaseLabelScale = 1.5f;

	private string label;

	private MTexture icon;

	private float labelScale;

	private Wiggler bounceWiggler;

	private Wiggler rotateWiggler;

	private Wiggler bigBounceWiggler;

	private bool confirmed;

	public override float ButtonHeight => (float)icon.Height + ActiveFont.LineHeight + 48f;

	public MainMenuClimb(Oui oui, Vector2 targetPosition, Vector2 tweenFrom, Action onConfirm)
		: base(oui, targetPosition, tweenFrom, onConfirm)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		label = Dialog.Clean("menu_begin");
		icon = GFX.Gui["menu/start"];
		labelScale = 1f;
		float num = ActiveFont.Measure(label).X * 1.5f;
		if (num > 256f)
		{
			labelScale = 256f / num;
		}
		Add(bounceWiggler = Wiggler.Create(0.25f, 4f));
		Add(rotateWiggler = Wiggler.Create(0.3f, 6f));
		Add(bigBounceWiggler = Wiggler.Create(0.4f, 2f));
	}

	public override void OnSelect()
	{
		confirmed = false;
		bounceWiggler.Start();
	}

	public override void Confirm()
	{
		base.Confirm();
		confirmed = true;
		bounceWiggler.Start();
		bigBounceWiggler.Start();
		rotateWiggler.Start();
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
	}

	public override void Render()
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2(0f, bounceWiggler.Value * 8f);
		Vector2 val2 = Vector2.UnitY * (float)icon.Height + new Vector2(0f, 0f - Math.Abs(bigBounceWiggler.Value * 40f));
		if (!confirmed)
		{
			val2 += val;
		}
		icon.DrawOutlineJustified(Position + val2, new Vector2(0.5f, 1f), Color.White, 1f, rotateWiggler.Value * 10f * ((float)Math.PI / 180f));
		ActiveFont.DrawOutline(label, Position + val + new Vector2(0f, (float)(48 + icon.Height)), new Vector2(0.5f, 0.5f), Vector2.One * 1.5f * labelScale, base.SelectionColor, 2f, Color.Black);
	}
}
