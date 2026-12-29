using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WaveDashPage05 : WaveDashPage
{
	private class Display
	{
		public Vector2 Position;

		public FancyText.Text Info;

		public WaveDashPlaybackTutorial Tutorial;

		private Coroutine routine;

		private float xEase;

		private float time;

		public Display(Vector2 position, string text, string tutorial, Vector2 tutorialOffset)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0047: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			Position = position;
			Info = FancyText.Parse(text, 896, 8, 1f, Color.Black * 0.6f);
			Tutorial = new WaveDashPlaybackTutorial(tutorial, tutorialOffset, new Vector2(1f, 1f), new Vector2(1f, 1f));
			Tutorial.OnRender = delegate
			{
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				Draw.Line(-64f, 20f, 64f, 20f, Color.Black);
			};
			routine = new Coroutine(Routine());
		}

		private IEnumerator Routine()
		{
			PlayerPlayback playback = Tutorial.Playback;
			int step = 0;
			while (true)
			{
				int frameIndex = playback.FrameIndex;
				if (step % 2 == 0)
				{
					Tutorial.Update();
				}
				if (frameIndex != playback.FrameIndex && playback.FrameIndex == playback.FrameCount - 1)
				{
					while (time < 3f)
					{
						yield return null;
					}
					yield return 0.1f;
					while (xEase < 1f)
					{
						xEase = Calc.Approach(xEase, 1f, Engine.DeltaTime * 4f);
						yield return null;
					}
					xEase = 1f;
					yield return 0.5f;
					xEase = 0f;
					time = 0f;
				}
				step++;
				yield return null;
			}
		}

		public void Update()
		{
			time += Engine.DeltaTime;
			routine.Update();
		}

		public void Render()
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			//IL_0045: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0091: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_0097: Unknown result type (might be due to invalid IL or missing references)
			//IL_0098: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00da: Unknown result type (might be due to invalid IL or missing references)
			//IL_00df: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			//IL_0108: Unknown result type (might be due to invalid IL or missing references)
			//IL_010a: Unknown result type (might be due to invalid IL or missing references)
			//IL_010d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0112: Unknown result type (might be due to invalid IL or missing references)
			//IL_0117: Unknown result type (might be due to invalid IL or missing references)
			Tutorial.Render(Position, 4f);
			Info.DrawJustifyPerLine(Position + Vector2.UnitY * 200f, new Vector2(0.5f, 0f), Vector2.One * 0.8f, 1f);
			if (xEase > 0f)
			{
				Vector2 val = Calc.AngleToVector((1f - xEase) * 0.1f + (float)Math.PI / 4f, 1f);
				Vector2 val2 = val.Perpendicular();
				float num = 0.5f + (1f - xEase) * 0.5f;
				float thickness = 64f * num;
				float num2 = 300f * num;
				Vector2 position = Position;
				Draw.Line(position - val * num2, position + val * num2, Color.Red, thickness);
				Draw.Line(position - val2 * num2, position + val2 * num2, Color.Red, thickness);
			}
		}
	}

	private List<Display> displays = new List<Display>();

	public WaveDashPage05()
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		Transition = Transitions.Spiral;
		ClearColor = Calc.HexToColor("fff2cc");
	}

	public override void Added(WaveDashPresentation presentation)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		base.Added(presentation);
		displays.Add(new Display(new Vector2((float)base.Width * 0.28f, (float)(base.Height - 600)), Dialog.Get("WAVEDASH_PAGE5_INFO1"), "too_close", new Vector2(-50f, 20f)));
		displays.Add(new Display(new Vector2((float)base.Width * 0.72f, (float)(base.Height - 600)), Dialog.Get("WAVEDASH_PAGE5_INFO2"), "too_far", new Vector2(-50f, -35f)));
	}

	public override IEnumerator Routine()
	{
		yield return 0.5f;
	}

	public override void Update()
	{
		foreach (Display display in displays)
		{
			display.Update();
		}
	}

	public override void Render()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		ActiveFont.DrawOutline(Dialog.Clean("WAVEDASH_PAGE5_TITLE"), new Vector2(128f, 100f), Vector2.Zero, Vector2.One * 1.5f, Color.White, 2f, Color.Black);
		foreach (Display display in displays)
		{
			display.Render();
		}
	}
}
