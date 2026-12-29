using System.Collections.Generic;
using System.Xml;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class PreviewPortrait : Scene
{
	private Sprite animation;

	private List<string> options = new List<string>();

	private List<string> animations = new List<string>();

	private Vector2 topleft = new Vector2(64f, 64f);

	private string currentPortrait;

	public Vector2 Mouse => Vector2.Transform(new Vector2((float)MInput.Mouse.CurrentState.X, (float)MInput.Mouse.CurrentState.Y), Matrix.Invert(Engine.ScreenMatrix));

	public PreviewPortrait(float scroll = 64f)
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		GFX.PortraitsSpriteBank.MaterializeAll();
		foreach (KeyValuePair<string, SpriteData> spriteDatum in GFX.PortraitsSpriteBank.SpriteData)
		{
			if (spriteDatum.Key.StartsWith("portrait"))
			{
				options.Add(spriteDatum.Key);
			}
		}
		topleft.Y = scroll;
	}

	public override void Update()
	{
		if (animation != null)
		{
			animation.Update();
			if (MInput.Mouse.PressedLeftButton)
			{
				for (int i = 0; i < animations.Count; i++)
				{
					if (MouseOverOption(i))
					{
						if (i == 0)
						{
							animation = null;
						}
						else
						{
							animation.Play(animations[i]);
						}
						break;
					}
				}
			}
		}
		else if (MInput.Mouse.PressedLeftButton)
		{
			for (int j = 0; j < options.Count; j++)
			{
				if (!MouseOverOption(j))
				{
					continue;
				}
				currentPortrait = options[j].Split('_')[1];
				animation = GFX.PortraitsSpriteBank.Create(options[j]);
				animations.Clear();
				animations.Add("<-BACK");
				XmlElement xML = GFX.PortraitsSpriteBank.GetData(options[j]).Sources[0].XML;
				foreach (XmlElement item in xML.GetElementsByTagName("Anim"))
				{
					animations.Add(item.Attr("id"));
				}
				foreach (XmlElement item2 in xML.GetElementsByTagName("Loop"))
				{
					animations.Add(item2.Attr("id"));
				}
				break;
			}
		}
		topleft.Y += (float)MInput.Mouse.WheelDelta * Engine.DeltaTime * ActiveFont.LineHeight;
		if (MInput.Keyboard.Pressed((Keys)112))
		{
			Celeste.ReloadPortraits();
			Engine.Scene = new PreviewPortrait(topleft.Y);
		}
	}

	public override void Render()
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_01aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0202: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_022d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_0263: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_016c: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, RasterizerState.CullNone, (Effect)null, Engine.ScreenMatrix);
		Draw.Rect(0f, 0f, 960f, 1080f, Color.DarkSlateGray * 0.25f);
		if (animation != null)
		{
			animation.Scale = Vector2.One;
			animation.Position = new Vector2(1440f, 540f);
			animation.Render();
			int num = 0;
			foreach (string animation in animations)
			{
				Color color = Color.Gray;
				if (MouseOverOption(num))
				{
					color = Color.White;
				}
				else if (this.animation.CurrentAnimationID == animation)
				{
					color = Color.Yellow;
				}
				ActiveFont.Draw(animation, topleft + new Vector2(0f, (float)num * ActiveFont.LineHeight), color);
				num++;
			}
			if (!string.IsNullOrEmpty(this.animation.CurrentAnimationID))
			{
				string[] array = this.animation.CurrentAnimationID.Split('_');
				if (array.Length > 1)
				{
					ActiveFont.Draw(currentPortrait + " " + array[1], new Vector2(1440f, 1016f), new Vector2(0.5f, 1f), Vector2.One, Color.White);
				}
			}
		}
		else
		{
			int num2 = 0;
			foreach (string option in options)
			{
				ActiveFont.Draw(option, topleft + new Vector2(0f, (float)num2 * ActiveFont.LineHeight), MouseOverOption(num2) ? Color.White : Color.Gray);
				num2++;
			}
		}
		Draw.Rect(Mouse.X - 12f, Mouse.Y - 4f, 24f, 8f, Color.Red);
		Draw.Rect(Mouse.X - 4f, Mouse.Y - 12f, 8f, 24f, Color.Red);
		Draw.SpriteBatch.End();
	}

	private bool MouseOverOption(int i)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		if (Mouse.X > topleft.X && Mouse.Y > topleft.Y + (float)i * ActiveFont.LineHeight && MInput.Mouse.X < 960f)
		{
			return Mouse.Y < topleft.Y + (float)(i + 1) * ActiveFont.LineHeight;
		}
		return false;
	}
}
