using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CrushBlock : Solid
{
	public enum Axes
	{
		Both,
		Horizontal,
		Vertical
	}

	private struct MoveState
	{
		public Vector2 From;

		public Vector2 Direction;

		public MoveState(Vector2 from, Vector2 direction)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			From = from;
			Direction = direction;
		}
	}

	public static ParticleType P_Impact;

	public static ParticleType P_Crushing;

	public static ParticleType P_Activate;

	private const float CrushSpeed = 240f;

	private const float CrushAccel = 500f;

	private const float ReturnSpeed = 60f;

	private const float ReturnAccel = 160f;

	private Color fill = Calc.HexToColor("62222b");

	private Level level;

	private bool canActivate;

	private Vector2 crushDir;

	private List<MoveState> returnStack;

	private Coroutine attackCoroutine;

	private bool canMoveVertically;

	private bool canMoveHorizontally;

	private bool chillOut;

	private bool giant;

	private Sprite face;

	private string nextFaceDirection;

	private List<Image> idleImages = new List<Image>();

	private List<Image> activeTopImages = new List<Image>();

	private List<Image> activeRightImages = new List<Image>();

	private List<Image> activeLeftImages = new List<Image>();

	private List<Image> activeBottomImages = new List<Image>();

	private SoundSource currentMoveLoopSfx;

	private SoundSource returnLoopSfx;

	private bool Submerged => base.Scene.CollideCheck<Water>(new Rectangle((int)(base.Center.X - 4f), (int)base.Center.Y, 8, 4));

	public CrushBlock(Vector2 position, float width, float height, Axes axes, bool chillOut = false)
		: base(position, width, height, safe: false)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		OnDashCollide = OnDashed;
		returnStack = new List<MoveState>();
		this.chillOut = chillOut;
		giant = base.Width >= 48f && base.Height >= 48f && chillOut;
		canActivate = true;
		attackCoroutine = new Coroutine();
		attackCoroutine.RemoveOnComplete = false;
		Add(attackCoroutine);
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("objects/crushblock/block");
		MTexture idle;
		switch (axes)
		{
		default:
			idle = atlasSubtextures[3];
			canMoveHorizontally = (canMoveVertically = true);
			break;
		case Axes.Horizontal:
			idle = atlasSubtextures[1];
			canMoveHorizontally = true;
			canMoveVertically = false;
			break;
		case Axes.Vertical:
			idle = atlasSubtextures[2];
			canMoveHorizontally = false;
			canMoveVertically = true;
			break;
		}
		Add(face = GFX.SpriteBank.Create(giant ? "giant_crushblock_face" : "crushblock_face"));
		face.Position = new Vector2(base.Width, base.Height) / 2f;
		face.Play("idle");
		face.OnLastFrame = delegate(string f)
		{
			if (f == "hit")
			{
				face.Play(nextFaceDirection);
			}
		};
		int num = (int)(base.Width / 8f) - 1;
		int num2 = (int)(base.Height / 8f) - 1;
		AddImage(idle, 0, 0, 0, 0, -1, -1);
		AddImage(idle, num, 0, 3, 0, 1, -1);
		AddImage(idle, 0, num2, 0, 3, -1, 1);
		AddImage(idle, num, num2, 3, 3, 1, 1);
		for (int i = 1; i < num; i++)
		{
			AddImage(idle, i, 0, Calc.Random.Choose(1, 2), 0, 0, -1);
			AddImage(idle, i, num2, Calc.Random.Choose(1, 2), 3, 0, 1);
		}
		for (int j = 1; j < num2; j++)
		{
			AddImage(idle, 0, j, 0, Calc.Random.Choose(1, 2), -1);
			AddImage(idle, num, j, 3, Calc.Random.Choose(1, 2), 1);
		}
		Add(new LightOcclude(0.2f));
		Add(returnLoopSfx = new SoundSource());
		Add(new WaterInteraction(() => crushDir != Vector2.Zero));
	}

	public CrushBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Enum("axes", Axes.Both), data.Bool("chillout"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = SceneAs<Level>();
	}

	public override void Update()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (crushDir == Vector2.Zero)
		{
			face.Position = new Vector2(base.Width, base.Height) / 2f;
			if (CollideCheck<Player>(Position + new Vector2(-1f, 0f)))
			{
				face.X -= 1f;
			}
			else if (CollideCheck<Player>(Position + new Vector2(1f, 0f)))
			{
				face.X += 1f;
			}
			else if (CollideCheck<Player>(Position + new Vector2(0f, -1f)))
			{
				face.Y -= 1f;
			}
		}
		if (currentMoveLoopSfx != null)
		{
			currentMoveLoopSfx.Param("submerged", Submerged ? 1 : 0);
		}
		if (returnLoopSfx != null)
		{
			returnLoopSfx.Param("submerged", Submerged ? 1 : 0);
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += base.Shake;
		Draw.Rect(base.X + 2f, base.Y + 2f, base.Width - 4f, base.Height - 4f, fill);
		base.Render();
		Position = position;
	}

	private void AddImage(MTexture idle, int x, int y, int tx, int ty, int borderX = 0, int borderY = 0)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		MTexture subtexture = idle.GetSubtexture(tx * 8, ty * 8, 8, 8);
		Vector2 val = default(Vector2);
		val = new Vector2((float)(x * 8), (float)(y * 8));
		if (borderX != 0)
		{
			Image image = new Image(subtexture);
			image.Color = Color.Black;
			image.Position = val + new Vector2((float)borderX, 0f);
			Add(image);
		}
		if (borderY != 0)
		{
			Image image2 = new Image(subtexture);
			image2.Color = Color.Black;
			image2.Position = val + new Vector2(0f, (float)borderY);
			Add(image2);
		}
		Image image3 = new Image(subtexture);
		image3.Position = val;
		Add(image3);
		idleImages.Add(image3);
		if (borderX != 0 || borderY != 0)
		{
			if (borderX < 0)
			{
				Image image4 = new Image(GFX.Game["objects/crushblock/lit_left"].GetSubtexture(0, ty * 8, 8, 8));
				activeLeftImages.Add(image4);
				image4.Position = val;
				image4.Visible = false;
				Add(image4);
			}
			else if (borderX > 0)
			{
				Image image5 = new Image(GFX.Game["objects/crushblock/lit_right"].GetSubtexture(0, ty * 8, 8, 8));
				activeRightImages.Add(image5);
				image5.Position = val;
				image5.Visible = false;
				Add(image5);
			}
			if (borderY < 0)
			{
				Image image6 = new Image(GFX.Game["objects/crushblock/lit_top"].GetSubtexture(tx * 8, 0, 8, 8));
				activeTopImages.Add(image6);
				image6.Position = val;
				image6.Visible = false;
				Add(image6);
			}
			else if (borderY > 0)
			{
				Image image7 = new Image(GFX.Game["objects/crushblock/lit_bottom"].GetSubtexture(tx * 8, 0, 8, 8));
				activeBottomImages.Add(image7);
				image7.Position = val;
				image7.Visible = false;
				Add(image7);
			}
		}
	}

	private void TurnOffImages()
	{
		foreach (Image activeLeftImage in activeLeftImages)
		{
			activeLeftImage.Visible = false;
		}
		foreach (Image activeRightImage in activeRightImages)
		{
			activeRightImage.Visible = false;
		}
		foreach (Image activeTopImage in activeTopImages)
		{
			activeTopImage.Visible = false;
		}
		foreach (Image activeBottomImage in activeBottomImages)
		{
			activeBottomImage.Visible = false;
		}
	}

	private DashCollisionResults OnDashed(Player player, Vector2 direction)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (CanActivate(-direction))
		{
			Attack(-direction);
			return DashCollisionResults.Rebound;
		}
		return DashCollisionResults.NormalCollision;
	}

	private bool CanActivate(Vector2 direction)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		if (giant && direction.X <= 0f)
		{
			return false;
		}
		if (canActivate && crushDir != direction)
		{
			if (direction.X != 0f && !canMoveHorizontally)
			{
				return false;
			}
			if (direction.Y != 0f && !canMoveVertically)
			{
				return false;
			}
			return true;
		}
		return false;
	}

	private void Attack(Vector2 direction)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c8: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/06_reflection/crushblock_activate", base.Center);
		if (currentMoveLoopSfx != null)
		{
			currentMoveLoopSfx.Param("end", 1f);
			SoundSource sfx = currentMoveLoopSfx;
			Alarm.Set(this, 0.5f, delegate
			{
				sfx.RemoveSelf();
			});
		}
		Add(currentMoveLoopSfx = new SoundSource());
		currentMoveLoopSfx.Position = new Vector2(base.Width, base.Height) / 2f;
		if (SaveData.Instance != null && SaveData.Instance.Name != null && SaveData.Instance.Name.StartsWith("FWAHAHA", StringComparison.InvariantCultureIgnoreCase))
		{
			currentMoveLoopSfx.Play("event:/game/06_reflection/crushblock_move_loop_covert");
		}
		else
		{
			currentMoveLoopSfx.Play("event:/game/06_reflection/crushblock_move_loop");
		}
		face.Play("hit");
		crushDir = direction;
		canActivate = false;
		attackCoroutine.Replace(AttackSequence());
		ClearRemainder();
		TurnOffImages();
		ActivateParticles(crushDir);
		if (crushDir.X < 0f)
		{
			foreach (Image activeLeftImage in activeLeftImages)
			{
				activeLeftImage.Visible = true;
			}
			nextFaceDirection = "left";
		}
		else if (crushDir.X > 0f)
		{
			foreach (Image activeRightImage in activeRightImages)
			{
				activeRightImage.Visible = true;
			}
			nextFaceDirection = "right";
		}
		else if (crushDir.Y < 0f)
		{
			foreach (Image activeTopImage in activeTopImages)
			{
				activeTopImage.Visible = true;
			}
			nextFaceDirection = "up";
		}
		else if (crushDir.Y > 0f)
		{
			foreach (Image activeBottomImage in activeBottomImages)
			{
				activeBottomImage.Visible = true;
			}
			nextFaceDirection = "down";
		}
		bool flag = true;
		if (returnStack.Count > 0)
		{
			MoveState moveState = returnStack[returnStack.Count - 1];
			if (moveState.Direction == direction || moveState.Direction == -direction)
			{
				flag = false;
			}
		}
		if (flag)
		{
			returnStack.Add(new MoveState(Position, crushDir));
		}
	}

	private void ActivateParticles(Vector2 dir)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		float direction;
		Vector2 position;
		Vector2 positionRange;
		int num;
		if (dir == Vector2.UnitX)
		{
			direction = 0f;
			position = base.CenterRight - Vector2.UnitX;
			positionRange = Vector2.UnitY * (base.Height - 2f) * 0.5f;
			num = (int)(base.Height / 8f) * 4;
		}
		else if (dir == -Vector2.UnitX)
		{
			direction = (float)Math.PI;
			position = base.CenterLeft + Vector2.UnitX;
			positionRange = Vector2.UnitY * (base.Height - 2f) * 0.5f;
			num = (int)(base.Height / 8f) * 4;
		}
		else if (dir == Vector2.UnitY)
		{
			direction = (float)Math.PI / 2f;
			position = base.BottomCenter - Vector2.UnitY;
			positionRange = Vector2.UnitX * (base.Width - 2f) * 0.5f;
			num = (int)(base.Width / 8f) * 4;
		}
		else
		{
			direction = -(float)Math.PI / 2f;
			position = base.TopCenter + Vector2.UnitY;
			positionRange = Vector2.UnitX * (base.Width - 2f) * 0.5f;
			num = (int)(base.Width / 8f) * 4;
		}
		num += 2;
		level.Particles.Emit(P_Activate, num, position, positionRange, direction);
	}

	private IEnumerator AttackSequence()
	{
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		StartShaking(0.4f);
		yield return 0.4f;
		if (!chillOut)
		{
			canActivate = true;
		}
		StopPlayerRunIntoAnimation = false;
		bool slowing = false;
		float speed = 0f;
		Vector2 position = default(Vector2);
		while (true)
		{
			if (!chillOut)
			{
				speed = Calc.Approach(speed, 240f, 500f * Engine.DeltaTime);
			}
			else if (slowing || CollideCheck<SolidTiles>(Position + crushDir * 256f))
			{
				speed = Calc.Approach(speed, 24f, 500f * Engine.DeltaTime * 0.25f);
				if (!slowing)
				{
					slowing = true;
					Alarm.Set(this, 0.5f, delegate
					{
						face.Play("hurt");
						currentMoveLoopSfx.Stop();
						TurnOffImages();
					});
				}
			}
			else
			{
				speed = Calc.Approach(speed, 240f, 500f * Engine.DeltaTime);
			}
			bool flag = ((crushDir.X == 0f) ? MoveVCheck(speed * crushDir.Y * Engine.DeltaTime) : MoveHCheck(speed * crushDir.X * Engine.DeltaTime));
			float top = base.Top;
			Rectangle bounds = level.Bounds;
			if (top >= (float)(bounds.Bottom + 32))
			{
				RemoveSelf();
				yield break;
			}
			if (flag)
			{
				break;
			}
			if (base.Scene.OnInterval(0.02f))
			{
				float direction;
				if (crushDir == Vector2.UnitX)
				{
					position = new Vector2(base.Left + 1f, Calc.Random.Range(base.Top + 3f, base.Bottom - 3f));
					direction = (float)Math.PI;
				}
				else if (crushDir == -Vector2.UnitX)
				{
					position = new Vector2(base.Right - 1f, Calc.Random.Range(base.Top + 3f, base.Bottom - 3f));
					direction = 0f;
				}
				else if (crushDir == Vector2.UnitY)
				{
					position = new Vector2(Calc.Random.Range(base.Left + 3f, base.Right - 3f), base.Top + 1f);
					direction = -(float)Math.PI / 2f;
				}
				else
				{
					position = new Vector2(Calc.Random.Range(base.Left + 3f, base.Right - 3f), base.Bottom - 1f);
					direction = (float)Math.PI / 2f;
				}
				level.Particles.Emit(P_Crushing, position, direction);
			}
			yield return null;
		}
		FallingBlock fallingBlock = CollideFirst<FallingBlock>(Position + crushDir);
		if (fallingBlock != null)
		{
			fallingBlock.Triggered = true;
		}
		if (crushDir == -Vector2.UnitX)
		{
			Vector2 val = default(Vector2);
			val = new Vector2(0f, 2f);
			Vector2 val2 = default(Vector2);
			for (int i = 0; (float)i < base.Height / 8f; i++)
			{
				val2 = new Vector2(base.Left - 1f, base.Top + 4f + (float)(i * 8));
				if (!base.Scene.CollideCheck<Water>(val2) && base.Scene.CollideCheck<Solid>(val2))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val2 + val, 0f);
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val2 - val, 0f);
				}
			}
		}
		else if (crushDir == Vector2.UnitX)
		{
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(0f, 2f);
			Vector2 val4 = default(Vector2);
			for (int j = 0; (float)j < base.Height / 8f; j++)
			{
				val4 = new Vector2(base.Right + 1f, base.Top + 4f + (float)(j * 8));
				if (!base.Scene.CollideCheck<Water>(val4) && base.Scene.CollideCheck<Solid>(val4))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val4 + val3, (float)Math.PI);
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val4 - val3, (float)Math.PI);
				}
			}
		}
		else if (crushDir == -Vector2.UnitY)
		{
			Vector2 val5 = default(Vector2);
			val5 = new Vector2(2f, 0f);
			Vector2 val6 = default(Vector2);
			for (int k = 0; (float)k < base.Width / 8f; k++)
			{
				val6 = new Vector2(base.Left + 4f + (float)(k * 8), base.Top - 1f);
				if (!base.Scene.CollideCheck<Water>(val6) && base.Scene.CollideCheck<Solid>(val6))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val6 + val5, (float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val6 - val5, (float)Math.PI / 2f);
				}
			}
		}
		else if (crushDir == Vector2.UnitY)
		{
			Vector2 val7 = default(Vector2);
			val7 = new Vector2(2f, 0f);
			Vector2 val8 = default(Vector2);
			for (int l = 0; (float)l < base.Width / 8f; l++)
			{
				val8 = new Vector2(base.Left + 4f + (float)(l * 8), base.Bottom + 1f);
				if (!base.Scene.CollideCheck<Water>(val8) && base.Scene.CollideCheck<Solid>(val8))
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val8 + val7, -(float)Math.PI / 2f);
					SceneAs<Level>().ParticlesFG.Emit(P_Impact, val8 - val7, -(float)Math.PI / 2f);
				}
			}
		}
		Audio.Play("event:/game/06_reflection/crushblock_impact", base.Center);
		level.DirectionalShake(crushDir);
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		StartShaking(0.4f);
		StopPlayerRunIntoAnimation = true;
		SoundSource sfx = currentMoveLoopSfx;
		currentMoveLoopSfx.Param("end", 1f);
		currentMoveLoopSfx = null;
		Alarm.Set(this, 0.5f, delegate
		{
			sfx.RemoveSelf();
		});
		crushDir = Vector2.Zero;
		TurnOffImages();
		if (chillOut)
		{
			yield break;
		}
		face.Play("hurt");
		returnLoopSfx.Play("event:/game/06_reflection/crushblock_return_loop");
		yield return 0.4f;
		speed = 0f;
		float waypointSfxDelay = 0f;
		while (returnStack.Count > 0)
		{
			yield return null;
			StopPlayerRunIntoAnimation = false;
			MoveState moveState = returnStack[returnStack.Count - 1];
			speed = Calc.Approach(speed, 60f, 160f * Engine.DeltaTime);
			waypointSfxDelay -= Engine.DeltaTime;
			if (moveState.Direction.X != 0f)
			{
				MoveTowardsX(moveState.From.X, speed * Engine.DeltaTime);
			}
			if (moveState.Direction.Y != 0f)
			{
				MoveTowardsY(moveState.From.Y, speed * Engine.DeltaTime);
			}
			if ((moveState.Direction.X != 0f && base.ExactPosition.X != moveState.From.X) || (moveState.Direction.Y != 0f && base.ExactPosition.Y != moveState.From.Y))
			{
				continue;
			}
			speed = 0f;
			returnStack.RemoveAt(returnStack.Count - 1);
			StopPlayerRunIntoAnimation = true;
			if (returnStack.Count <= 0)
			{
				face.Play("idle");
				returnLoopSfx.Stop();
				if (waypointSfxDelay <= 0f)
				{
					Audio.Play("event:/game/06_reflection/crushblock_rest", base.Center);
				}
			}
			else if (waypointSfxDelay <= 0f)
			{
				Audio.Play("event:/game/06_reflection/crushblock_rest_waypoint", base.Center);
			}
			waypointSfxDelay = 0.1f;
			StartShaking(0.2f);
			yield return 0.2f;
		}
	}

	private bool MoveHCheck(float amount)
	{
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		if (MoveHCollideSolidsAndBounds(level, amount, thruDashBlocks: true))
		{
			Rectangle bounds;
			if (amount < 0f)
			{
				float left = base.Left;
				bounds = level.Bounds;
				if (left <= (float)bounds.Left)
				{
					return true;
				}
			}
			if (amount > 0f)
			{
				float right = base.Right;
				bounds = level.Bounds;
				if (right >= (float)bounds.Right)
				{
					return true;
				}
			}
			Vector2 val = default(Vector2);
			for (int i = 1; i <= 4; i++)
			{
				for (int num = 1; num >= -1; num -= 2)
				{
					val = new Vector2((float)Math.Sign(amount), (float)(i * num));
					if (!CollideCheck<Solid>(Position + val))
					{
						MoveVExact(i * num);
						MoveHExact(Math.Sign(amount));
						return false;
					}
				}
			}
			return true;
		}
		return false;
	}

	private bool MoveVCheck(float amount)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		if (MoveVCollideSolidsAndBounds(level, amount, thruDashBlocks: true, null, checkBottom: false))
		{
			if (amount < 0f)
			{
				float top = base.Top;
				Rectangle bounds = level.Bounds;
				if (top <= (float)bounds.Top)
				{
					return true;
				}
			}
			Vector2 val = default(Vector2);
			for (int i = 1; i <= 4; i++)
			{
				for (int num = 1; num >= -1; num -= 2)
				{
					val = new Vector2((float)(i * num), (float)Math.Sign(amount));
					if (!CollideCheck<Solid>(Position + val))
					{
						MoveHExact(i * num);
						MoveVExact(Math.Sign(amount));
						return false;
					}
				}
			}
			return true;
		}
		return false;
	}
}
