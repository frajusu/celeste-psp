using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CS03_OshiroBreakdown : CutsceneEntity
{
	public const string Flag = "oshiro_breakdown";

	private const int PlayerWalkTo = 200;

	private List<DustStaticSpinner> creatures = new List<DustStaticSpinner>();

	private List<Vector2> creatureHomes = new List<Vector2>();

	private NPC oshiro;

	private Player player;

	private Vector2 origin;

	private const int DustAmountA = 4;

	public CS03_OshiroBreakdown(Player player, NPC oshiro)
	{
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		this.oshiro = oshiro;
		this.player = player;
		origin = oshiro.Position;
	}

	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Cutscene(level)));
	}

	private IEnumerator Cutscene(Level level)
	{
		player.StateMachine.State = 11;
		player.StateMachine.Locked = true;
		Add(new Coroutine(player.DummyWalkTo(player.X - 64f)));
		List<DustStaticSpinner> list = level.Entities.FindAll<DustStaticSpinner>();
		list.Shuffle();
		foreach (DustStaticSpinner item in list)
		{
			Vector2 val = item.Position - oshiro.Position;
			if (val.Length() < 128f)
			{
				creatures.Add(item);
				creatureHomes.Add(item.Position);
				item.Visible = false;
			}
		}
		CS03_OshiroBreakdown cS03_OshiroBreakdown = this;
		Rectangle bounds = level.Bounds;
		yield return cS03_OshiroBreakdown.PanCamera(bounds.Left);
		yield return 0.2f;
		yield return Level.ZoomTo(new Vector2(100f, 120f), 2f, 0.5f);
		yield return Textbox.Say("CH3_OSHIRO_BREAKDOWN", WalkLeft, WalkRight, CreateDustA, CreateDustB);
		CS03_OshiroBreakdown cS03_OshiroBreakdown2 = this;
		NPC nPC = oshiro;
		bounds = level.Bounds;
		cS03_OshiroBreakdown2.Add(new Coroutine(nPC.MoveTo(new Vector2((float)(bounds.Left - 64), oshiro.Y))));
		oshiro.Add(new SoundSource("event:/char/oshiro/move_06_04d_exit"));
		yield return 0.25f;
		yield return PanCamera(player.CameraTarget.X);
		EndCutscene(level);
	}

	private IEnumerator PanCamera(float to)
	{
		float from = Level.Camera.X;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime)
		{
			Level.Camera.X = from + (to - from) * Ease.CubeInOut(p);
			yield return null;
		}
	}

	private IEnumerator WalkLeft()
	{
		(oshiro.Sprite as OshiroSprite).AllowSpriteChanges = false;
		yield return oshiro.MoveTo(origin + new Vector2(-24f, 0f));
		(oshiro.Sprite as OshiroSprite).AllowSpriteChanges = true;
	}

	private IEnumerator WalkRight()
	{
		(oshiro.Sprite as OshiroSprite).AllowSpriteChanges = false;
		yield return oshiro.MoveTo(origin + new Vector2(0f, 0f));
		(oshiro.Sprite as OshiroSprite).AllowSpriteChanges = true;
	}

	private IEnumerator CreateDustA()
	{
		Add(new SoundSource(oshiro.Position, "event:/game/03_resort/sequence_oshirofluff_pt1"));
		(oshiro.Sprite as OshiroSprite).AllowSpriteChanges = false;
		oshiro.Sprite.Play("fall");
		Audio.Play("event:/char/oshiro/chat_collapse", oshiro.Position);
		Distort.AnxietyOrigin = new Vector2(0.5f, 0.5f);
		for (int i = 0; i < 4; i++)
		{
			Add(new Coroutine(MoveDust(creatures[i], creatureHomes[i])));
			Distort.Anxiety = 0.1f + Calc.Random.NextFloat(0.1f);
			if (i % 4 == 0)
			{
				Distort.Anxiety = 0.1f + Calc.Random.NextFloat(0.1f);
				Level.Shake();
				Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
				yield return 0.4f;
			}
			else
			{
				yield return 0.1f;
			}
		}
		yield return 0.5f;
	}

	private IEnumerator CreateDustB()
	{
		Add(new SoundSource(oshiro.Position, "event:/game/03_resort/sequence_oshirofluff_pt2"));
		for (int i = 4; i < creatures.Count; i++)
		{
			Add(new Coroutine(MoveDust(creatures[i], creatureHomes[i])));
			Distort.Anxiety = 0.1f + Calc.Random.NextFloat(0.1f);
			Level.Shake();
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
			if ((i - 4) % 4 == 0)
			{
				Distort.Anxiety = 0.1f + Calc.Random.NextFloat(0.1f);
				yield return 0.4f;
			}
			else
			{
				yield return 0.1f;
			}
		}
		yield return 1f;
		while (Distort.Anxiety > 0f)
		{
			Distort.Anxiety -= Engine.DeltaTime;
			yield return null;
		}
		yield return Level.ZoomBack(0.5f);
		Player obj = player;
		Rectangle bounds = Level.Bounds;
		yield return obj.DummyWalkToExact(bounds.Left + 200);
		yield return 1f;
		Audio.Play("event:/char/oshiro/chat_get_up", oshiro.Position);
		oshiro.Sprite.Play("recover");
		yield return 0.7f;
		oshiro.Sprite.Scale.X = 1f;
		yield return 0.5f;
	}

	private IEnumerator MoveDust(DustStaticSpinner creature, Vector2 to)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = oshiro.Position + new Vector2(0f, -12f);
		SimpleCurve curve = new SimpleCurve(val, to, (to + val) / 2f + Vector2.UnitY * (-30f + Calc.Random.NextFloat(60f)));
		for (float p = 0f; p < 1f; p += Engine.DeltaTime)
		{
			yield return null;
			creature.Sprite.Scale = 0.5f + p * 0.5f;
			creature.Position = curve.GetPoint(Ease.CubeOut(p));
			creature.Visible = true;
			if (base.Scene.OnInterval(0.02f))
			{
				SceneAs<Level>().ParticlesBG.Emit(DustStaticSpinner.P_Move, 1, creature.Position, Vector2.One * 4f);
			}
		}
	}

	public override void OnEnd(Level level)
	{
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		player.StateMachine.Locked = false;
		player.StateMachine.State = 0;
		if (WasSkipped)
		{
			Player obj = player;
			Rectangle bounds = level.Bounds;
			obj.X = bounds.Left + 200;
			while (!player.OnGround())
			{
				player.Y++;
			}
			for (int i = 0; i < creatures.Count; i++)
			{
				creatures[i].ForceInstantiate();
				creatures[i].Visible = true;
				creatures[i].Position = creatureHomes[i];
			}
		}
		level.Camera.Position = player.CameraTarget;
		level.Remove(oshiro);
		level.Session.SetFlag("oshiro_breakdown");
	}
}
