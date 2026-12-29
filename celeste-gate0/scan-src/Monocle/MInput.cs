using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;

namespace Monocle;

public static class MInput
{
	public class KeyboardData
	{
		public KeyboardState PreviousState;

		public KeyboardState CurrentState;

		internal KeyboardData()
		{
		}

		internal void Update()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = Microsoft.Xna.Framework.Input.Keyboard.GetState();
		}

		internal void Sample()
		{
			CurrentState = Microsoft.Xna.Framework.Input.Keyboard.GetState();
		}

		internal void UpdateNull()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = default(KeyboardState);
		}

		public bool HasAnyInput()
		{
			// Port (PSP): was GetPressedKeys().Length != 0, which allocated a Keys[] per call.
			return CurrentState.IsAnyKeyDown();
		}

		public bool Check(Keys key)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			if ((int)key != 0)
			{
				return CurrentState.IsKeyDown(key);
			}
			return false;
		}

		public bool Pressed(Keys key)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			if ((int)key != 0 && CurrentState.IsKeyDown(key))
			{
				return !PreviousState.IsKeyDown(key);
			}
			return false;
		}

		public bool Released(Keys key)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			if ((int)key != 0 && !CurrentState.IsKeyDown(key))
			{
				return PreviousState.IsKeyDown(key);
			}
			return false;
		}

		public bool Check(Keys keyA, Keys keyB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Check(keyA))
			{
				return Check(keyB);
			}
			return true;
		}

		public bool Pressed(Keys keyA, Keys keyB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Pressed(keyA))
			{
				return Pressed(keyB);
			}
			return true;
		}

		public bool Released(Keys keyA, Keys keyB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Released(keyA))
			{
				return Released(keyB);
			}
			return true;
		}

		public bool Check(Keys keyA, Keys keyB, Keys keyC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Check(keyA) && !Check(keyB))
			{
				return Check(keyC);
			}
			return true;
		}

		public bool Pressed(Keys keyA, Keys keyB, Keys keyC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Pressed(keyA) && !Pressed(keyB))
			{
				return Pressed(keyC);
			}
			return true;
		}

		public bool Released(Keys keyA, Keys keyB, Keys keyC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Released(keyA) && !Released(keyB))
			{
				return Released(keyC);
			}
			return true;
		}

		public int AxisCheck(Keys negative, Keys positive)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (Check(negative))
			{
				if (Check(positive))
				{
					return 0;
				}
				return -1;
			}
			if (Check(positive))
			{
				return 1;
			}
			return 0;
		}

		public int AxisCheck(Keys negative, Keys positive, int both)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (Check(negative))
			{
				if (Check(positive))
				{
					return both;
				}
				return -1;
			}
			if (Check(positive))
			{
				return 1;
			}
			return 0;
		}
	}

	public class MouseData
	{
		public MouseState PreviousState;

		public MouseState CurrentState;

		public bool CheckLeftButton => (int)CurrentState.LeftButton == 1;

		public bool CheckRightButton => (int)CurrentState.RightButton == 1;

		public bool CheckMiddleButton => (int)CurrentState.MiddleButton == 1;

		public bool PressedLeftButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000c: Invalid comparison between Unknown and I4
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Invalid comparison between Unknown and I4
				if ((int)CurrentState.LeftButton == 1)
				{
					return (int)PreviousState.LeftButton == 0;
				}
				return false;
			}
		}

		public bool PressedRightButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000c: Invalid comparison between Unknown and I4
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Invalid comparison between Unknown and I4
				if ((int)CurrentState.RightButton == 1)
				{
					return (int)PreviousState.RightButton == 0;
				}
				return false;
			}
		}

		public bool PressedMiddleButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000c: Invalid comparison between Unknown and I4
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Invalid comparison between Unknown and I4
				if ((int)CurrentState.MiddleButton == 1)
				{
					return (int)PreviousState.MiddleButton == 0;
				}
				return false;
			}
		}

		public bool ReleasedLeftButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_0013: Unknown result type (might be due to invalid IL or missing references)
				//IL_0019: Invalid comparison between Unknown and I4
				if ((int)CurrentState.LeftButton == 0)
				{
					return (int)PreviousState.LeftButton == 1;
				}
				return false;
			}
		}

		public bool ReleasedRightButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_0013: Unknown result type (might be due to invalid IL or missing references)
				//IL_0019: Invalid comparison between Unknown and I4
				if ((int)CurrentState.RightButton == 0)
				{
					return (int)PreviousState.RightButton == 1;
				}
				return false;
			}
		}

		public bool ReleasedMiddleButton
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_0013: Unknown result type (might be due to invalid IL or missing references)
				//IL_0019: Invalid comparison between Unknown and I4
				if ((int)CurrentState.MiddleButton == 0)
				{
					return (int)PreviousState.MiddleButton == 1;
				}
				return false;
			}
		}

		public int Wheel => CurrentState.ScrollWheelValue;

		public int WheelDelta => CurrentState.ScrollWheelValue - PreviousState.ScrollWheelValue;

		public bool WasMoved
		{
			get
			{
				if (CurrentState.X == PreviousState.X)
				{
					return CurrentState.Y != PreviousState.Y;
				}
				return true;
			}
		}

		public float X
		{
			get
			{
				//IL_0001: Unknown result type (might be due to invalid IL or missing references)
				return Position.X;
			}
			set
			{
				//IL_0003: Unknown result type (might be due to invalid IL or missing references)
				//IL_000d: Unknown result type (might be due to invalid IL or missing references)
				Position = new Vector2(value, Position.Y);
			}
		}

		public float Y
		{
			get
			{
				//IL_0001: Unknown result type (might be due to invalid IL or missing references)
				return Position.Y;
			}
			set
			{
				//IL_0002: Unknown result type (might be due to invalid IL or missing references)
				//IL_000d: Unknown result type (might be due to invalid IL or missing references)
				Position = new Vector2(Position.X, value);
			}
		}

		public Vector2 Position
		{
			get
			{
				//IL_0018: Unknown result type (might be due to invalid IL or missing references)
				//IL_001d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0022: Unknown result type (might be due to invalid IL or missing references)
				//IL_0027: Unknown result type (might be due to invalid IL or missing references)
				return Vector2.Transform(new Vector2((float)CurrentState.X, (float)CurrentState.Y), Matrix.Invert(Engine.ScreenMatrix));
			}
			set
			{
				//IL_0000: Unknown result type (might be due to invalid IL or missing references)
				//IL_0001: Unknown result type (might be due to invalid IL or missing references)
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0019: Unknown result type (might be due to invalid IL or missing references)
				Vector2 val = Vector2.Transform(value, Engine.ScreenMatrix);
				Microsoft.Xna.Framework.Input.Mouse.SetPosition((int)Math.Round(val.X), (int)Math.Round(val.Y));
			}
		}

		internal MouseData()
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = default(MouseState);
			CurrentState = default(MouseState);
		}

		internal void Update()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = Microsoft.Xna.Framework.Input.Mouse.GetState();
		}

		internal void Sample()
		{
			CurrentState = Microsoft.Xna.Framework.Input.Mouse.GetState();
		}

		internal void UpdateNull()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = default(MouseState);
		}
	}

	public class GamePadData
	{
		public readonly PlayerIndex PlayerIndex;

		public GamePadState PreviousState;

		public GamePadState CurrentState;

		public bool Attached;

		public bool HadInputThisFrame;

		private float rumbleStrength;

		private float rumbleTime;

		public int DPadHorizontal
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Right != 1)
				{
					dPad = CurrentState.DPad;
					if ((int)dPad.Left != 1)
					{
						return 0;
					}
					return -1;
				}
				return 1;
			}
		}

		public int DPadVertical
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Down != 1)
				{
					dPad = CurrentState.DPad;
					if ((int)dPad.Up != 1)
					{
						return 0;
					}
					return -1;
				}
				return 1;
			}
		}

		public Vector2 DPad => new Vector2((float)DPadHorizontal, (float)DPadVertical);

		public bool DPadLeftCheck
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				return (int)dPad.Left == 1;
			}
		}

		public bool DPadLeftPressed
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Left == 1)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Left == 0;
				}
				return false;
			}
		}

		public bool DPadLeftReleased
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_001b: Unknown result type (might be due to invalid IL or missing references)
				//IL_0020: Unknown result type (might be due to invalid IL or missing references)
				//IL_0023: Unknown result type (might be due to invalid IL or missing references)
				//IL_0029: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Left == 0)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Left == 1;
				}
				return false;
			}
		}

		public bool DPadRightCheck
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				return (int)dPad.Right == 1;
			}
		}

		public bool DPadRightPressed
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Right == 1)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Right == 0;
				}
				return false;
			}
		}

		public bool DPadRightReleased
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_001b: Unknown result type (might be due to invalid IL or missing references)
				//IL_0020: Unknown result type (might be due to invalid IL or missing references)
				//IL_0023: Unknown result type (might be due to invalid IL or missing references)
				//IL_0029: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Right == 0)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Right == 1;
				}
				return false;
			}
		}

		public bool DPadUpCheck
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				return (int)dPad.Up == 1;
			}
		}

		public bool DPadUpPressed
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Up == 1)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Up == 0;
				}
				return false;
			}
		}

		public bool DPadUpReleased
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_001b: Unknown result type (might be due to invalid IL or missing references)
				//IL_0020: Unknown result type (might be due to invalid IL or missing references)
				//IL_0023: Unknown result type (might be due to invalid IL or missing references)
				//IL_0029: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Up == 0)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Up == 1;
				}
				return false;
			}
		}

		public bool DPadDownCheck
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				return (int)dPad.Down == 1;
			}
		}

		public bool DPadDownPressed
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Invalid comparison between Unknown and I4
				//IL_001c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0021: Unknown result type (might be due to invalid IL or missing references)
				//IL_0024: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Down == 1)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Down == 0;
				}
				return false;
			}
		}

		public bool DPadDownReleased
		{
			get
			{
				//IL_0006: Unknown result type (might be due to invalid IL or missing references)
				//IL_000b: Unknown result type (might be due to invalid IL or missing references)
				//IL_000e: Unknown result type (might be due to invalid IL or missing references)
				//IL_001b: Unknown result type (might be due to invalid IL or missing references)
				//IL_0020: Unknown result type (might be due to invalid IL or missing references)
				//IL_0023: Unknown result type (might be due to invalid IL or missing references)
				//IL_0029: Invalid comparison between Unknown and I4
				GamePadDPad dPad = CurrentState.DPad;
				if ((int)dPad.Down == 0)
				{
					dPad = PreviousState.DPad;
					return (int)dPad.Down == 1;
				}
				return false;
			}
		}

		internal GamePadData(int playerIndex)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			PlayerIndex = (PlayerIndex)Calc.Clamp(playerIndex, 0, 3);
		}

		public bool HasAnyInput()
		{
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_002d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_004c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0065: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_009b: Unknown result type (might be due to invalid IL or missing references)
			//IL_009e: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
			if (!PreviousState.IsConnected && CurrentState.IsConnected)
			{
				return true;
			}
			if (PreviousState.Buttons != CurrentState.Buttons)
			{
				return true;
			}
			if (PreviousState.DPad != CurrentState.DPad)
			{
				return true;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			if (!(triggers.Left > 0.01f))
			{
				triggers = CurrentState.Triggers;
				if (!(triggers.Right > 0.01f))
				{
					GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
					Vector2 val = thumbSticks.Left;
					if (!(val.Length() > 0.01f))
					{
						thumbSticks = CurrentState.ThumbSticks;
						val = thumbSticks.Right;
						if (!(val.Length() > 0.01f))
						{
							return false;
						}
					}
					return true;
				}
			}
			return true;
		}

		public void Update()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_0076: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = GamePad.GetState(PlayerIndex);
			if (!Attached && CurrentState.IsConnected)
			{
				IsControllerFocused = true;
			}
			Attached = CurrentState.IsConnected;
			if (rumbleTime > 0f)
			{
				rumbleTime -= Engine.DeltaTime;
				if (rumbleTime <= 0f)
				{
					GamePad.SetVibration(PlayerIndex, 0f, 0f);
				}
			}
		}

		public void Sample()
		{
			CurrentState = GamePad.GetState(PlayerIndex);
			if (!Attached && CurrentState.IsConnected)
			{
				IsControllerFocused = true;
			}
			Attached = CurrentState.IsConnected;
			if (rumbleTime > 0f)
			{
				rumbleTime -= Engine.DeltaTime;
				if (rumbleTime <= 0f)
				{
					GamePad.SetVibration(PlayerIndex, 0f, 0f);
				}
			}
		}

		public void UpdateNull()
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0051: Unknown result type (might be due to invalid IL or missing references)
			PreviousState = CurrentState;
			CurrentState = default(GamePadState);
			GamePadState state = GamePad.GetState(PlayerIndex);
			Attached = state.IsConnected;
			if (rumbleTime > 0f)
			{
				rumbleTime -= Engine.DeltaTime;
			}
			GamePad.SetVibration(PlayerIndex, 0f, 0f);
		}

		public void Rumble(float strength, float time)
		{
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			if (rumbleTime <= 0f || strength > rumbleStrength || (strength == rumbleStrength && time > rumbleTime))
			{
				GamePad.SetVibration(PlayerIndex, strength, strength);
				rumbleStrength = strength;
				rumbleTime = time;
			}
		}

		public void StopRumble()
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			GamePad.SetVibration(PlayerIndex, 0f, 0f);
			rumbleTime = 0f;
		}

		public bool Check(Buttons button)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			return CurrentState.IsButtonDown(button);
		}

		public bool Pressed(Buttons button)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			if (CurrentState.IsButtonDown(button))
			{
				return PreviousState.IsButtonUp(button);
			}
			return false;
		}

		public bool Released(Buttons button)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			if (CurrentState.IsButtonUp(button))
			{
				return PreviousState.IsButtonDown(button);
			}
			return false;
		}

		public bool Check(Buttons buttonA, Buttons buttonB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Check(buttonA))
			{
				return Check(buttonB);
			}
			return true;
		}

		public bool Pressed(Buttons buttonA, Buttons buttonB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Pressed(buttonA))
			{
				return Pressed(buttonB);
			}
			return true;
		}

		public bool Released(Buttons buttonA, Buttons buttonB)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			if (!Released(buttonA))
			{
				return Released(buttonB);
			}
			return true;
		}

		public bool Check(Buttons buttonA, Buttons buttonB, Buttons buttonC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Check(buttonA) && !Check(buttonB))
			{
				return Check(buttonC);
			}
			return true;
		}

		public bool Pressed(Buttons buttonA, Buttons buttonB, Buttons buttonC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Pressed(buttonA) && !Pressed(buttonB))
			{
				return Check(buttonC);
			}
			return true;
		}

		public bool Released(Buttons buttonA, Buttons buttonB, Buttons buttonC)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (!Released(buttonA) && !Released(buttonB))
			{
				return Check(buttonC);
			}
			return true;
		}

		public Vector2 GetLeftStick()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			Vector2 left = thumbSticks.Left;
			left.Y = 0f - left.Y;
			return left;
		}

		public Vector2 GetLeftStick(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			Vector2 val = thumbSticks.Left;
			if (val.LengthSquared() < deadzone * deadzone)
			{
				val = Vector2.Zero;
			}
			else
			{
				val.Y = 0f - val.Y;
			}
			return val;
		}

		public Vector2 GetRightStick()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			Vector2 right = thumbSticks.Right;
			right.Y = 0f - right.Y;
			return right;
		}

		public Vector2 GetRightStick(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			Vector2 val = thumbSticks.Right;
			if (val.LengthSquared() < deadzone * deadzone)
			{
				val = Vector2.Zero;
			}
			else
			{
				val.Y = 0f - val.Y;
			}
			return val;
		}

		public bool LeftStickLeftCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Left.X <= 0f - deadzone;
		}

		public bool LeftStickLeftPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.X <= 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.X > 0f - deadzone;
			}
			return false;
		}

		public bool LeftStickLeftReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.X > 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.X <= 0f - deadzone;
			}
			return false;
		}

		public bool LeftStickRightCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Left.X >= deadzone;
		}

		public bool LeftStickRightPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.X >= deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.X < deadzone;
			}
			return false;
		}

		public bool LeftStickRightReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.X < deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.X >= deadzone;
			}
			return false;
		}

		public bool LeftStickDownCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Left.Y <= 0f - deadzone;
		}

		public bool LeftStickDownPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.Y <= 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.Y > 0f - deadzone;
			}
			return false;
		}

		public bool LeftStickDownReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.Y > 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.Y <= 0f - deadzone;
			}
			return false;
		}

		public bool LeftStickUpCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Left.Y >= deadzone;
		}

		public bool LeftStickUpPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.Y >= deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.Y < deadzone;
			}
			return false;
		}

		public bool LeftStickUpReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Left.Y < deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Left.Y >= deadzone;
			}
			return false;
		}

		public float LeftStickHorizontal(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			float x = thumbSticks.Left.X;
			if (Math.Abs(x) < deadzone)
			{
				return 0f;
			}
			return x;
		}

		public float LeftStickVertical(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			float y = thumbSticks.Left.Y;
			if (Math.Abs(y) < deadzone)
			{
				return 0f;
			}
			return 0f - y;
		}

		public bool RightStickLeftCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Right.X <= 0f - deadzone;
		}

		public bool RightStickLeftPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.X <= 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.X > 0f - deadzone;
			}
			return false;
		}

		public bool RightStickLeftReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.X > 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.X <= 0f - deadzone;
			}
			return false;
		}

		public bool RightStickRightCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Right.X >= deadzone;
		}

		public bool RightStickRightPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.X >= deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.X < deadzone;
			}
			return false;
		}

		public bool RightStickRightReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.X < deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.X >= deadzone;
			}
			return false;
		}

		public bool RightStickDownCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Right.Y <= 0f - deadzone;
		}

		public bool RightStickDownPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.Y <= 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.Y > 0f - deadzone;
			}
			return false;
		}

		public bool RightStickDownReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.Y > 0f - deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.Y <= 0f - deadzone;
			}
			return false;
		}

		public bool RightStickUpCheck(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			return thumbSticks.Right.Y >= deadzone;
		}

		public bool RightStickUpPressed(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.Y >= deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.Y < deadzone;
			}
			return false;
		}

		public bool RightStickUpReleased(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			if (thumbSticks.Right.Y < deadzone)
			{
				thumbSticks = PreviousState.ThumbSticks;
				return thumbSticks.Right.Y >= deadzone;
			}
			return false;
		}

		public float RightStickHorizontal(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			float x = thumbSticks.Right.X;
			if (Math.Abs(x) < deadzone)
			{
				return 0f;
			}
			return x;
		}

		public float RightStickVertical(float deadzone)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			GamePadThumbSticks thumbSticks = CurrentState.ThumbSticks;
			float y = thumbSticks.Right.Y;
			if (Math.Abs(y) < deadzone)
			{
				return 0f;
			}
			return 0f - y;
		}

		public bool LeftTriggerCheck(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			return triggers.Left >= threshold;
		}

		public bool LeftTriggerPressed(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			if (triggers.Left >= threshold)
			{
				triggers = PreviousState.Triggers;
				return triggers.Left < threshold;
			}
			return false;
		}

		public bool LeftTriggerReleased(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			if (triggers.Left < threshold)
			{
				triggers = PreviousState.Triggers;
				return triggers.Left >= threshold;
			}
			return false;
		}

		public bool RightTriggerCheck(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			return triggers.Right >= threshold;
		}

		public bool RightTriggerPressed(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			if (triggers.Right >= threshold)
			{
				triggers = PreviousState.Triggers;
				return triggers.Right < threshold;
			}
			return false;
		}

		public bool RightTriggerReleased(float threshold)
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return false;
			}
			GamePadTriggers triggers = CurrentState.Triggers;
			if (triggers.Right < threshold)
			{
				triggers = PreviousState.Triggers;
				return triggers.Right >= threshold;
			}
			return false;
		}

		public float Axis(Buttons button, float threshold)
		{
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Invalid comparison between Unknown and I4
			//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a9: Invalid comparison between Unknown and I4
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Invalid comparison between Unknown and I4
			//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
			//IL_0105: Invalid comparison between Unknown and I4
			//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b1: Invalid comparison between Unknown and I4
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_0058: Invalid comparison between Unknown and I4
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Invalid comparison between Unknown and I4
			//IL_012d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0133: Invalid comparison between Unknown and I4
			//IL_0107: Unknown result type (might be due to invalid IL or missing references)
			//IL_010d: Invalid comparison between Unknown and I4
			//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00df: Invalid comparison between Unknown and I4
			//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b9: Invalid comparison between Unknown and I4
			//IL_007d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0083: Invalid comparison between Unknown and I4
			//IL_005a: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Invalid comparison between Unknown and I4
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_0038: Invalid comparison between Unknown and I4
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Invalid comparison between Unknown and I4
			//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
			//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
			//IL_01cd: Unknown result type (might be due to invalid IL or missing references)
			//IL_0138: Unknown result type (might be due to invalid IL or missing references)
			//IL_013e: Invalid comparison between Unknown and I4
			//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
			//IL_02e1: Unknown result type (might be due to invalid IL or missing references)
			//IL_02e4: Unknown result type (might be due to invalid IL or missing references)
			//IL_0112: Unknown result type (might be due to invalid IL or missing references)
			//IL_0118: Invalid comparison between Unknown and I4
			//IL_016b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0170: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ea: Invalid comparison between Unknown and I4
			//IL_0154: Unknown result type (might be due to invalid IL or missing references)
			//IL_00be: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c4: Invalid comparison between Unknown and I4
			//IL_0088: Unknown result type (might be due to invalid IL or missing references)
			//IL_008e: Invalid comparison between Unknown and I4
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Invalid comparison between Unknown and I4
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Invalid comparison between Unknown and I4
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Invalid comparison between Unknown and I4
			//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
			//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
			//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
			//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
			//IL_0201: Unknown result type (might be due to invalid IL or missing references)
			//IL_0204: Unknown result type (might be due to invalid IL or missing references)
			//IL_0143: Unknown result type (might be due to invalid IL or missing references)
			//IL_0149: Invalid comparison between Unknown and I4
			//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
			//IL_0300: Unknown result type (might be due to invalid IL or missing references)
			//IL_0303: Unknown result type (might be due to invalid IL or missing references)
			//IL_0315: Unknown result type (might be due to invalid IL or missing references)
			//IL_031a: Unknown result type (might be due to invalid IL or missing references)
			//IL_031d: Unknown result type (might be due to invalid IL or missing references)
			//IL_011d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0123: Invalid comparison between Unknown and I4
			//IL_0184: Unknown result type (might be due to invalid IL or missing references)
			//IL_0189: Unknown result type (might be due to invalid IL or missing references)
			//IL_0198: Unknown result type (might be due to invalid IL or missing references)
			//IL_019d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f5: Invalid comparison between Unknown and I4
			//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cf: Invalid comparison between Unknown and I4
			//IL_0093: Unknown result type (might be due to invalid IL or missing references)
			//IL_0099: Invalid comparison between Unknown and I4
			//IL_006d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Invalid comparison between Unknown and I4
			//IL_0045: Unknown result type (might be due to invalid IL or missing references)
			//IL_0048: Invalid comparison between Unknown and I4
			//IL_021b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0220: Unknown result type (might be due to invalid IL or missing references)
			//IL_0223: Unknown result type (might be due to invalid IL or missing references)
			//IL_0235: Unknown result type (might be due to invalid IL or missing references)
			//IL_023a: Unknown result type (might be due to invalid IL or missing references)
			//IL_023d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0330: Unknown result type (might be due to invalid IL or missing references)
			//IL_0335: Unknown result type (might be due to invalid IL or missing references)
			//IL_0338: Unknown result type (might be due to invalid IL or missing references)
			//IL_0349: Unknown result type (might be due to invalid IL or missing references)
			//IL_034e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0351: Unknown result type (might be due to invalid IL or missing references)
			//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
			//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
			//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
			//IL_02ad: Unknown result type (might be due to invalid IL or missing references)
			//IL_026c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0271: Unknown result type (might be due to invalid IL or missing references)
			//IL_0274: Unknown result type (might be due to invalid IL or missing references)
			//IL_0253: Unknown result type (might be due to invalid IL or missing references)
			//IL_0258: Unknown result type (might be due to invalid IL or missing references)
			//IL_025b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0365: Unknown result type (might be due to invalid IL or missing references)
			//IL_036a: Unknown result type (might be due to invalid IL or missing references)
			//IL_036d: Unknown result type (might be due to invalid IL or missing references)
			//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
			//IL_02c8: Unknown result type (might be due to invalid IL or missing references)
			//IL_02cb: Unknown result type (might be due to invalid IL or missing references)
			//IL_028b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0290: Unknown result type (might be due to invalid IL or missing references)
			//IL_0293: Unknown result type (might be due to invalid IL or missing references)
			if (Disabled)
			{
				return 0f;
			}
			GamePadThumbSticks thumbSticks;
			if ((int)button <= 8192)
			{
				if ((int)button <= 32)
				{
					if ((int)button <= 4)
					{
						if ((int)button - 1 <= 1 || (int)button == 4)
						{
							goto IL_0153;
						}
					}
					else if ((int)button == 8 || (int)button == 16 || (int)button == 32)
					{
						goto IL_0153;
					}
				}
				else if ((int)button <= 256)
				{
					if ((int)button == 64 || (int)button == 128 || (int)button == 256)
					{
						goto IL_0153;
					}
				}
				else if ((int)button == 512 || (int)button == 4096 || (int)button == 8192)
				{
					goto IL_0153;
				}
			}
			else if ((int)button <= 16777216)
			{
				GamePadTriggers triggers;
				if ((int)button <= 2097152)
				{
					if ((int)button == 16384 || (int)button == 32768)
					{
						goto IL_0153;
					}
					if ((int)button == 2097152)
					{
						thumbSticks = CurrentState.ThumbSticks;
						if (thumbSticks.Left.X <= 0f - threshold)
						{
							thumbSticks = CurrentState.ThumbSticks;
							return 0f - thumbSticks.Left.X;
						}
					}
				}
				else if ((int)button != 4194304)
				{
					if ((int)button != 8388608)
					{
						if ((int)button == 16777216)
						{
							thumbSticks = CurrentState.ThumbSticks;
							if (thumbSticks.Right.Y >= threshold)
							{
								thumbSticks = CurrentState.ThumbSticks;
								return thumbSticks.Right.Y;
							}
						}
					}
					else
					{
						triggers = CurrentState.Triggers;
						if (triggers.Left >= threshold)
						{
							triggers = CurrentState.Triggers;
							return triggers.Left;
						}
					}
				}
				else
				{
					triggers = CurrentState.Triggers;
					if (triggers.Right >= threshold)
					{
						triggers = CurrentState.Triggers;
						return triggers.Right;
					}
				}
			}
			else if ((int)button <= 134217728)
			{
				if ((int)button != 33554432)
				{
					if ((int)button != 67108864)
					{
						if ((int)button == 134217728)
						{
							thumbSticks = CurrentState.ThumbSticks;
							if (thumbSticks.Right.X <= 0f - threshold)
							{
								thumbSticks = CurrentState.ThumbSticks;
								return 0f - thumbSticks.Right.X;
							}
						}
					}
					else
					{
						thumbSticks = CurrentState.ThumbSticks;
						if (thumbSticks.Right.X >= threshold)
						{
							thumbSticks = CurrentState.ThumbSticks;
							return thumbSticks.Right.X;
						}
					}
				}
				else
				{
					thumbSticks = CurrentState.ThumbSticks;
					if (thumbSticks.Right.Y <= 0f - threshold)
					{
						thumbSticks = CurrentState.ThumbSticks;
						return 0f - thumbSticks.Right.Y;
					}
				}
			}
			else if ((int)button != 268435456)
			{
				if ((int)button != 536870912)
				{
					if ((int)button == 1073741824)
					{
						thumbSticks = CurrentState.ThumbSticks;
						if (thumbSticks.Left.X >= threshold)
						{
							thumbSticks = CurrentState.ThumbSticks;
							return thumbSticks.Left.X;
						}
					}
				}
				else
				{
					thumbSticks = CurrentState.ThumbSticks;
					if (thumbSticks.Left.Y <= 0f - threshold)
					{
						thumbSticks = CurrentState.ThumbSticks;
						return 0f - thumbSticks.Left.Y;
					}
				}
			}
			else
			{
				thumbSticks = CurrentState.ThumbSticks;
				if (thumbSticks.Left.Y >= threshold)
				{
					thumbSticks = CurrentState.ThumbSticks;
					return thumbSticks.Left.Y;
				}
			}
			goto IL_0379;
			IL_0153:
			if (Check(button))
			{
				return 1f;
			}
			goto IL_0379;
			IL_0379:
			return 0f;
		}

		public bool Check(Buttons button, float threshold)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_000f: Invalid comparison between Unknown and I4
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Invalid comparison between Unknown and I4
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Invalid comparison between Unknown and I4
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f8: Invalid comparison between Unknown and I4
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ad: Invalid comparison between Unknown and I4
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Invalid comparison between Unknown and I4
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Invalid comparison between Unknown and I4
			//IL_0120: Unknown result type (might be due to invalid IL or missing references)
			//IL_0126: Invalid comparison between Unknown and I4
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0100: Invalid comparison between Unknown and I4
			//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d8: Invalid comparison between Unknown and I4
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Invalid comparison between Unknown and I4
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Invalid comparison between Unknown and I4
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Invalid comparison between Unknown and I4
			//IL_0032: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Invalid comparison between Unknown and I4
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Invalid comparison between Unknown and I4
			//IL_0128: Unknown result type (might be due to invalid IL or missing references)
			//IL_012e: Invalid comparison between Unknown and I4
			//IL_0105: Unknown result type (might be due to invalid IL or missing references)
			//IL_010b: Invalid comparison between Unknown and I4
			//IL_00da: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Invalid comparison between Unknown and I4
			//IL_013b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Invalid comparison between Unknown and I4
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_008a: Invalid comparison between Unknown and I4
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Invalid comparison between Unknown and I4
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Invalid comparison between Unknown and I4
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Invalid comparison between Unknown and I4
			//IL_0130: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Invalid comparison between Unknown and I4
			//IL_0110: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Invalid comparison between Unknown and I4
			//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e8: Invalid comparison between Unknown and I4
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c8: Invalid comparison between Unknown and I4
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0095: Invalid comparison between Unknown and I4
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Invalid comparison between Unknown and I4
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Invalid comparison between Unknown and I4
			if (Disabled)
			{
				return false;
			}
			if ((int)button <= 8192)
			{
				if ((int)button <= 32)
				{
					if ((int)button <= 4)
					{
						if ((int)button - 1 <= 1 || (int)button == 4)
						{
							goto IL_013a;
						}
					}
					else if ((int)button == 8 || (int)button == 16 || (int)button == 32)
					{
						goto IL_013a;
					}
				}
				else if ((int)button <= 256)
				{
					if ((int)button == 64 || (int)button == 128 || (int)button == 256)
					{
						goto IL_013a;
					}
				}
				else if ((int)button == 512 || (int)button == 4096 || (int)button == 8192)
				{
					goto IL_013a;
				}
			}
			else if ((int)button <= 16777216)
			{
				if ((int)button <= 2097152)
				{
					if ((int)button == 16384 || (int)button == 32768)
					{
						goto IL_013a;
					}
					if ((int)button == 2097152 && LeftStickLeftCheck(threshold))
					{
						return true;
					}
				}
				else if ((int)button != 4194304)
				{
					if ((int)button != 8388608)
					{
						if ((int)button == 16777216 && RightStickUpCheck(threshold))
						{
							return true;
						}
					}
					else if (LeftTriggerCheck(threshold))
					{
						return true;
					}
				}
				else if (RightTriggerCheck(threshold))
				{
					return true;
				}
			}
			else if ((int)button <= 134217728)
			{
				if ((int)button != 33554432)
				{
					if ((int)button != 67108864)
					{
						if ((int)button == 134217728 && RightStickLeftCheck(threshold))
						{
							return true;
						}
					}
					else if (RightStickRightCheck(threshold))
					{
						return true;
					}
				}
				else if (RightStickDownCheck(threshold))
				{
					return true;
				}
			}
			else if ((int)button != 268435456)
			{
				if ((int)button != 536870912)
				{
					if ((int)button == 1073741824 && LeftStickRightCheck(threshold))
					{
						return true;
					}
				}
				else if (LeftStickDownCheck(threshold))
				{
					return true;
				}
			}
			else if (LeftStickUpCheck(threshold))
			{
				return true;
			}
			goto IL_01b3;
			IL_013a:
			if (Check(button))
			{
				return true;
			}
			goto IL_01b3;
			IL_01b3:
			return false;
		}

		public bool Pressed(Buttons button, float threshold)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_000f: Invalid comparison between Unknown and I4
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Invalid comparison between Unknown and I4
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Invalid comparison between Unknown and I4
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f8: Invalid comparison between Unknown and I4
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ad: Invalid comparison between Unknown and I4
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Invalid comparison between Unknown and I4
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Invalid comparison between Unknown and I4
			//IL_0120: Unknown result type (might be due to invalid IL or missing references)
			//IL_0126: Invalid comparison between Unknown and I4
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0100: Invalid comparison between Unknown and I4
			//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d8: Invalid comparison between Unknown and I4
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Invalid comparison between Unknown and I4
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Invalid comparison between Unknown and I4
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Invalid comparison between Unknown and I4
			//IL_0032: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Invalid comparison between Unknown and I4
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Invalid comparison between Unknown and I4
			//IL_0128: Unknown result type (might be due to invalid IL or missing references)
			//IL_012e: Invalid comparison between Unknown and I4
			//IL_0105: Unknown result type (might be due to invalid IL or missing references)
			//IL_010b: Invalid comparison between Unknown and I4
			//IL_00da: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Invalid comparison between Unknown and I4
			//IL_013b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Invalid comparison between Unknown and I4
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_008a: Invalid comparison between Unknown and I4
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Invalid comparison between Unknown and I4
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Invalid comparison between Unknown and I4
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Invalid comparison between Unknown and I4
			//IL_0130: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Invalid comparison between Unknown and I4
			//IL_0110: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Invalid comparison between Unknown and I4
			//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e8: Invalid comparison between Unknown and I4
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c8: Invalid comparison between Unknown and I4
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0095: Invalid comparison between Unknown and I4
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Invalid comparison between Unknown and I4
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Invalid comparison between Unknown and I4
			if (Disabled)
			{
				return false;
			}
			if ((int)button <= 8192)
			{
				if ((int)button <= 32)
				{
					if ((int)button <= 4)
					{
						if ((int)button - 1 <= 1 || (int)button == 4)
						{
							goto IL_013a;
						}
					}
					else if ((int)button == 8 || (int)button == 16 || (int)button == 32)
					{
						goto IL_013a;
					}
				}
				else if ((int)button <= 256)
				{
					if ((int)button == 64 || (int)button == 128 || (int)button == 256)
					{
						goto IL_013a;
					}
				}
				else if ((int)button == 512 || (int)button == 4096 || (int)button == 8192)
				{
					goto IL_013a;
				}
			}
			else if ((int)button <= 16777216)
			{
				if ((int)button <= 2097152)
				{
					if ((int)button == 16384 || (int)button == 32768)
					{
						goto IL_013a;
					}
					if ((int)button == 2097152 && LeftStickLeftPressed(threshold))
					{
						return true;
					}
				}
				else if ((int)button != 4194304)
				{
					if ((int)button != 8388608)
					{
						if ((int)button == 16777216 && RightStickUpPressed(threshold))
						{
							return true;
						}
					}
					else if (LeftTriggerPressed(threshold))
					{
						return true;
					}
				}
				else if (RightTriggerPressed(threshold))
				{
					return true;
				}
			}
			else if ((int)button <= 134217728)
			{
				if ((int)button != 33554432)
				{
					if ((int)button != 67108864)
					{
						if ((int)button == 134217728 && RightStickLeftPressed(threshold))
						{
							return true;
						}
					}
					else if (RightStickRightPressed(threshold))
					{
						return true;
					}
				}
				else if (RightStickDownPressed(threshold))
				{
					return true;
				}
			}
			else if ((int)button != 268435456)
			{
				if ((int)button != 536870912)
				{
					if ((int)button == 1073741824 && LeftStickRightPressed(threshold))
					{
						return true;
					}
				}
				else if (LeftStickDownPressed(threshold))
				{
					return true;
				}
			}
			else if (LeftStickUpPressed(threshold))
			{
				return true;
			}
			goto IL_01b3;
			IL_013a:
			if (Pressed(button))
			{
				return true;
			}
			goto IL_01b3;
			IL_01b3:
			return false;
		}

		public bool Released(Buttons button, float threshold)
		{
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_000f: Invalid comparison between Unknown and I4
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Invalid comparison between Unknown and I4
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Invalid comparison between Unknown and I4
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f8: Invalid comparison between Unknown and I4
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ad: Invalid comparison between Unknown and I4
			//IL_004e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Invalid comparison between Unknown and I4
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Invalid comparison between Unknown and I4
			//IL_0120: Unknown result type (might be due to invalid IL or missing references)
			//IL_0126: Invalid comparison between Unknown and I4
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0100: Invalid comparison between Unknown and I4
			//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d8: Invalid comparison between Unknown and I4
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Invalid comparison between Unknown and I4
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Invalid comparison between Unknown and I4
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Invalid comparison between Unknown and I4
			//IL_0032: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Invalid comparison between Unknown and I4
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Invalid comparison between Unknown and I4
			//IL_0128: Unknown result type (might be due to invalid IL or missing references)
			//IL_012e: Invalid comparison between Unknown and I4
			//IL_0105: Unknown result type (might be due to invalid IL or missing references)
			//IL_010b: Invalid comparison between Unknown and I4
			//IL_00da: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e0: Invalid comparison between Unknown and I4
			//IL_013b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Invalid comparison between Unknown and I4
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_008a: Invalid comparison between Unknown and I4
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Invalid comparison between Unknown and I4
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Invalid comparison between Unknown and I4
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Invalid comparison between Unknown and I4
			//IL_0130: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Invalid comparison between Unknown and I4
			//IL_0110: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Invalid comparison between Unknown and I4
			//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e8: Invalid comparison between Unknown and I4
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c8: Invalid comparison between Unknown and I4
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0095: Invalid comparison between Unknown and I4
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Invalid comparison between Unknown and I4
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Invalid comparison between Unknown and I4
			if (Disabled)
			{
				return false;
			}
			if ((int)button <= 8192)
			{
				if ((int)button <= 32)
				{
					if ((int)button <= 4)
					{
						if ((int)button - 1 <= 1 || (int)button == 4)
						{
							goto IL_013a;
						}
					}
					else if ((int)button == 8 || (int)button == 16 || (int)button == 32)
					{
						goto IL_013a;
					}
				}
				else if ((int)button <= 256)
				{
					if ((int)button == 64 || (int)button == 128 || (int)button == 256)
					{
						goto IL_013a;
					}
				}
				else if ((int)button == 512 || (int)button == 4096 || (int)button == 8192)
				{
					goto IL_013a;
				}
			}
			else if ((int)button <= 16777216)
			{
				if ((int)button <= 2097152)
				{
					if ((int)button == 16384 || (int)button == 32768)
					{
						goto IL_013a;
					}
					if ((int)button == 2097152 && LeftStickLeftReleased(threshold))
					{
						return true;
					}
				}
				else if ((int)button != 4194304)
				{
					if ((int)button != 8388608)
					{
						if ((int)button == 16777216 && RightStickUpReleased(threshold))
						{
							return true;
						}
					}
					else if (LeftTriggerReleased(threshold))
					{
						return true;
					}
				}
				else if (RightTriggerReleased(threshold))
				{
					return true;
				}
			}
			else if ((int)button <= 134217728)
			{
				if ((int)button != 33554432)
				{
					if ((int)button != 67108864)
					{
						if ((int)button == 134217728 && RightStickLeftReleased(threshold))
						{
							return true;
						}
					}
					else if (RightStickRightReleased(threshold))
					{
						return true;
					}
				}
				else if (RightStickDownReleased(threshold))
				{
					return true;
				}
			}
			else if ((int)button != 268435456)
			{
				if ((int)button != 536870912)
				{
					if ((int)button == 1073741824 && LeftStickRightReleased(threshold))
					{
						return true;
					}
				}
				else if (LeftStickDownReleased(threshold))
				{
					return true;
				}
			}
			else if (LeftStickUpReleased(threshold))
			{
				return true;
			}
			goto IL_01b3;
			IL_013a:
			if (Released(button))
			{
				return true;
			}
			goto IL_01b3;
			IL_01b3:
			return false;
		}
	}

	internal static List<VirtualInput> VirtualInputs;

	public static bool Active = true;

	public static bool Disabled = false;

	public static bool ControllerHasFocus = false;

	public static bool IsControllerFocused = false;

	public static KeyboardData Keyboard { get; private set; }

	public static MouseData Mouse { get; private set; }

	public static GamePadData[] GamePads { get; private set; }

	internal static void Initialize()
	{
		Keyboard = new KeyboardData();
		Mouse = new MouseData();
		GamePads = new GamePadData[4];
		for (int i = 0; i < 4; i++)
		{
			GamePads[i] = new GamePadData(i);
		}
		VirtualInputs = new List<VirtualInput>();
	}

	internal static void Shutdown()
	{
		GamePadData[] gamePads = GamePads;
		for (int i = 0; i < gamePads.Length; i++)
		{
			gamePads[i].StopRumble();
		}
	}

	// Port (PSP): input is sampled once per presented frame: Sample() reads the hardware
	// (PreviousState = last frame's state), then every fixed update of the frame calls
	// UpdateVirtualInputs() (button buffers/repeats per tick) and AdvancePrevious() at the end
	// so the next tick of the same frame does not see the same press edge again (that had made
	// the pause menu open and close inside one frame, since its OnPause reads Input.Pause.Pressed).
	internal static void Sample()
	{
		if (((Game)Engine.Instance).IsActive && Active)
		{
			if (Engine.Commands.Open)
			{
				Keyboard.UpdateNull();
				Mouse.UpdateNull();
			}
			else
			{
				Keyboard.PreviousState = Keyboard.CurrentState;
				Keyboard.Sample();
				Mouse.PreviousState = Mouse.CurrentState;
				Mouse.Sample();
			}
			bool flag = false;
			bool flag2 = false;
			for (int i = 0; i < 4; i++)
			{
				GamePads[i].PreviousState = GamePads[i].CurrentState;
				GamePads[i].Sample();
				if (GamePads[i].HasAnyInput())
				{
					ControllerHasFocus = true;
					flag = true;
				}
				if (GamePads[i].Attached)
				{
					flag2 = true;
				}
			}
			if (!flag2 || (!flag && Keyboard.HasAnyInput()))
			{
				ControllerHasFocus = false;
			}
		}
		else
		{
			Keyboard.UpdateNull();
			Mouse.UpdateNull();
			for (int j = 0; j < 4; j++)
			{
				GamePads[j].UpdateNull();
			}
		}
	}
	internal static void Update()
	{
		Sample();
		UpdateVirtualInputs();
	}
	public static void AdvancePrevious()
	{
		Keyboard.PreviousState = Keyboard.CurrentState;
		Mouse.PreviousState = Mouse.CurrentState;
		for (int i = 0; i < 4; i++)
		{
			GamePads[i].PreviousState = GamePads[i].CurrentState;
		}
	}

	public static void UpdateNull()
	{
		Keyboard.UpdateNull();
		Mouse.UpdateNull();
		for (int i = 0; i < 4; i++)
		{
			GamePads[i].UpdateNull();
		}
		UpdateVirtualInputs();
	}

	internal static void UpdateVirtualInputs()
	{
		for (int i = 0; i < VirtualInputs.Count; i++)
		{
			VirtualInputs[i].Update();
		}
	}

	public static void RumbleFirst(float strength, float time)
	{
		GamePads[0].Rumble(strength, time);
	}

	public static int Axis(bool negative, bool positive, int bothValue)
	{
		if (negative)
		{
			if (positive)
			{
				return bothValue;
			}
			return -1;
		}
		if (positive)
		{
			return 1;
		}
		return 0;
	}

	public static int Axis(float axisValue, float deadzone)
	{
		if (Math.Abs(axisValue) >= deadzone)
		{
			return Math.Sign(axisValue);
		}
		return 0;
	}

	public static int Axis(bool negative, bool positive, int bothValue, float axisValue, float deadzone)
	{
		int num = Axis(axisValue, deadzone);
		if (num == 0)
		{
			num = Axis(negative, positive, bothValue);
		}
		return num;
	}
}
