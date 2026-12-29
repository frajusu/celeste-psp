using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ReturnMapHint : Entity
{
	private MTexture checkpoint;

	public ReturnMapHint()
	{
		base.Tag = Tags.HUD;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		Session session = (base.Scene as Level).Session;
		AreaKey area = session.Area;
		HashSet<string> checkpoints = SaveData.Instance.GetCheckpoints(area);
		CheckpointData checkpointData = null;
		ModeProperties modeProperties = AreaData.Areas[area.ID].Mode[(int)area.Mode];
		if (modeProperties.Checkpoints != null)
		{
			CheckpointData[] checkpoints2 = modeProperties.Checkpoints;
			foreach (CheckpointData checkpointData2 in checkpoints2)
			{
				if (session.LevelFlags.Contains(checkpointData2.Level) && checkpoints.Contains(checkpointData2.Level))
				{
					checkpointData = checkpointData2;
				}
			}
		}
		string text = area.ToString();
		if (checkpointData != null)
		{
			text = text + "_" + checkpointData.Level;
		}
		if (MTN.Checkpoints.Has(text))
		{
			checkpoint = MTN.Checkpoints[text];
		}
	}

	public static string GetCheckpointPreviewName(AreaKey area, string level)
	{
		if (level == null)
		{
			return area.ToString();
		}
		return area.ToString() + "_" + level;
	}

	private MTexture GetCheckpointPreview(AreaKey area, string level)
	{
		string checkpointPreviewName = GetCheckpointPreviewName(area, level);
		if (MTN.Checkpoints.Has(checkpointPreviewName))
		{
			return MTN.Checkpoints[checkpointPreviewName];
		}
		return null;
	}

	public override void Render()
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = GFX.Gui["checkpoint"];
		string text = Dialog.Clean("MENU_RETURN_INFO");
		MTexture mTexture2 = MTN.Checkpoints["polaroid"];
		float num = ActiveFont.Measure(text).X * 0.75f;
		if (checkpoint != null)
		{
			float num2 = (float)mTexture2.Width * 0.25f;
			Vector2 val = default(Vector2);
			val = new Vector2((1920f - num - num2 - 64f) / 2f, 730f);
			float num3 = 720f / (float)checkpoint.ClipRect.Width;
			ActiveFont.DrawOutline(text, val + new Vector2(num / 2f, 0f), new Vector2(0.5f, 0.5f), Vector2.One * 0.75f, Color.LightGray, 2f, Color.Black);
			val.X += num + 64f;
			mTexture2.DrawCentered(val + new Vector2(num2 / 2f, 0f), Color.White, 0.25f, 0.1f);
			checkpoint.DrawCentered(val + new Vector2(num2 / 2f, 0f), Color.White, 0.25f * num3, 0.1f);
			mTexture.DrawCentered(val + new Vector2(num2 * 0.8f, (float)mTexture2.Height * 0.25f * 0.5f * 0.8f), Color.White, 0.75f);
		}
		else
		{
			float num4 = (float)mTexture.Width * 0.75f;
			Vector2 val2 = default(Vector2);
			val2 = new Vector2((1920f - num - num4 - 64f) / 2f, 730f);
			ActiveFont.DrawOutline(text, val2 + new Vector2(num / 2f, 0f), new Vector2(0.5f, 0.5f), Vector2.One * 0.75f, Color.LightGray, 2f, Color.Black);
			val2.X += num + 64f;
			mTexture.DrawCentered(val2 + new Vector2(num4 * 0.5f, 0f), Color.White, 0.75f);
		}
	}
}
