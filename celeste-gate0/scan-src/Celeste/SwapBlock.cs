using System;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class SwapBlock : Solid
{
	public enum Themes
	{
		Normal,
		Moon
	}

	private class PathRenderer : Entity
	{
		private SwapBlock block;

		private MTexture pathTexture;

		private MTexture clipTexture = new MTexture();

		private float timer;

		public PathRenderer(SwapBlock block)
			: base(block.Position)
		{
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			this.block = block;
			base.Depth = 8999;
			pathTexture = GFX.Game["objects/swapblock/path" + ((block.start.X == block.end.X) ? "V" : "H")];
			timer = Calc.Random.NextFloat();
		}

		public override void Update()
		{
			base.Update();
			timer += Engine.DeltaTime * 4f;
		}

		public override void Render()
		{
			//IL_0160: Unknown result type (might be due to invalid IL or missing references)
			//IL_0193: Unknown result type (might be due to invalid IL or missing references)
			//IL_0199: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
			if (block.Theme != Themes.Moon)
			{
				for (int i = block.moveRect.Left; i < block.moveRect.Right; i += pathTexture.Width)
				{
					for (int j = block.moveRect.Top; j < block.moveRect.Bottom; j += pathTexture.Height)
					{
						pathTexture.GetSubtexture(0, 0, Math.Min(pathTexture.Width, block.moveRect.Right - i), Math.Min(pathTexture.Height, block.moveRect.Bottom - j), clipTexture);
						clipTexture.DrawCentered(new Vector2((float)(i + clipTexture.Width / 2), (float)(j + clipTexture.Height / 2)), Color.White);
					}
				}
			}
			float num = 0.5f * (0.5f + ((float)Math.Sin(timer) + 1f) * 0.25f);
			block.DrawBlockStyle(new Vector2((float)block.moveRect.X, (float)block.moveRect.Y), block.moveRect.Width, block.moveRect.Height, block.nineSliceTarget, null, Color.White * num);
		}
	}

	public static ParticleType P_Move;

	private const float ReturnTime = 0.8f;

	public Vector2 Direction;

	public bool Swapping;

	public Themes Theme;

	private Vector2 start;

	private Vector2 end;

	private float lerp;

	private int target;

	private Rectangle moveRect;

	private float speed;

	private float maxForwardSpeed;

	private float maxBackwardSpeed;

	private float returnTimer;

	private float redAlpha = 1f;

	private MTexture[,] nineSliceGreen;

	private MTexture[,] nineSliceRed;

	private MTexture[,] nineSliceTarget;

	private Sprite middleGreen;

	private Sprite middleRed;

	private PathRenderer path;

	private EventInstance moveSfx;

	private EventInstance returnSfx;

	private DisplacementRenderer.Burst burst;

	private float particlesRemainder;

	public SwapBlock(Vector2 position, float width, float height, Vector2 node, Themes theme)
		: base(position, width, height, safe: false)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		Theme = theme;
		start = Position;
		end = node;
		maxForwardSpeed = 360f / Vector2.Distance(start, end);
		maxBackwardSpeed = maxForwardSpeed * 0.4f;
		Direction.X = Math.Sign(end.X - start.X);
		Direction.Y = Math.Sign(end.Y - start.Y);
		Add(new DashListener
		{
			OnDash = OnDash
		});
		int num = (int)MathHelper.Min(base.X, node.X);
		int num2 = (int)MathHelper.Min(base.Y, node.Y);
		int num3 = (int)MathHelper.Max(base.X + base.Width, node.X + base.Width);
		int num4 = (int)MathHelper.Max(base.Y + base.Height, node.Y + base.Height);
		moveRect = new Rectangle(num, num2, num3 - num, num4 - num2);
		MTexture mTexture;
		MTexture mTexture2;
		MTexture mTexture3;
		if (Theme == Themes.Moon)
		{
			mTexture = GFX.Game["objects/swapblock/moon/block"];
			mTexture2 = GFX.Game["objects/swapblock/moon/blockRed"];
			mTexture3 = GFX.Game["objects/swapblock/moon/target"];
		}
		else
		{
			mTexture = GFX.Game["objects/swapblock/block"];
			mTexture2 = GFX.Game["objects/swapblock/blockRed"];
			mTexture3 = GFX.Game["objects/swapblock/target"];
		}
		nineSliceGreen = new MTexture[3, 3];
		nineSliceRed = new MTexture[3, 3];
		nineSliceTarget = new MTexture[3, 3];
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 3; j++)
			{
				nineSliceGreen[i, j] = mTexture.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
				nineSliceRed[i, j] = mTexture2.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
				nineSliceTarget[i, j] = mTexture3.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
			}
		}
		if (Theme == Themes.Normal)
		{
			Add(middleGreen = GFX.SpriteBank.Create("swapBlockLight"));
			Add(middleRed = GFX.SpriteBank.Create("swapBlockLightRed"));
		}
		else if (Theme == Themes.Moon)
		{
			Add(middleGreen = GFX.SpriteBank.Create("swapBlockLightMoon"));
			Add(middleRed = GFX.SpriteBank.Create("swapBlockLightRedMoon"));
		}
		Add(new LightOcclude(0.2f));
		base.Depth = -9999;
	}

	public SwapBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Nodes[0] + offset, data.Enum("theme", Themes.Normal))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0022: Unknown result type (might be due to invalid IL or missing references)
	//IL_0027: Unknown result type (might be due to invalid IL or missing references)
	//IL_0028: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		scene.Add(path = new PathRenderer(this));
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		Audio.Stop(moveSfx);
		Audio.Stop(returnSfx);
	}

	public override void SceneEnd(Scene scene)
	{
		base.SceneEnd(scene);
		Audio.Stop(moveSfx);
		Audio.Stop(returnSfx);
	}

	private void OnDash(Vector2 direction)
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		Swapping = lerp < 1f;
		target = 1;
		returnTimer = 0.8f;
		burst = (base.Scene as Level).Displacement.AddBurst(base.Center, 0.2f, 0f, 16f);
		if (lerp >= 0.2f)
		{
			speed = maxForwardSpeed;
		}
		else
		{
			speed = MathHelper.Lerp(maxForwardSpeed * 0.333f, maxForwardSpeed, lerp / 0.2f);
		}
		Audio.Stop(returnSfx);
		Audio.Stop(moveSfx);
		if (!Swapping)
		{
			Audio.Play("event:/game/05_mirror_temple/swapblock_move_end", base.Center);
		}
		else
		{
			moveSfx = Audio.Play("event:/game/05_mirror_temple/swapblock_move", base.Center);
		}
	}

	public override void Update()
	{
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_015f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_017a: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0201: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0245: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (returnTimer > 0f)
		{
			returnTimer -= Engine.DeltaTime;
			if (returnTimer <= 0f)
			{
				target = 0;
				speed = 0f;
				returnSfx = Audio.Play("event:/game/05_mirror_temple/swapblock_return", base.Center);
			}
		}
		if (burst != null)
		{
			burst.Position = base.Center;
		}
		redAlpha = Calc.Approach(redAlpha, (target != 1) ? 1 : 0, Engine.DeltaTime * 32f);
		if (target == 0 && lerp == 0f)
		{
			middleRed.SetAnimationFrame(0);
			middleGreen.SetAnimationFrame(0);
		}
		if (target == 1)
		{
			speed = Calc.Approach(speed, maxForwardSpeed, maxForwardSpeed / 0.2f * Engine.DeltaTime);
		}
		else
		{
			speed = Calc.Approach(speed, maxBackwardSpeed, maxBackwardSpeed / 1.5f * Engine.DeltaTime);
		}
		float num = lerp;
		lerp = Calc.Approach(lerp, target, speed * Engine.DeltaTime);
		if (lerp != num)
		{
			Vector2 val = (end - start) * speed;
			Vector2 position = Position;
			if (target == 1)
			{
				val = (end - start) * maxForwardSpeed;
			}
			if (lerp < num)
			{
				val *= -1f;
			}
			if (target == 1 && base.Scene.OnInterval(0.02f))
			{
				MoveParticles(end - start);
			}
			MoveTo(Vector2.Lerp(start, end, lerp), val);
			if (position != Position)
			{
				Audio.Position(moveSfx, base.Center);
				Audio.Position(returnSfx, base.Center);
				if (Position == start && target == 0)
				{
					Audio.SetParameter(returnSfx, "end", 1f);
					Audio.Play("event:/game/05_mirror_temple/swapblock_return_end", base.Center);
				}
				else if (Position == end && target == 1)
				{
					Audio.Play("event:/game/05_mirror_temple/swapblock_move_end", base.Center);
				}
			}
		}
		if (Swapping && lerp >= 1f)
		{
			Swapping = false;
		}
		StopPlayerRunIntoAnimation = lerp <= 0f || lerp >= 1f;
	}

	private void MoveParticles(Vector2 normal)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position;
		float direction;
		float num;
		Vector2 val;
		if (normal.X > 0f)
		{
			position = base.CenterLeft;
			val = Vector2.UnitY * (base.Height - 6f);
			direction = (float)Math.PI;
			num = Math.Max(2f, base.Height / 14f);
		}
		else if (normal.X < 0f)
		{
			position = base.CenterRight;
			val = Vector2.UnitY * (base.Height - 6f);
			direction = 0f;
			num = Math.Max(2f, base.Height / 14f);
		}
		else if (normal.Y > 0f)
		{
			position = base.TopCenter;
			val = Vector2.UnitX * (base.Width - 6f);
			direction = -(float)Math.PI / 2f;
			num = Math.Max(2f, base.Width / 14f);
		}
		else
		{
			position = base.BottomCenter;
			val = Vector2.UnitX * (base.Width - 6f);
			direction = (float)Math.PI / 2f;
			num = Math.Max(2f, base.Width / 14f);
		}
		particlesRemainder += num;
		int num2 = (int)particlesRemainder;
		particlesRemainder -= num2;
		val *= 0.5f;
		SceneAs<Level>().Particles.Emit(P_Move, num2, position, val, direction);
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Position + base.Shake;
		if (lerp != (float)target && speed > 0f)
		{
			Vector2 val2 = (end - start).SafeNormalize();
			if (target == 1)
			{
				val2 *= -1f;
			}
			float num = speed / maxForwardSpeed;
			float num2 = 16f * num;
			for (int i = 2; (float)i < num2; i += 2)
			{
				DrawBlockStyle(val + val2 * (float)i, base.Width, base.Height, nineSliceGreen, middleGreen, Color.White * (1f - (float)i / num2));
			}
		}
		if (redAlpha < 1f)
		{
			DrawBlockStyle(val, base.Width, base.Height, nineSliceGreen, middleGreen, Color.White);
		}
		if (redAlpha > 0f)
		{
			DrawBlockStyle(val, base.Width, base.Height, nineSliceRed, middleRed, Color.White * redAlpha);
		}
	}

	private void DrawBlockStyle(Vector2 pos, float width, float height, MTexture[,] ninSlice, Sprite middle, Color color)
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_01af: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		int num = (int)(width / 8f);
		int num2 = (int)(height / 8f);
		ninSlice[0, 0].Draw(pos + new Vector2(0f, 0f), Vector2.Zero, color);
		ninSlice[2, 0].Draw(pos + new Vector2(width - 8f, 0f), Vector2.Zero, color);
		ninSlice[0, 2].Draw(pos + new Vector2(0f, height - 8f), Vector2.Zero, color);
		ninSlice[2, 2].Draw(pos + new Vector2(width - 8f, height - 8f), Vector2.Zero, color);
		for (int i = 1; i < num - 1; i++)
		{
			ninSlice[1, 0].Draw(pos + new Vector2((float)(i * 8), 0f), Vector2.Zero, color);
			ninSlice[1, 2].Draw(pos + new Vector2((float)(i * 8), height - 8f), Vector2.Zero, color);
		}
		for (int j = 1; j < num2 - 1; j++)
		{
			ninSlice[0, 1].Draw(pos + new Vector2(0f, (float)(j * 8)), Vector2.Zero, color);
			ninSlice[2, 1].Draw(pos + new Vector2(width - 8f, (float)(j * 8)), Vector2.Zero, color);
		}
		for (int k = 1; k < num - 1; k++)
		{
			for (int l = 1; l < num2 - 1; l++)
			{
				ninSlice[1, 1].Draw(pos + new Vector2((float)k, (float)l) * 8f, Vector2.Zero, color);
			}
		}
		if (middle != null)
		{
			middle.Color = color;
			middle.RenderPosition = pos + new Vector2(width / 2f, height / 2f);
			middle.Render();
		}
	}
}
