using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CoreMessage : Entity
{
	private string text;

	private float alpha;

	public CoreMessage(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.HUD;
		string[] array = Dialog.Clean("app_ending").Split(new char[2] { '\n', '\r' }, StringSplitOptions.RemoveEmptyEntries);
		text = array[data.Int("line")];
	}

	public override void Update()
	{
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			alpha = Ease.CubeInOut(Calc.ClampedMap(Math.Abs(base.X - entity.X), 0f, 128f, 1f, 0f));
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (base.Scene as Level).Camera.Position;
		Vector2 val = position + new Vector2(160f, 90f);
		Vector2 val2 = (Position - position + (Position - val) * 0.2f) * 6f;
		if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
		{
			val2.X = 1920f - val2.X;
		}
		ActiveFont.Draw(text, val2, new Vector2(0.5f, 0.5f), Vector2.One * 1.25f, Color.White * alpha);
	}
}
