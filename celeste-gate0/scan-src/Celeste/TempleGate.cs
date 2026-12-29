using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class TempleGate : Solid
{
	public enum Types
	{
		NearestSwitch,
		CloseBehindPlayer,
		CloseBehindPlayerAlways,
		HoldingTheo,
		TouchSwitches,
		CloseBehindPlayerAndTheo
	}

	private const int OpenHeight = 0;

	private const float HoldingWaitTime = 0.2f;

	private const float HoldingOpenDistSq = 4096f;

	private const float HoldingCloseDistSq = 6400f;

	private const int MinDrawHeight = 4;

	public string LevelID;

	public Types Type;

	public bool ClaimedByASwitch;

	private bool theoGate;

	private int closedHeight;

	private Sprite sprite;

	private Shaker shaker;

	private float drawHeight;

	private float drawHeightMoveSpeed;

	private bool open;

	private float holdingWaitTimer = 0.2f;

	private Vector2 holdingCheckFrom;

	private bool lockState;

	public TempleGate(Vector2 position, int height, Types type, string spriteName, string levelID)
		: base(position, 8f, height, safe: true)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		Type = type;
		closedHeight = height;
		LevelID = levelID;
		Add(sprite = GFX.SpriteBank.Create("templegate_" + spriteName));
		sprite.X = base.Collider.Width / 2f;
		sprite.Play("idle");
		Add(shaker = new Shaker(on: false));
		base.Depth = -9000;
		theoGate = spriteName.Equals("theo", StringComparison.InvariantCultureIgnoreCase);
		holdingCheckFrom = Position + new Vector2(base.Width / 2f, (float)(height / 2));
	}

	public TempleGate(EntityData data, Vector2 offset, string levelID)
		: this(data.Position + offset, data.Height, data.Enum("type", Types.NearestSwitch), data.Attr("sprite", "default"), levelID)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if (Type == Types.CloseBehindPlayer)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.Left < base.Right && entity.Bottom >= base.Top && entity.Top <= base.Bottom)
			{
				StartOpen();
				Add(new Coroutine(CloseBehindPlayer()));
			}
		}
		else if (Type == Types.CloseBehindPlayerAlways)
		{
			StartOpen();
			Add(new Coroutine(CloseBehindPlayer()));
		}
		else if (Type == Types.CloseBehindPlayerAndTheo)
		{
			StartOpen();
			Add(new Coroutine(CloseBehindPlayerAndTheo()));
		}
		else if (Type == Types.HoldingTheo)
		{
			if (TheoIsNearby())
			{
				StartOpen();
			}
			base.Hitbox.Width = 16f;
		}
		else if (Type == Types.TouchSwitches)
		{
			Add(new Coroutine(CheckTouchSwitches()));
		}
		drawHeight = Math.Max(4f, base.Height);
	}

	public bool CloseBehindPlayerCheck()
	{
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			return entity.X < base.X;
		}
		return false;
	}

	public void SwitchOpen()
	{
		sprite.Play("open");
		Alarm.Set(this, 0.2f, delegate
		{
			shaker.ShakeFor(0.2f, removeOnFinish: false);
			Alarm.Set(this, 0.2f, Open);
		});
	}

	public void Open()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play(theoGate ? "event:/game/05_mirror_temple/gate_theo_open" : "event:/game/05_mirror_temple/gate_main_open", Position);
		holdingWaitTimer = 0.2f;
		drawHeightMoveSpeed = 200f;
		drawHeight = base.Height;
		shaker.ShakeFor(0.2f, removeOnFinish: false);
		SetHeight(0);
		sprite.Play("open");
		open = true;
	}

	public void StartOpen()
	{
		SetHeight(0);
		drawHeight = 4f;
		open = true;
	}

	public void Close()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play(theoGate ? "event:/game/05_mirror_temple/gate_theo_close" : "event:/game/05_mirror_temple/gate_main_close", Position);
		holdingWaitTimer = 0.2f;
		drawHeightMoveSpeed = 300f;
		drawHeight = Math.Max(4f, base.Height);
		shaker.ShakeFor(0.2f, removeOnFinish: false);
		SetHeight(closedHeight);
		sprite.Play("hit");
		open = false;
	}

	private IEnumerator CloseBehindPlayer()
	{
		while (true)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (!lockState && entity != null && entity.Left > base.Right + 4f)
			{
				break;
			}
			yield return null;
		}
		Close();
	}

	private IEnumerator CloseBehindPlayerAndTheo()
	{
		while (true)
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null && entity.Left > base.Right + 4f)
			{
				TheoCrystal entity2 = base.Scene.Tracker.GetEntity<TheoCrystal>();
				if (!lockState && entity2 != null && entity2.Left > base.Right + 4f)
				{
					break;
				}
			}
			yield return null;
		}
		Close();
	}

	private IEnumerator CheckTouchSwitches()
	{
		while (!Switch.Check(base.Scene))
		{
			yield return null;
		}
		sprite.Play("open");
		yield return 0.5f;
		shaker.ShakeFor(0.2f, removeOnFinish: false);
		yield return 0.2f;
		while (lockState)
		{
			yield return null;
		}
		Open();
	}

	public bool TheoIsNearby()
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		TheoCrystal entity = base.Scene.Tracker.GetEntity<TheoCrystal>();
		if (entity != null && !(entity.X > base.X + 10f))
		{
			return Vector2.DistanceSquared(holdingCheckFrom, entity.Center) < (open ? 6400f : 4096f);
		}
		return true;
	}

	private void SetHeight(int height)
	{
		if ((float)height < base.Collider.Height)
		{
			base.Collider.Height = height;
			return;
		}
		float y = base.Y;
		int num = (int)base.Collider.Height;
		if (base.Collider.Height < 64f)
		{
			base.Y -= 64f - base.Collider.Height;
			base.Collider.Height = 64f;
		}
		MoveVExact(height - num);
		base.Y = y;
		base.Collider.Height = height;
	}

	public override void Update()
	{
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (Type == Types.HoldingTheo)
		{
			if (holdingWaitTimer > 0f)
			{
				holdingWaitTimer -= Engine.DeltaTime;
			}
			else if (!lockState)
			{
				if (open && !TheoIsNearby())
				{
					Close();
					CollideFirst<Player>(Position + new Vector2(8f, 0f))?.Die(Vector2.Zero);
				}
				else if (!open && TheoIsNearby())
				{
					Open();
				}
			}
		}
		float num = Math.Max(4f, base.Height);
		if (drawHeight != num)
		{
			lockState = true;
			drawHeight = Calc.Approach(drawHeight, num, drawHeightMoveSpeed * Engine.DeltaTime);
		}
		else
		{
			lockState = false;
		}
	}

	public override void Render()
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2((float)Math.Sign(shaker.Value.X), 0f);
		Draw.Rect(base.X - 2f, base.Y - 8f, 14f, 10f, Color.Black);
		sprite.DrawSubrect(Vector2.Zero + val, new Rectangle(0, (int)(sprite.Height - drawHeight), (int)sprite.Width, (int)drawHeight));
	}
}
