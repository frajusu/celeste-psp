using System.Collections;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class CS02_Journal : CutsceneEntity
{
	private class PoemPage : Entity
	{
		private const float TextScale = 0.7f;

		private MTexture paper;

		private VirtualRenderTarget target;

		private FancyText.Text text;

		private float alpha = 1f;

		private float scale = 1f;

		private float rotation;

		private float timer;

		private bool easingOut;

		public PoemPage()
		{
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			base.Tag = Tags.HUD;
			paper = GFX.Gui["poempage"];
			text = FancyText.Parse(Dialog.Get("CH2_POEM"), (int)((float)(paper.Width - 120) / 0.7f), -1, 1f, Color.Black * 0.6f);
			Add(new BeforeRenderHook(BeforeRender));
		}

		public IEnumerator EaseIn()
		{
			Audio.Play("event:/game/03_resort/memo_in");
			Vector2 val = new Vector2((float)Engine.Width, (float)Engine.Height) / 2f;
			Vector2 from = val + new Vector2(0f, 200f);
			Vector2 to = val;
			float rFrom = -0.1f;
			float rTo = 0.05f;
			for (float p = 0f; p < 1f; p += Engine.DeltaTime)
			{
				Position = from + (to - from) * Ease.CubeOut(p);
				alpha = Ease.CubeOut(p);
				rotation = rFrom + (rTo - rFrom) * Ease.CubeOut(p);
				yield return null;
			}
		}

		public IEnumerator EaseOut()
		{
			Audio.Play("event:/game/03_resort/memo_out");
			easingOut = true;
			Vector2 from = Position;
			Vector2 to = new Vector2((float)Engine.Width, (float)Engine.Height) / 2f + new Vector2(0f, -200f);
			float rFrom = rotation;
			float rTo = rotation + 0.1f;
			for (float p = 0f; p < 1f; p += Engine.DeltaTime * 1.5f)
			{
				Position = from + (to - from) * Ease.CubeIn(p);
				alpha = 1f - Ease.CubeIn(p);
				rotation = rFrom + (rTo - rFrom) * Ease.CubeIn(p);
				yield return null;
			}
			RemoveSelf();
		}

		public void BeforeRender()
		{
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_0075: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
			if (target == null)
			{
				target = VirtualContent.CreateRenderTarget("journal-poem", paper.Width, paper.Height);
			}
			Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)target);
			Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend);
			paper.Draw(Vector2.Zero);
			text.DrawJustifyPerLine(new Vector2((float)paper.Width, (float)paper.Height) / 2f, new Vector2(0.5f, 0.5f), Vector2.One * 0.7f, 1f);
			Draw.SpriteBatch.End();
		}

		public override void Removed(Scene scene)
		{
			if (target != null)
			{
				target.Dispose();
			}
			target = null;
			base.Removed(scene);
		}

		public override void SceneEnd(Scene scene)
		{
			if (target != null)
			{
				target.Dispose();
			}
			target = null;
			base.SceneEnd(scene);
		}

		public override void Update()
		{
			timer += Engine.DeltaTime;
			base.Update();
		}

		public override void Render()
		{
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Unknown result type (might be due to invalid IL or missing references)
			//IL_0087: Unknown result type (might be due to invalid IL or missing references)
			//IL_0091: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
			//IL_0100: Unknown result type (might be due to invalid IL or missing references)
			if ((!(base.Scene is Level level) || (!level.FrozenOrPaused && level.RetryPlayerCorpse == null && !level.SkippingCutscene)) && target != null)
			{
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)target, Position, (Rectangle?)target.Bounds, Color.White * alpha, rotation, new Vector2((float)target.Width, (float)target.Height) / 2f, scale, (SpriteEffects)0, 0f);
				if (!easingOut)
				{
					GFX.Gui["textboxbutton"].DrawCentered(Position + new Vector2((float)(target.Width / 2 + 40), (float)(target.Height / 2 + ((timer % 1f < 0.25f) ? 6 : 0))));
				}
			}
		}
	}

	private const string ReadOnceFlag = "poem_read";

	private Player player;

	private PoemPage poem;

	public CS02_Journal(Player player)
	{
		this.player = player;
	}

	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Routine()));
	}

	private IEnumerator Routine()
	{
		player.StateMachine.State = 11;
		player.StateMachine.Locked = true;
		if (!Level.Session.GetFlag("poem_read"))
		{
			yield return Textbox.Say("ch2_journal");
			yield return 0.1f;
		}
		poem = new PoemPage();
		base.Scene.Add(poem);
		yield return poem.EaseIn();
		while (!Input.MenuConfirm.Pressed)
		{
			yield return null;
		}
		Audio.Play("event:/ui/main/button_lowkey");
		yield return poem.EaseOut();
		poem = null;
		EndCutscene(Level);
	}

	public override void OnEnd(Level level)
	{
		player.StateMachine.Locked = false;
		player.StateMachine.State = 0;
		level.Session.SetFlag("poem_read");
		if (poem != null)
		{
			poem.RemoveSelf();
		}
	}
}
