using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class DustGraphic : Component
{
	public class Node
	{
		public MTexture Base;

		public MTexture Overlay;

		public float Rotation;

		public Vector2 Angle;

		public bool Enabled;
	}

	private class Eyeballs : Entity
	{
		public DustGraphic Dust;

		public Color Color;

		public Eyeballs(DustGraphic dust)
		{
			Dust = dust;
			base.Depth = Dust.Entity.Depth - 1;
		}

		public override void Added(Scene scene)
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			base.Added(scene);
			Color = DustStyles.Get(scene).EyeColor;
		}

		public override void Update()
		{
			base.Update();
			if (Dust.Entity == null || Dust.Scene == null)
			{
				RemoveSelf();
			}
		}

		public override void Render()
		{
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_0089: Unknown result type (might be due to invalid IL or missing references)
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0094: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
			//IL_0102: Unknown result type (might be due to invalid IL or missing references)
			//IL_0107: Unknown result type (might be due to invalid IL or missing references)
			//IL_0117: Unknown result type (might be due to invalid IL or missing references)
			//IL_011c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0122: Unknown result type (might be due to invalid IL or missing references)
			if (Dust.Visible && Dust.Entity.Visible)
			{
				Vector2 val = Calc.SafeNormalize(new Vector2(0f - Dust.EyeDirection.Y, Dust.EyeDirection.X));
				if (Dust.leftEyeVisible)
				{
					Dust.eyeTexture.DrawCentered(Dust.RenderPosition + (Dust.EyeDirection * 5f + val * 3f) * Dust.Scale, Color, Dust.Scale);
				}
				if (Dust.rightEyeVisible)
				{
					Dust.eyeTexture.DrawCentered(Dust.RenderPosition + (Dust.EyeDirection * 5f - val * 3f) * Dust.Scale, Color, Dust.Scale);
				}
			}
		}
	}

	public Vector2 Position;

	public float Scale = 1f;

	private MTexture center;

	public Action OnEstablish;

	private List<Node> nodes = new List<Node>();

	public List<Node> LeftNodes = new List<Node>();

	public List<Node> RightNodes = new List<Node>();

	public List<Node> TopNodes = new List<Node>();

	public List<Node> BottomNodes = new List<Node>();

	public Vector2 EyeTargetDirection;

	public Vector2 EyeDirection;

	public int EyeFlip = 1;

	private bool eyesExist;

	private int eyeTextureIndex;

	private MTexture eyeTexture;

	private Vector2 eyeLookRange;

	private bool eyesMoveByRotation;

	private bool autoControlEyes;

	private bool eyesFollowPlayer;

	private Coroutine blink;

	private bool leftEyeVisible = true;

	private bool rightEyeVisible = true;

	private Eyeballs eyes;

	private float timer;

	private float offset;

	private bool ignoreSolids;

	private bool autoExpandDust;

	private float shakeTimer;

	private Vector2 shakeValue;

	private int randomSeed;

	public bool Estableshed { get; private set; }

	public Vector2 RenderPosition => base.Entity.Position + Position + shakeValue;

	private bool InView
	{
		get
		{
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_001c: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0045: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			Camera camera = (base.Scene as Level).Camera;
			Vector2 position = base.Entity.Position;
			if (!(position.X + 16f < camera.Left) && !(position.Y + 16f < camera.Top) && !(position.X - 16f > camera.Right))
			{
				return !(position.Y - 16f > camera.Bottom);
			}
			return false;
		}
	}

	public DustGraphic(bool ignoreSolids, bool autoControlEyes = false, bool autoExpandDust = false)
		: base(active: true, visible: true)
	{
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		this.ignoreSolids = ignoreSolids;
		this.autoControlEyes = autoControlEyes;
		this.autoExpandDust = autoExpandDust;
		center = Calc.Random.Choose(GFX.Game.GetAtlasSubtextures("danger/dustcreature/center"));
		offset = Calc.Random.NextFloat() * 4f;
		timer = Calc.Random.NextFloat();
		EyeTargetDirection = (EyeDirection = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f));
		eyeTextureIndex = Calc.Random.Next(128);
		eyesExist = true;
		if (autoControlEyes)
		{
			eyesExist = Calc.Random.Chance(0.5f);
			eyesFollowPlayer = Calc.Random.Chance(0.3f);
		}
		randomSeed = Calc.Random.Next();
	}

	public override void Added(Entity entity)
	{
		base.Added(entity);
		TransitionListener transitionListener = new TransitionListener();
		transitionListener.OnIn = delegate
		{
			AddDustNodesIfInCamera();
		};
		entity.Add(transitionListener);
		entity.Add(new DustEdge(Render));
	}

	public override void Update()
	{
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		timer += Engine.DeltaTime * 0.6f;
		bool inView = InView;
		if (shakeTimer > 0f)
		{
			shakeTimer -= Engine.DeltaTime;
			if (shakeTimer <= 0f)
			{
				shakeValue = Vector2.Zero;
			}
			else if (base.Scene.OnInterval(0.05f))
			{
				shakeValue = Calc.Random.ShakeVector();
			}
		}
		if (eyesExist)
		{
			if (EyeDirection != EyeTargetDirection && inView)
			{
				if (!eyesMoveByRotation)
				{
					EyeDirection = Calc.Approach(EyeDirection, EyeTargetDirection, 12f * Engine.DeltaTime);
				}
				else
				{
					float val = EyeDirection.Angle();
					float num = EyeTargetDirection.Angle();
					val = Calc.AngleApproach(val, num, 8f * Engine.DeltaTime);
					if (val == num)
					{
						EyeDirection = EyeTargetDirection;
					}
					else
					{
						EyeDirection = Calc.AngleToVector(val, 1f);
					}
				}
			}
			if (eyesFollowPlayer && inView)
			{
				Player entity = base.Entity.Scene.Tracker.GetEntity<Player>();
				if (entity != null)
				{
					Vector2 val2 = (entity.Position - base.Entity.Position).SafeNormalize();
					if (eyesMoveByRotation)
					{
						float target = val2.Angle();
						float val3 = eyeLookRange.Angle();
						EyeTargetDirection = Calc.AngleToVector(Calc.AngleApproach(val3, target, (float)Math.PI / 4f), 1f);
					}
					else
					{
						EyeTargetDirection = val2;
					}
				}
			}
			if (blink != null)
			{
				blink.Update();
			}
		}
		if (nodes.Count <= 0 && base.Entity.Scene != null && !Estableshed)
		{
			AddDustNodesIfInCamera();
			return;
		}
		foreach (Node node in nodes)
		{
			node.Rotation += Engine.DeltaTime * 0.5f;
		}
	}

	public void OnHitPlayer()
	{
		if (!SaveData.Instance.Assists.Invincible)
		{
			shakeTimer = 0.6f;
			if (eyesExist)
			{
				blink = null;
				leftEyeVisible = true;
				rightEyeVisible = true;
				eyeTexture = GFX.Game["danger/dustcreature/deadEyes"];
			}
		}
	}

	public void AddDustNodesIfInCamera()
	{
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_030d: Unknown result type (might be due to invalid IL or missing references)
		//IL_031c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_032b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0345: Unknown result type (might be due to invalid IL or missing references)
		//IL_0354: Unknown result type (might be due to invalid IL or missing references)
		//IL_0359: Unknown result type (might be due to invalid IL or missing references)
		//IL_035e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0363: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_038c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0391: Unknown result type (might be due to invalid IL or missing references)
		//IL_0396: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d5: Unknown result type (might be due to invalid IL or missing references)
		if (nodes.Count > 0 || !InView || DustEdges.DustGraphicEstabledCounter > 25 || Estableshed)
		{
			return;
		}
		Calc.PushRandom(randomSeed);
		int num = (int)base.Entity.X;
		int num2 = (int)base.Entity.Y;
		Vector2 val = Calc.SafeNormalize(new Vector2(1f, 1f));
		AddNode(new Vector2(0f - val.X, 0f - val.Y), ignoreSolids || !base.Entity.Scene.CollideCheck<Solid>(new Rectangle(num - 8, num2 - 8, 8, 8)));
		AddNode(new Vector2(val.X, 0f - val.Y), ignoreSolids || !base.Entity.Scene.CollideCheck<Solid>(new Rectangle(num, num2 - 8, 8, 8)));
		AddNode(new Vector2(0f - val.X, val.Y), ignoreSolids || !base.Entity.Scene.CollideCheck<Solid>(new Rectangle(num - 8, num2, 8, 8)));
		AddNode(new Vector2(val.X, val.Y), ignoreSolids || !base.Entity.Scene.CollideCheck<Solid>(new Rectangle(num, num2, 8, 8)));
		if (nodes[0].Enabled || nodes[2].Enabled)
		{
			Position.X -= 1f;
		}
		if (nodes[1].Enabled || nodes[3].Enabled)
		{
			Position.X += 1f;
		}
		if (nodes[0].Enabled || nodes[1].Enabled)
		{
			Position.Y -= 1f;
		}
		if (nodes[2].Enabled || nodes[3].Enabled)
		{
			Position.Y += 1f;
		}
		int num3 = 0;
		foreach (Node node in nodes)
		{
			if (node.Enabled)
			{
				num3++;
			}
		}
		eyesMoveByRotation = num3 < 4;
		if (autoControlEyes && eyesExist && eyesMoveByRotation)
		{
			eyeLookRange = Vector2.Zero;
			if (nodes[0].Enabled)
			{
				eyeLookRange += Calc.SafeNormalize(new Vector2(-1f, -1f));
			}
			if (nodes[1].Enabled)
			{
				eyeLookRange += Calc.SafeNormalize(new Vector2(1f, -1f));
			}
			if (nodes[2].Enabled)
			{
				eyeLookRange += Calc.SafeNormalize(new Vector2(-1f, 1f));
			}
			if (nodes[3].Enabled)
			{
				eyeLookRange += Calc.SafeNormalize(new Vector2(1f, 1f));
			}
			if (num3 > 0 && eyeLookRange.Length() > 0f)
			{
				eyeLookRange /= (float)num3;
				eyeLookRange = eyeLookRange.SafeNormalize();
			}
			EyeTargetDirection = (EyeDirection = eyeLookRange);
		}
		if (eyesExist)
		{
			blink = new Coroutine(BlinkRoutine());
			List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(DustStyles.Get(base.Scene).EyeTextures);
			eyeTexture = atlasSubtextures[eyeTextureIndex % atlasSubtextures.Count];
			base.Entity.Scene.Add(eyes = new Eyeballs(this));
		}
		DustEdges.DustGraphicEstabledCounter++;
		Estableshed = true;
		if (OnEstablish != null)
		{
			OnEstablish();
		}
		Calc.PopRandom();
	}

	private void AddNode(Vector2 angle, bool enabled)
	{
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2(1f, 1f);
		if (autoExpandDust)
		{
			int num = Math.Sign(angle.X);
			int num2 = Math.Sign(angle.Y);
			base.Entity.Collidable = false;
			if (base.Scene.CollideCheck<Solid>(new Rectangle((int)(base.Entity.X - 4f + (float)(num * 16)), (int)(base.Entity.Y - 4f + (float)(num2 * 4)), 8, 8)) || base.Scene.CollideCheck<DustStaticSpinner>(new Rectangle((int)(base.Entity.X - 4f + (float)(num * 16)), (int)(base.Entity.Y - 4f + (float)(num2 * 4)), 8, 8)))
			{
				val.X = 5f;
			}
			if (base.Scene.CollideCheck<Solid>(new Rectangle((int)(base.Entity.X - 4f + (float)(num * 4)), (int)(base.Entity.Y - 4f + (float)(num2 * 16)), 8, 8)) || base.Scene.CollideCheck<DustStaticSpinner>(new Rectangle((int)(base.Entity.X - 4f + (float)(num * 4)), (int)(base.Entity.Y - 4f + (float)(num2 * 16)), 8, 8)))
			{
				val.Y = 5f;
			}
			base.Entity.Collidable = true;
		}
		Node node = new Node();
		node.Base = Calc.Random.Choose(GFX.Game.GetAtlasSubtextures("danger/dustcreature/base"));
		node.Overlay = Calc.Random.Choose(GFX.Game.GetAtlasSubtextures("danger/dustcreature/overlay"));
		node.Rotation = Calc.Random.NextFloat((float)Math.PI * 2f);
		node.Angle = angle * val;
		node.Enabled = enabled;
		nodes.Add(node);
		if (angle.X < 0f)
		{
			LeftNodes.Add(node);
		}
		else
		{
			RightNodes.Add(node);
		}
		if (angle.Y < 0f)
		{
			TopNodes.Add(node);
		}
		else
		{
			BottomNodes.Add(node);
		}
	}

	private IEnumerator BlinkRoutine()
	{
		while (true)
		{
			yield return 2f + Calc.Random.NextFloat(1.5f);
			leftEyeVisible = false;
			yield return 0.02f + Calc.Random.NextFloat(0.05f);
			rightEyeVisible = false;
			yield return 0.25f;
			DustGraphic dustGraphic = this;
			DustGraphic dustGraphic2 = this;
			bool flag = true;
			dustGraphic2.rightEyeVisible = true;
			dustGraphic.leftEyeVisible = flag;
		}
	}

	public override void Render()
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		if (!InView)
		{
			return;
		}
		Vector2 renderPosition = RenderPosition;
		foreach (Node node in nodes)
		{
			if (node.Enabled)
			{
				node.Base.DrawCentered(renderPosition + node.Angle * Scale, Color.White, Scale, node.Rotation);
				node.Overlay.DrawCentered(renderPosition + node.Angle * Scale, Color.White, Scale, 0f - node.Rotation);
			}
		}
		center.DrawCentered(renderPosition, Color.White, Scale, timer);
	}
}
