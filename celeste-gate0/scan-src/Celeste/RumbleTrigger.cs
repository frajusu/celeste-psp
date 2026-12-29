using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class RumbleTrigger : Trigger
{
	private bool manualTrigger;

	private bool started;

	private bool persistent;

	private EntityID id;

	private float rumble;

	private float left;

	private float right;

	private List<Decal> decals = new List<Decal>();

	private List<CrumbleWallOnRumble> crumbles = new List<CrumbleWallOnRumble>();

	public RumbleTrigger(EntityData data, Vector2 offset, EntityID id)
		: base(data, offset)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		manualTrigger = data.Bool("manualTrigger");
		persistent = data.Bool("persistent");
		this.id = id;
		Vector2[] array = data.NodesOffset(offset);
		if (array.Length >= 2)
		{
			left = Math.Min(array[0].X, array[1].X);
			right = Math.Max(array[0].X, array[1].X);
		}
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		Level level = base.Scene as Level;
		bool flag = false;
		if (persistent && level.Session.GetFlag(id.ToString()))
		{
			flag = true;
		}
		foreach (CrumbleWallOnRumble entity in scene.Tracker.GetEntities<CrumbleWallOnRumble>())
		{
			if (entity.X >= left && entity.X <= right)
			{
				if (flag)
				{
					entity.RemoveSelf();
				}
				else
				{
					crumbles.Add(entity);
				}
			}
		}
		if (!flag)
		{
			foreach (Decal item in scene.Entities.FindAll<Decal>())
			{
				if (item.IsCrack && item.X >= left && item.X <= right)
				{
					item.Visible = false;
					decals.Add(item);
				}
			}
			crumbles.Sort((CrumbleWallOnRumble a, CrumbleWallOnRumble b) => (!Calc.Random.Chance(0.5f)) ? 1 : (-1));
		}
		if (flag)
		{
			RemoveSelf();
		}
	}

	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		if (!manualTrigger)
		{
			Invoke();
		}
	}

	private void Invoke(float delay = 0f)
	{
		if (!started)
		{
			started = true;
			if (persistent)
			{
				(base.Scene as Level).Session.SetFlag(id.ToString());
			}
			Add(new Coroutine(RumbleRoutine(delay)));
			Add(new DisplacementRenderHook(RenderDisplacement));
		}
	}

	private IEnumerator RumbleRoutine(float delay)
	{
		yield return delay;
		_ = base.Scene;
		rumble = 1f;
		Audio.Play("event:/new_content/game/10_farewell/quake_onset", Position);
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		foreach (Decal decal in decals)
		{
			decal.Visible = true;
		}
		foreach (CrumbleWallOnRumble crumble in crumbles)
		{
			crumble.Break();
			yield return 0.05f;
		}
	}

	public override void Update()
	{
		base.Update();
		rumble = Calc.Approach(rumble, 0f, Engine.DeltaTime * 0.7f);
	}

	private void RenderDisplacement()
	{
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		if (!(rumble <= 0f) && Settings.Instance.ScreenShake != 0)
		{
			Camera camera = (base.Scene as Level).Camera;
			int num = (int)(camera.Left / 8f) - 1;
			int num2 = (int)(camera.Right / 8f) + 1;
			Color color = default(Color);
			for (int i = num; i <= num2; i++)
			{
				float num3 = (float)Math.Sin(base.Scene.TimeActive * 60f + (float)i * 0.4f) * 0.06f * rumble;
				color = new Color(0.5f, 0.5f + num3, 0f, 1f);
				Draw.Rect(i * 8, camera.Top - 2f, 8f, 184f, color);
			}
		}
	}

	public static void ManuallyTrigger(float x, float delay)
	{
		foreach (RumbleTrigger item in Engine.Scene.Entities.FindAll<RumbleTrigger>())
		{
			if (item.manualTrigger && x >= item.left && x <= item.right)
			{
				item.Invoke(delay);
			}
		}
	}
}
