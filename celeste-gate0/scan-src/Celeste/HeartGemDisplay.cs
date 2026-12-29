using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HeartGemDisplay : Component
{
	public Vector2 Position;

	public Sprite[] Sprites;

	public Vector2 TargetPosition;

	private Image bg;

	private Wiggler rotateWiggler;

	private Coroutine routine;

	private Vector2 bounce;

	private Tween tween;

	private Color SpriteColor
	{
		get
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			return Sprites[0].Color;
		}
		set
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			for (int i = 0; i < Sprites.Length; i++)
			{
				Sprites[i].Color = value;
			}
		}
	}

	public HeartGemDisplay(int heartgem, bool hasGem)
		: base(active: true, visible: true)
	{
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		Sprites = new Sprite[3];
		for (int i = 0; i < Sprites.Length; i++)
		{
			Sprites[i] = GFX.GuiSpriteBank.Create("heartgem" + i);
			Sprites[i].Visible = heartgem == i && hasGem;
			Sprites[i].Play("spin");
		}
		bg = new Image(GFX.Gui["collectables/heartgem/0/spin00"]);
		bg.Color = Color.Black;
		bg.CenterOrigin();
		rotateWiggler = Wiggler.Create(0.4f, 6f);
		rotateWiggler.UseRawDeltaTime = true;
		SimpleCurve curve = new SimpleCurve(Vector2.UnitY * 80f, Vector2.Zero, Vector2.UnitY * -160f);
		tween = Tween.Create(Tween.TweenMode.Oneshot, null, 0.4f);
		tween.OnStart = delegate
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			SpriteColor = Color.Transparent;
		};
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			bounce = curve.GetPoint(t.Eased);
			SpriteColor = Color.White * Calc.LerpClamp(0f, 1f, t.Percent * 1.5f);
		};
	}

	public void Wiggle()
	{
		rotateWiggler.Start();
		for (int i = 0; i < Sprites.Length; i++)
		{
			if (Sprites[i].Visible)
			{
				Sprites[i].Play("spin", restart: true);
				Sprites[i].SetAnimationFrame(19);
			}
		}
	}

	public void Appear(AreaMode mode)
	{
		tween.Start();
		routine = new Coroutine(AppearSequence(Sprites[(int)mode]));
		routine.UseRawDeltaTime = true;
	}

	public void SetCurrentMode(AreaMode mode, bool has)
	{
		for (int i = 0; i < Sprites.Length; i++)
		{
			Sprites[i].Visible = i == (int)mode && has;
		}
		if (!has)
		{
			routine = null;
		}
	}

	public override void Update()
	{
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (routine != null && routine.Active)
		{
			routine.Update();
		}
		if (rotateWiggler.Active)
		{
			rotateWiggler.Update();
		}
		for (int i = 0; i < Sprites.Length; i++)
		{
			if (Sprites[i].Active)
			{
				Sprites[i].Update();
			}
		}
		if (tween != null && tween.Active)
		{
			tween.Update();
		}
		Position = Calc.Approach(Position, TargetPosition, 200f * Engine.DeltaTime);
		for (int j = 0; j < Sprites.Length; j++)
		{
			Sprites[j].Scale.X = Calc.Approach(Sprites[j].Scale.X, 1f, 2f * Engine.DeltaTime);
			Sprites[j].Scale.Y = Calc.Approach(Sprites[j].Scale.Y, 1f, 2f * Engine.DeltaTime);
		}
	}

	public override void Render()
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		bg.Position = base.Entity.Position + Position;
		for (int i = 0; i < Sprites.Length; i++)
		{
			if (Sprites[i].Visible)
			{
				Sprites[i].Rotation = rotateWiggler.Value * 30f * ((float)Math.PI / 180f);
				Sprites[i].Position = base.Entity.Position + Position + bounce;
				Sprites[i].Render();
			}
		}
	}

	private IEnumerator AppearSequence(Sprite sprite)
	{
		sprite.Play("idle");
		sprite.Visible = true;
		sprite.Scale = new Vector2(0.8f, 1.4f);
		yield return tween.Wait();
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		sprite.Scale = new Vector2(1.4f, 0.8f);
		yield return 0.4f;
		sprite.CenterOrigin();
		rotateWiggler.Start();
		Input.Rumble(RumbleStrength.Light, RumbleLength.Medium);
		sprite.Play("spin");
		routine = null;
	}
}
