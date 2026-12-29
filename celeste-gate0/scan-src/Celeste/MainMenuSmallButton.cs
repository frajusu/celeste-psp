using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MainMenuSmallButton : MenuButton
{
	private const float IconWidth = 64f;

	private const float IconSpacing = 20f;

	private const float MaxLabelWidth = 400f;

	private MTexture icon;

	private string label;

	private float labelScale;

	private Wiggler wiggler;

	private float ease;

	public override float ButtonHeight => ActiveFont.LineHeight * 1.25f;

	public MainMenuSmallButton(string labelName, string iconName, Oui oui, Vector2 targetPosition, Vector2 tweenFrom, Action onConfirm)
		: base(oui, targetPosition, tweenFrom, onConfirm)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		label = Dialog.Clean(labelName);
		icon = GFX.Gui[iconName];
		labelScale = 1f;
		float x = ActiveFont.Measure(label).X;
		if (x > 400f)
		{
			labelScale = 400f / x;
		}
		Add(wiggler = Wiggler.Create(0.25f, 4f));
	}

	public override void Update()
	{
		base.Update();
		ease = Calc.Approach(ease, base.Selected ? 1 : 0, 6f * Engine.DeltaTime);
	}

	public override void Render()
	{
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		float scale = 64f / (float)icon.Width;
		Vector2 val = default(Vector2);
		val = new Vector2(Ease.CubeInOut(ease) * 32f, ActiveFont.LineHeight / 2f + wiggler.Value * 8f);
		icon.DrawOutlineJustified(Position + val, new Vector2(0f, 0.5f), Color.White, scale);
		ActiveFont.DrawOutline(label, Position + val + new Vector2(84f, 0f), new Vector2(0f, 0.5f), Vector2.One * labelScale, base.SelectionColor, 2f, Color.Black);
	}

	public override void OnSelect()
	{
		wiggler.Start();
	}
}
