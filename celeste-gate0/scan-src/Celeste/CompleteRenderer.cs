using System;
using System.Collections;
using System.Collections.Generic;
using System.Xml;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class CompleteRenderer : HiresRenderer, IDisposable
{
	public abstract class Layer
	{
		public Vector2 Position;

		public Vector2 ScrollFactor;

		public Layer(XmlElement xml)
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			Position = xml.Position(Vector2.Zero);
			if (xml.HasAttr("scroll"))
			{
				ScrollFactor.X = (ScrollFactor.Y = xml.AttrFloat("scroll"));
				return;
			}
			ScrollFactor.X = xml.AttrFloat("scrollX", 0f);
			ScrollFactor.Y = xml.AttrFloat("scrollY", 0f);
		}

		public virtual void Update(Scene scene)
		{
		}

		public abstract void Render(Vector2 scroll);

		public Vector2 GetScrollPosition(Vector2 scroll)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0081: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0065: Unknown result type (might be due to invalid IL or missing references)
			Vector2 position = Position;
			if (ScrollFactor != Vector2.Zero)
			{
				position.X = MathHelper.Lerp(Position.X, Position.X + scroll.X, ScrollFactor.X);
				position.Y = MathHelper.Lerp(Position.Y, Position.Y + scroll.Y, ScrollFactor.Y);
			}
			return position;
		}
	}

	public class UILayer : Layer
	{
		private CompleteRenderer renderer;

		public UILayer(CompleteRenderer renderer, XmlElement xml)
			: base(xml)
		{
			this.renderer = renderer;
		}

		public override void Render(Vector2 scroll)
		{
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			if (renderer.RenderUI != null)
			{
				renderer.RenderUI(scroll);
			}
		}
	}

	public class ImageLayer : Layer
	{
		public List<MTexture> Images = new List<MTexture>();

		public float Frame;

		public float FrameRate;

		public float Alpha;

		public Vector2 Offset;

		public Vector2 Speed;

		public float Scale;

		public ImageLayer(Vector2 offset, Atlas atlas, XmlElement xml)
			: base(xml)
		{
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
			Position += offset;
			string[] array = xml.Attr("img").Split(',');
			foreach (string id in array)
			{
				if (atlas.Has(id))
				{
					Images.Add(atlas[id]);
				}
				else
				{
					Images.Add(null);
				}
			}
			FrameRate = xml.AttrFloat("fps", 6f);
			Alpha = xml.AttrFloat("alpha", 1f);
			Speed = new Vector2(xml.AttrFloat("speedx", 0f), xml.AttrFloat("speedy", 0f));
			Scale = xml.AttrFloat("scale", 1f);
		}

		public override void Update(Scene scene)
		{
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			Frame += Engine.DeltaTime * FrameRate;
			Offset += Speed * Engine.DeltaTime;
		}

		public override void Render(Vector2 scroll)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
			//IL_0057: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0099: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
			//IL_016b: Unknown result type (might be due to invalid IL or missing references)
			//IL_016c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0172: Unknown result type (might be due to invalid IL or missing references)
			//IL_017d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0187: Unknown result type (might be due to invalid IL or missing references)
			//IL_0129: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Unknown result type (might be due to invalid IL or missing references)
			Vector2 val = GetScrollPosition(scroll).FloorVec();
			MTexture mTexture = Images[(int)(Frame % (float)Images.Count)];
			if (mTexture == null)
			{
				return;
			}
			bool flag = SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode;
			if (flag)
			{
				val.X = 1920f - val.X - mTexture.DrawOffset.X * Scale - (float)mTexture.Texture.Texture.Width * Scale;
				val.Y += mTexture.DrawOffset.Y * Scale;
			}
			else
			{
				val += mTexture.DrawOffset * Scale;
			}
			Rectangle clipRect = mTexture.ClipRect;
			int num;
			if (Offset.X == 0f)
			{
				num = ((Offset.Y != 0f) ? 1 : 0);
				if (num == 0)
				{
					goto IL_015b;
				}
			}
			else
			{
				num = 1;
			}
			clipRect = new Rectangle((int)((0f - Offset.X) / Scale) + 1, (int)((0f - Offset.Y) / Scale) + 1, mTexture.ClipRect.Width - 2, mTexture.ClipRect.Height - 2);
			HiresRenderer.EndRender();
			HiresRenderer.BeginRender(BlendState.AlphaBlend, SamplerState.LinearWrap);
			goto IL_015b;
			IL_015b:
			Draw.SpriteBatch.Draw(mTexture.Texture.Texture, val, (Rectangle?)clipRect, Color.White * Alpha, 0f, Vector2.Zero, Scale, (SpriteEffects)(flag ? 1 : 0), 0f);
			if (num != 0)
			{
				HiresRenderer.EndRender();
				HiresRenderer.BeginRender(BlendState.AlphaBlend, SamplerState.LinearClamp);
			}
		}
	}

	private const float ScrollRange = 200f;

	private const float ScrollSpeed = 600f;

	private Atlas atlas;

	private XmlElement xml;

	private float fadeAlpha = 1f;

	private Coroutine routine;

	private Vector2 controlScroll;

	private float controlMult;

	public float SlideDuration = 1.5f;

	public List<Layer> Layers = new List<Layer>();

	public Vector2 Scroll;

	public Vector2 StartScroll;

	public Vector2 CenterScroll;

	public Vector2 Offset;

	public float Scale;

	public Action<Vector2> RenderUI;

	public Action RenderPostUI;

	public bool HasUI { get; private set; }

	public CompleteRenderer(XmlElement xml, Atlas atlas, float delay, Action onDoneSlide = null)
	{
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		this.atlas = atlas;
		this.xml = xml;
		if (xml != null)
		{
			if (xml["start"] != null)
			{
				StartScroll = xml["start"].Position();
			}
			if (xml["center"] != null)
			{
				CenterScroll = xml["center"].Position();
			}
			if (xml["offset"] != null)
			{
				Offset = xml["offset"].Position();
			}
			foreach (object item in xml["layers"])
			{
				if (item is XmlElement)
				{
					XmlElement xmlElement = item as XmlElement;
					if (xmlElement.Name == "layer")
					{
						Layers.Add(new ImageLayer(Offset, atlas, xmlElement));
					}
					else if (xmlElement.Name == "ui")
					{
						HasUI = true;
						Layers.Add(new UILayer(this, xmlElement));
					}
				}
			}
		}
		Scroll = StartScroll;
		routine = new Coroutine(SlideRoutine(delay, onDoneSlide));
	}

	public void Dispose()
	{
		if (atlas != null)
		{
			atlas.Dispose();
		}
	}

	private IEnumerator SlideRoutine(float delay, Action onDoneSlide)
	{
		yield return delay;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / SlideDuration)
		{
			yield return null;
			Scroll = Vector2.Lerp(StartScroll, CenterScroll, Ease.SineOut(p));
			fadeAlpha = Calc.LerpClamp(1f, 0f, p * 2f);
		}
		Scroll = CenterScroll;
		fadeAlpha = 0f;
		yield return 0.2f;
		onDoneSlide?.Invoke();
		while (true)
		{
			controlMult = Calc.Approach(controlMult, 1f, 5f * Engine.DeltaTime);
			yield return null;
		}
	}

	public override void Update(Scene scene)
	{
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Input.Aim.Value;
		val += Input.MountainAim.Value;
		if (val.Length() > 1f)
		{
			val.Normalize();
		}
		val *= 200f;
		controlScroll = Calc.Approach(controlScroll, val, 600f * Engine.DeltaTime);
		foreach (Layer layer in Layers)
		{
			layer.Update(scene);
		}
		routine.Update();
	}

	public override void RenderContent(Scene scene)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		HiresRenderer.BeginRender(BlendState.AlphaBlend, SamplerState.LinearClamp);
		foreach (Layer layer in Layers)
		{
			layer.Render(-Scroll - controlScroll * controlMult);
		}
		if (RenderPostUI != null)
		{
			RenderPostUI();
		}
		if (fadeAlpha > 0f)
		{
			Draw.Rect(-10f, -10f, Engine.Width + 20, Engine.Height + 20, Color.Black * fadeAlpha);
		}
		HiresRenderer.EndRender();
	}
}
