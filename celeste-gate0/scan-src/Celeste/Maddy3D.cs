using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Maddy3D : Entity
{
	public MountainRenderer Renderer;

	public Billboard Image;

	public Wiggler Wiggler;

	public Vector2 Scale = Vector2.One;

	public new Vector3 Position;

	public bool Show = true;

	public bool Disabled;

	private List<MTexture> frames;

	private float frame;

	private float frameSpeed;

	private float alpha = 1f;

	private int hideDown;

	private bool running;

	public Maddy3D(MountainRenderer renderer)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Renderer = renderer;
		Add(Image = new Billboard(null, Vector3.Zero));
		Image.BeforeRender = delegate
		{
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_004c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_006c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0071: Unknown result type (might be due to invalid IL or missing references)
			//IL_0081: Unknown result type (might be due to invalid IL or missing references)
			//IL_0087: Unknown result type (might be due to invalid IL or missing references)
			//IL_008c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_009b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00df: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				Image.Color = Color.Transparent;
			}
			else
			{
				Image.Position = Position + (float)hideDown * Vector3.Up * (1f - Ease.CubeOut(alpha)) * 0.25f;
				Image.Scale = Scale + Vector2.One * Wiggler.Value * Scale * 0.2f;
				Billboard image = Image;
				Vector2 scale = image.Scale;
				Vector3 val = Renderer.Model.Camera.Position - Position;
				image.Scale = scale * (val.Length() / 20f);
				Image.Color = Color.White * alpha;
			}
		};
		Add(Wiggler = Wiggler.Create(0.5f, 3f));
		Running(renderer.Area < 7);
	}

	public void Running(bool backpack = true)
	{
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		running = true;
		Show = true;
		hideDown = -1;
		SetRunAnim();
		frameSpeed = 8f;
		frame = 0f;
		Image.Size = new Vector2((float)frames[0].ClipRect.Width, (float)frames[0].ClipRect.Height) / (float)frames[0].ClipRect.Width;
	}

	public void Falling()
	{
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		running = false;
		Show = true;
		hideDown = -1;
		frames = MTN.Mountain.GetAtlasSubtextures("marker/Fall");
		frameSpeed = 2f;
		frame = 0f;
		Image.Size = new Vector2((float)frames[0].ClipRect.Width, (float)frames[0].ClipRect.Height) / (float)frames[0].ClipRect.Width;
	}

	public void Hide(bool down = true)
	{
		running = false;
		Show = false;
		hideDown = ((!down) ? 1 : (-1));
		// Port (PSP): do not decode the marker frames while hidden (the billboard would be
		// drawn with alpha 0 and pull every 223x284 texture frame into memory).
		alpha = 0f;
		Image.Visible = false;
	}

	private void SetRunAnim()
	{
		if (Renderer.Area < 7)
		{
			frames = MTN.Mountain.GetAtlasSubtextures("marker/runBackpack");
		}
		else
		{
			frames = MTN.Mountain.GetAtlasSubtextures("marker/runNoBackpack");
		}
	}

	public override void Update()
	{
		base.Update();
		if (running)
		{
			SetRunAnim();
		}
		if (frames != null && frames.Count > 0)
		{
			frame += Engine.DeltaTime * frameSpeed;
			if (frame >= (float)frames.Count)
			{
				frame -= frames.Count;
			}
			Image.Texture = frames[(int)frame];
		}
		alpha = Calc.Approach(alpha, Show ? 1 : 0, Engine.DeltaTime * 4f);
		Image.Visible = Show || alpha > 0.02f;
	}
}
