using System.Collections;
using System.Collections.Generic;
using System.Xml;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class MiniTextbox : Entity
{
	public const float TextScale = 0.75f;

	public const float BoxWidth = 1688f;

	public const float BoxHeight = 144f;

	public const float HudElementHeight = 180f;

	private int index;

	private FancyText.Text text;

	private MTexture box;

	private float ease;

	private bool closing;

	private Coroutine routine;

	private Sprite portrait;

	private FancyText.Portrait portraitData;

	private float portraitSize;

	private float portraitScale;

	private SoundSource talkerSfx;

	public static bool Displayed
	{
		get
		{
			foreach (MiniTextbox entity in Engine.Scene.Tracker.GetEntities<MiniTextbox>())
			{
				if (!entity.closing && entity.ease > 0.25f)
				{
					return true;
				}
			}
			return false;
		}
	}

	public MiniTextbox(string dialogId)
	{
		base.Tag = (int)Tags.HUD | (int)Tags.TransitionUpdate;
		portraitSize = 112f;
		box = GFX.Portraits["textbox/default_mini"];
		text = FancyText.Parse(Dialog.Get(dialogId.Trim()), (int)(1688f - portraitSize - 32f), 2);
		foreach (FancyText.Node node in text.Nodes)
		{
			if (node is FancyText.Portrait)
			{
				FancyText.Portrait portrait = (portraitData = node as FancyText.Portrait);
				this.portrait = GFX.PortraitsSpriteBank.Create("portrait_" + portrait.Sprite);
				XmlElement xML = GFX.PortraitsSpriteBank.GetData("portrait_" + portrait.Sprite).Sources[0].XML;
				portraitScale = portraitSize / xML.AttrFloat("size", 160f);
				string id = "textbox/" + xML.Attr("textbox", "default") + "_mini";
				if (GFX.Portraits.Has(id))
				{
					box = GFX.Portraits[id];
				}
				Add(this.portrait);
			}
		}
		Add(routine = new Coroutine(Routine()));
		routine.UseRawDeltaTime = true;
		Add(new TransitionListener
		{
			OnOutBegin = delegate
			{
				if (!closing)
				{
					routine.Replace(Close());
				}
			}
		});
		if (Level.DialogSnapshot == null)
		{
			Level.DialogSnapshot = Audio.CreateSnapshot("snapshot:/dialogue_in_progress", start: false);
		}
		Audio.ResumeSnapshot(Level.DialogSnapshot);
	}

	private IEnumerator Routine()
	{
		List<Entity> entities = base.Scene.Tracker.GetEntities<MiniTextbox>();
		foreach (MiniTextbox item in entities)
		{
			if (item != this)
			{
				item.Add(new Coroutine(item.Close()));
			}
		}
		if (entities.Count > 0)
		{
			yield return 0.3f;
		}
		while ((ease += Engine.DeltaTime * 4f) < 1f)
		{
			yield return null;
		}
		ease = 1f;
		if (portrait != null)
		{
			string beginAnim = "begin_" + portraitData.Animation;
			if (portrait.Has(beginAnim))
			{
				portrait.Play(beginAnim);
				while (portrait.CurrentAnimationID == beginAnim && portrait.Animating)
				{
					yield return null;
				}
			}
			portrait.Play("talk_" + portraitData.Animation);
			talkerSfx = new SoundSource().Play(portraitData.SfxEvent);
			talkerSfx.Param("dialogue_portrait", portraitData.SfxExpression);
			talkerSfx.Param("dialogue_end", 0f);
			Add(talkerSfx);
		}
		float num = 0f;
		while (index < text.Nodes.Count)
		{
			if (text.Nodes[index] is FancyText.Char)
			{
				num += (text.Nodes[index] as FancyText.Char).Delay;
			}
			index++;
			if (num > 0.016f)
			{
				yield return num;
				num = 0f;
			}
		}
		if (portrait != null)
		{
			portrait.Play("idle_" + portraitData.Animation);
		}
		if (talkerSfx != null)
		{
			talkerSfx.Param("dialogue_portrait", 0f);
			talkerSfx.Param("dialogue_end", 1f);
		}
		Audio.EndSnapshot(Level.DialogSnapshot);
		yield return 3f;
		yield return Close();
	}

	private IEnumerator Close()
	{
		if (!closing)
		{
			closing = true;
			while ((ease -= Engine.DeltaTime * 4f) > 0f)
			{
				yield return null;
			}
			ease = 0f;
			RemoveSelf();
		}
	}

	public override void Update()
	{
		if ((base.Scene as Level).RetryPlayerCorpse != null && !closing)
		{
			routine.Replace(Close());
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		if (ease <= 0f)
		{
			return;
		}
		Level level = base.Scene as Level;
		if (!level.FrozenOrPaused && level.RetryPlayerCorpse == null && !level.SkippingCutscene)
		{
			Vector2 val = default(Vector2);
			val = new Vector2((float)(Engine.Width / 2), 72f + ((float)Engine.Width - 1688f) / 4f);
			Vector2 val2 = val + new Vector2(-828f, -56f);
			box.DrawCentered(val, Color.White, new Vector2(1f, ease));
			if (portrait != null)
			{
				portrait.Scale = new Vector2(1f, ease) * portraitScale;
				portrait.RenderPosition = val2 + new Vector2(portraitSize / 2f, portraitSize / 2f);
				portrait.Render();
			}
			text.Draw(new Vector2(val2.X + portraitSize + 32f, val.Y), new Vector2(0f, 0.5f), new Vector2(1f, ease) * 0.75f, 1f, 0, index);
		}
	}

	public override void Removed(Scene scene)
	{
		Audio.EndSnapshot(Level.DialogSnapshot);
		base.Removed(scene);
	}

	public override void SceneEnd(Scene scene)
	{
		Audio.EndSnapshot(Level.DialogSnapshot);
		base.SceneEnd(scene);
	}
}
