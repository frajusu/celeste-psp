using System.Collections;
using System.Collections.Generic;
using System.Linq;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ReflectionHeartStatue : Entity
{
	public class Torch : Entity
	{
		public string[] Code;

		private Sprite sprite;

		private Session session;

		public string Flag => "heartTorch_" + Index;

		public bool Activated => session.GetFlag(Flag);

		public int Index { get; private set; }

		public Torch(Session session, Vector2 position, int index, string[] code)
			: base(position)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_005a: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
			Index = index;
			Code = code;
			base.Depth = 8999;
			this.session = session;
			Image image = new Image(GFX.Game.GetAtlasSubtextures("objects/reflectionHeart/hint")[index]);
			image.CenterOrigin();
			image.Position = new Vector2(0f, 28f);
			Add(image);
			Add(sprite = new Sprite(GFX.Game, "objects/reflectionHeart/torch"));
			sprite.AddLoop("idle", "", 0f, default(int));
			sprite.AddLoop("lit", "", 0.08f, 1, 2, 3, 4, 5, 6);
			sprite.Play("idle");
			sprite.Origin = new Vector2(32f, 64f);
		}

		public override void Added(Scene scene)
		{
			base.Added(scene);
			if (Activated)
			{
				PlayLit();
			}
		}

		public void Activate()
		{
			session.SetFlag(Flag);
			Alarm.Set(this, 0.2f, delegate
			{
				//IL_0018: Unknown result type (might be due to invalid IL or missing references)
				Audio.Play("event:/game/06_reflection/supersecret_torch_" + (Index + 1), Position);
				PlayLit();
			});
		}

		private void PlayLit()
		{
			//IL_0033: Unknown result type (might be due to invalid IL or missing references)
			sprite.Play("lit");
			sprite.SetAnimationFrame(Calc.Random.Next(sprite.CurrentAnimationTotalFrames));
			Add(new VertexLight(Color.LightSeaGreen, 1f, 24, 48));
			Add(new BloomPoint(0.6f, 16f));
		}
	}

	private static readonly string[] Code = new string[6] { "U", "L", "DR", "UR", "L", "UL" };

	private const string FlagPrefix = "heartTorch_";

	private List<string> currentInputs = new List<string>();

	private List<Torch> torches = new List<Torch>();

	private Vector2 offset;

	private Vector2[] nodes;

	private DashListener dashListener;

	private bool enabled;

	public ReflectionHeartStatue(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		this.offset = offset;
		nodes = data.Nodes;
		base.Depth = 8999;
	}

	public override void Added(Scene scene)
	{
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Session session = (base.Scene as Level).Session;
		Image image = new Image(GFX.Game["objects/reflectionHeart/statue"]);
		image.JustifyOrigin(0.5f, 1f);
		image.Origin.Y -= 1f;
		Add(image);
		List<string[]> list = new List<string[]>();
		list.Add(Code);
		list.Add(FlipCode(h: true, v: false));
		list.Add(FlipCode(h: false, v: true));
		list.Add(FlipCode(h: true, v: true));
		for (int i = 0; i < 4; i++)
		{
			Torch torch = new Torch(session, offset + nodes[i], i, list[i]);
			base.Scene.Add(torch);
			torches.Add(torch);
		}
		int num = Code.Length;
		Vector2 val = nodes[4] + offset - Position;
		for (int j = 0; j < num; j++)
		{
			Image image2 = new Image(GFX.Game["objects/reflectionHeart/gem"]);
			image2.CenterOrigin();
			image2.Color = ForsakenCitySatellite.Colors[Code[j]];
			image2.Position = val + new Vector2(((float)j - (float)(num - 1) / 2f) * 24f, 0f);
			Add(image2);
			Add(new BloomPoint(image2.Position, 0.3f, 12f));
		}
		enabled = !session.HeartGem;
		if (!enabled)
		{
			return;
		}
		Add(dashListener = new DashListener());
		dashListener.OnDash = delegate(Vector2 dir)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_002e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Unknown result type (might be due to invalid IL or missing references)
			//IL_0085: Unknown result type (might be due to invalid IL or missing references)
			//IL_0071: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
			//IL_0092: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
			//IL_017c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0174: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_0121: Unknown result type (might be due to invalid IL or missing references)
			//IL_0110: Unknown result type (might be due to invalid IL or missing references)
			//IL_013f: Unknown result type (might be due to invalid IL or missing references)
			//IL_012e: Unknown result type (might be due to invalid IL or missing references)
			//IL_014c: Unknown result type (might be due to invalid IL or missing references)
			string text = "";
			if (dir.Y < 0f)
			{
				text = "U";
			}
			else if (dir.Y > 0f)
			{
				text = "D";
			}
			if (dir.X < 0f)
			{
				text += "L";
			}
			else if (dir.X > 0f)
			{
				text += "R";
			}
			int num2 = 0;
			if (dir.X < 0f && dir.Y == 0f)
			{
				num2 = 1;
			}
			else if (dir.X < 0f && dir.Y < 0f)
			{
				num2 = 2;
			}
			else if (dir.X == 0f && dir.Y < 0f)
			{
				num2 = 3;
			}
			else if (dir.X > 0f && dir.Y < 0f)
			{
				num2 = 4;
			}
			else if (dir.X > 0f && dir.Y == 0f)
			{
				num2 = 5;
			}
			else if (dir.X > 0f && dir.Y > 0f)
			{
				num2 = 6;
			}
			else if (dir.X == 0f && dir.Y > 0f)
			{
				num2 = 7;
			}
			else if (dir.X < 0f && dir.Y > 0f)
			{
				num2 = 8;
			}
			Audio.Play("event:/game/06_reflection/supersecret_dashflavour", base.Scene.Tracker.GetEntity<Player>()?.Position ?? Vector2.Zero, "dash_direction", num2);
			currentInputs.Add(text);
			if (currentInputs.Count > Code.Length)
			{
				currentInputs.RemoveAt(0);
			}
			foreach (Torch torch2 in torches)
			{
				if (!torch2.Activated && CheckCode(torch2.Code))
				{
					torch2.Activate();
				}
			}
			CheckIfAllActivated();
		};
		CheckIfAllActivated(skipActivateRoutine: true);
	}

	private string[] FlipCode(bool h, bool v)
	{
		string[] array = new string[Code.Length];
		for (int i = 0; i < Code.Length; i++)
		{
			string text = Code[i];
			if (h)
			{
				text = (text.Contains('L') ? text.Replace('L', 'R') : text.Replace('R', 'L'));
			}
			if (v)
			{
				text = (text.Contains('U') ? text.Replace('U', 'D') : text.Replace('D', 'U'));
			}
			array[i] = text;
		}
		return array;
	}

	private bool CheckCode(string[] code)
	{
		if (currentInputs.Count < code.Length)
		{
			return false;
		}
		for (int i = 0; i < code.Length; i++)
		{
			if (!currentInputs[i].Equals(code[i]))
			{
				return false;
			}
		}
		return true;
	}

	private void CheckIfAllActivated(bool skipActivateRoutine = false)
	{
		if (!enabled)
		{
			return;
		}
		bool flag = true;
		foreach (Torch torch in torches)
		{
			if (!torch.Activated)
			{
				flag = false;
			}
		}
		if (flag)
		{
			Activate(skipActivateRoutine);
		}
	}

	public void Activate(bool skipActivateRoutine)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		enabled = false;
		if (skipActivateRoutine)
		{
			base.Scene.Add(new HeartGem(Position + new Vector2(0f, -52f)));
		}
		else
		{
			Add(new Coroutine(ActivateRoutine()));
		}
	}

	private IEnumerator ActivateRoutine()
	{
		yield return 0.533f;
		Audio.Play("event:/game/06_reflection/supersecret_heartappear");
		Entity dummy = new Entity(Position + new Vector2(0f, -52f))
		{
			Depth = 1
		};
		base.Scene.Add(dummy);
		Image white = new Image(GFX.Game["collectables/heartgem/white00"]);
		white.CenterOrigin();
		white.Scale = Vector2.Zero;
		dummy.Add(white);
		BloomPoint glow = new BloomPoint(0f, 16f);
		dummy.Add(glow);
		List<Entity> absorbs = new List<Entity>();
		for (int i = 0; i < 20; i++)
		{
			AbsorbOrb absorbOrb = new AbsorbOrb(Position + new Vector2(0f, -20f), dummy);
			base.Scene.Add(absorbOrb);
			absorbs.Add(absorbOrb);
			yield return null;
		}
		yield return 0.8f;
		float duration = 0.6f;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / duration)
		{
			white.Scale = Vector2.One * p;
			glow.Alpha = p;
			(base.Scene as Level).Shake();
			yield return null;
		}
		foreach (Entity item in absorbs)
		{
			item.RemoveSelf();
		}
		(base.Scene as Level).Flash(Color.White);
		base.Scene.Remove(dummy);
		base.Scene.Add(new HeartGem(Position + new Vector2(0f, -52f)));
	}

	public override void Update()
	{
		if (dashListener != null && !enabled)
		{
			Remove(dashListener);
			dashListener = null;
		}
		base.Update();
	}
}
