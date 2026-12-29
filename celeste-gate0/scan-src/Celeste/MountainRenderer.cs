using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class MountainRenderer : Renderer
{
	public bool ForceNearFog;

	public Action OnEaseEnd;

	public static readonly Vector3 RotateLookAt = new Vector3(0f, 7f, 0f);

	private const float rotateDistance = 15f;

	private const float rotateYPosition = 3f;

	private bool rotateAroundCenter;

	private bool rotateAroundTarget;

	private float rotateAroundTargetDistance;

	private float rotateTimer = (float)Math.PI / 2f;

	private const float DurationDivisor = 3f;

	public MountainCamera UntiltedCamera;

	public MountainModel Model;

	public bool AllowUserRotation = true;

	private Vector2 userOffset;

	private bool inFreeCameraDebugMode;

	private float percent = 1f;

	private float duration = 1f;

	private MountainCamera easeCameraFrom;

	private MountainCamera easeCameraTo;

	private float easeCameraRotationAngleTo;

	private float timer;

	private float door;

	public MountainCamera Camera => Model.Camera;

	public bool Animating { get; private set; }

	public int Area { get; private set; }

	public MountainRenderer()
	{
		Model = new MountainModel();
		GotoRotationMode();
	}

	public void Dispose()
	{
		Model.Dispose();
	}

	public override void Update(Scene scene)
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0716: Unknown result type (might be due to invalid IL or missing references)
		//IL_0726: Unknown result type (might be due to invalid IL or missing references)
		//IL_072b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0730: Unknown result type (might be due to invalid IL or missing references)
		//IL_0735: Unknown result type (might be due to invalid IL or missing references)
		//IL_074d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0752: Unknown result type (might be due to invalid IL or missing references)
		//IL_0757: Unknown result type (might be due to invalid IL or missing references)
		//IL_0759: Unknown result type (might be due to invalid IL or missing references)
		//IL_075e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0763: Unknown result type (might be due to invalid IL or missing references)
		//IL_0768: Unknown result type (might be due to invalid IL or missing references)
		//IL_0778: Unknown result type (might be due to invalid IL or missing references)
		//IL_077d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0782: Unknown result type (might be due to invalid IL or missing references)
		//IL_0787: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_07af: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01db: Unknown result type (might be due to invalid IL or missing references)
		//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0216: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_07cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_028e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0300: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_030b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0310: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_0323: Unknown result type (might be due to invalid IL or missing references)
		//IL_033c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0341: Unknown result type (might be due to invalid IL or missing references)
		//IL_0348: Unknown result type (might be due to invalid IL or missing references)
		//IL_0365: Unknown result type (might be due to invalid IL or missing references)
		//IL_036b: Unknown result type (might be due to invalid IL or missing references)
		//IL_036c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0375: Unknown result type (might be due to invalid IL or missing references)
		//IL_037c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0381: Unknown result type (might be due to invalid IL or missing references)
		//IL_0386: Unknown result type (might be due to invalid IL or missing references)
		//IL_038b: Unknown result type (might be due to invalid IL or missing references)
		//IL_07df: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0612: Unknown result type (might be due to invalid IL or missing references)
		//IL_0617: Unknown result type (might be due to invalid IL or missing references)
		//IL_062d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0632: Unknown result type (might be due to invalid IL or missing references)
		//IL_043f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0464: Unknown result type (might be due to invalid IL or missing references)
		//IL_0469: Unknown result type (might be due to invalid IL or missing references)
		//IL_046e: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_051a: Unknown result type (might be due to invalid IL or missing references)
		//IL_051f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0524: Unknown result type (might be due to invalid IL or missing references)
		//IL_053a: Unknown result type (might be due to invalid IL or missing references)
		//IL_053f: Unknown result type (might be due to invalid IL or missing references)
		//IL_054f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0559: Unknown result type (might be due to invalid IL or missing references)
		//IL_055e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0563: Unknown result type (might be due to invalid IL or missing references)
		//IL_0573: Unknown result type (might be due to invalid IL or missing references)
		//IL_057d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0582: Unknown result type (might be due to invalid IL or missing references)
		//IL_0587: Unknown result type (might be due to invalid IL or missing references)
		//IL_058e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0594: Unknown result type (might be due to invalid IL or missing references)
		//IL_05a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_05bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_05dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_05e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_0644: Unknown result type (might be due to invalid IL or missing references)
		//IL_0649: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_07f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_07fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_07fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0801: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c53: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c67: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c6c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c81: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c86: Unknown result type (might be due to invalid IL or missing references)
		//IL_0811: Unknown result type (might be due to invalid IL or missing references)
		//IL_0813: Unknown result type (might be due to invalid IL or missing references)
		//IL_0818: Unknown result type (might be due to invalid IL or missing references)
		//IL_081d: Unknown result type (might be due to invalid IL or missing references)
		//IL_066e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0673: Unknown result type (might be due to invalid IL or missing references)
		//IL_0683: Unknown result type (might be due to invalid IL or missing references)
		//IL_068d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0692: Unknown result type (might be due to invalid IL or missing references)
		//IL_069f: Unknown result type (might be due to invalid IL or missing references)
		//IL_06a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_06b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_06be: Unknown result type (might be due to invalid IL or missing references)
		//IL_06c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_06d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_06fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_070a: Unknown result type (might be due to invalid IL or missing references)
		//IL_084c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0851: Unknown result type (might be due to invalid IL or missing references)
		//IL_082d: Unknown result type (might be due to invalid IL or missing references)
		//IL_082f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0834: Unknown result type (might be due to invalid IL or missing references)
		//IL_0839: Unknown result type (might be due to invalid IL or missing references)
		//IL_0870: Unknown result type (might be due to invalid IL or missing references)
		//IL_087a: Unknown result type (might be due to invalid IL or missing references)
		//IL_087f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0884: Unknown result type (might be due to invalid IL or missing references)
		//IL_0898: Unknown result type (might be due to invalid IL or missing references)
		//IL_089d: Unknown result type (might be due to invalid IL or missing references)
		//IL_08a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_08ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_08c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_08ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0900: Unknown result type (might be due to invalid IL or missing references)
		//IL_0905: Unknown result type (might be due to invalid IL or missing references)
		//IL_0919: Unknown result type (might be due to invalid IL or missing references)
		//IL_091e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0923: Unknown result type (might be due to invalid IL or missing references)
		//IL_0939: Unknown result type (might be due to invalid IL or missing references)
		//IL_093e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0950: Unknown result type (might be due to invalid IL or missing references)
		//IL_0955: Unknown result type (might be due to invalid IL or missing references)
		//IL_095a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0989: Unknown result type (might be due to invalid IL or missing references)
		//IL_098e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0990: Unknown result type (might be due to invalid IL or missing references)
		//IL_0997: Unknown result type (might be due to invalid IL or missing references)
		//IL_099c: Unknown result type (might be due to invalid IL or missing references)
		//IL_099e: Unknown result type (might be due to invalid IL or missing references)
		//IL_09a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_09cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_09da: Unknown result type (might be due to invalid IL or missing references)
		//IL_09df: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_09fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a04: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a09: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a1e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a20: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a22: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a27: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a29: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a2e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a33: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a48: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a4a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a4c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a51: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a53: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a58: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a5d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a72: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a74: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a76: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a7b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a7d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a82: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a87: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a9c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a9e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aa0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aa5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aa7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aac: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ab1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0acf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ad4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ad9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0adb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ae0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ae5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0afa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0afc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b03: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b08: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b0d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b0f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b14: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b19: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b2e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b30: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b37: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b3c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b41: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b4b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b50: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b55: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b5a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b6f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b71: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b78: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b7d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b82: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b84: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b89: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b8e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ba3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ba5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bac: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bb1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bb6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bc0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bc5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bcf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0be4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0be6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bed: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bf2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bf7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c01: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c06: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c0b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c10: Unknown result type (might be due to invalid IL or missing references)
		timer += Engine.DeltaTime;
		Model.Update();
		Vector2 val = (AllowUserRotation ? (-Input.MountainAim.Value * 0.8f) : Vector2.Zero);
		userOffset += (val - userOffset) * (1f - (float)Math.Pow(0.009999999776482582, Engine.DeltaTime));
		if (!rotateAroundCenter)
		{
			if (Area == 8)
			{
				userOffset.Y = Math.Max(0f, userOffset.Y);
			}
			if (Area == 7)
			{
				userOffset.X = Calc.Clamp(userOffset.X, -0.4f, 0.4f);
			}
		}
		if (!inFreeCameraDebugMode)
		{
			if (rotateAroundCenter)
			{
				rotateTimer -= Engine.DeltaTime * 0.1f;
				Vector3 val2 = default(Vector3);
				val2 = new Vector3((float)Math.Cos(rotateTimer) * 15f, 3f, (float)Math.Sin(rotateTimer) * 15f);
				Model.Camera.Position += (val2 - Model.Camera.Position) * (1f - (float)Math.Pow(0.10000000149011612, Engine.DeltaTime));
				Model.Camera.Target = RotateLookAt + Vector3.Up * userOffset.Y;
				Quaternion val3 = default(Quaternion).LookAt(Model.Camera.Position, Model.Camera.Target, Vector3.Up);
				Model.Camera.Rotation = Quaternion.Slerp(Model.Camera.Rotation, val3, Engine.DeltaTime * 4f);
				UntiltedCamera = Camera;
			}
			else
			{
				Vector2 val6;
				if (Animating)
				{
					percent = Calc.Approach(percent, 1f, Engine.DeltaTime / duration);
					float num = Ease.SineOut(percent);
					Model.Camera.Position = GetBetween(easeCameraFrom.Position, easeCameraTo.Position, num);
					Model.Camera.Target = GetBetween(easeCameraFrom.Target, easeCameraTo.Target, num);
					Vector3 val4 = easeCameraFrom.Rotation.Forward();
					Vector3 val5 = easeCameraTo.Rotation.Forward();
					val6 = val4.XZ();
					float value = val6.Length();
					val6 = val5.XZ();
					Vector2 val7 = Calc.AngleToVector(length: Calc.LerpClamp(value, val6.Length(), num), angleRadians: MathHelper.Lerp(val4.XZ().Angle(), easeCameraRotationAngleTo, num));
					float num2 = Calc.LerpClamp(val4.Y, val5.Y, num);
					Model.Camera.Rotation = default(Quaternion).LookAt(new Vector3(val7.X, num2, val7.Y), Vector3.Up);
					if (percent >= 1f)
					{
						rotateTimer = Calc.Angle(new Vector2(Model.Camera.Position.X, Model.Camera.Position.Z));
						Animating = false;
						if (OnEaseEnd != null)
						{
							OnEaseEnd();
						}
					}
				}
				else if (rotateAroundTarget)
				{
					rotateTimer -= Engine.DeltaTime * 0.1f;
					val6 = new Vector2(easeCameraTo.Target.X, easeCameraTo.Target.Z) - new Vector2(easeCameraTo.Position.X, easeCameraTo.Position.Z);
					float num3 = val6.Length();
					Vector3 val8 = default(Vector3);
					val8 = new Vector3(easeCameraTo.Target.X + (float)Math.Cos(rotateTimer) * num3, easeCameraTo.Position.Y, easeCameraTo.Target.Z + (float)Math.Sin(rotateTimer) * num3);
					Model.Camera.Position += (val8 - Model.Camera.Position) * (1f - (float)Math.Pow(0.10000000149011612, Engine.DeltaTime));
					Model.Camera.Target = easeCameraTo.Target + Vector3.Up * userOffset.Y * 2f + Vector3.Left * userOffset.X * 2f;
					Quaternion val9 = default(Quaternion).LookAt(Model.Camera.Position, Model.Camera.Target, Vector3.Up);
					Model.Camera.Rotation = Quaternion.Slerp(Model.Camera.Rotation, val9, Engine.DeltaTime * 4f);
					UntiltedCamera = Camera;
				}
				else
				{
					Model.Camera.Rotation = easeCameraTo.Rotation;
					Model.Camera.Target = easeCameraTo.Target;
				}
				UntiltedCamera = Camera;
				if (userOffset != Vector2.Zero && !rotateAroundTarget)
				{
					Vector3 val10 = Model.Camera.Rotation.Left() * userOffset.X * 0.25f;
					Vector3 val11 = Model.Camera.Rotation.Up() * userOffset.Y * 0.25f;
					Vector3 pos = Model.Camera.Position + Model.Camera.Rotation.Forward() + val10 + val11;
					Model.Camera.LookAt(pos);
				}
			}
		}
		else
		{
			Vector3 val12 = Vector3.Transform(Vector3.Forward, Model.Camera.Rotation.Conjugated());
			Model.Camera.Rotation = Model.Camera.Rotation.LookAt(Vector3.Zero, val12, Vector3.Up);
			Vector3 val13 = Vector3.Transform(Vector3.Left, Model.Camera.Rotation.Conjugated());
			Vector3 val14 = default(Vector3);
			val14 = new Vector3(0f, 0f, 0f);
			if (MInput.Keyboard.Check((Keys)87))
			{
				val14 += val12;
			}
			if (MInput.Keyboard.Check((Keys)83))
			{
				val14 -= val12;
			}
			if (MInput.Keyboard.Check((Keys)68))
			{
				val14 -= val13;
			}
			if (MInput.Keyboard.Check((Keys)65))
			{
				val14 += val13;
			}
			if (MInput.Keyboard.Check((Keys)81))
			{
				val14 += Vector3.Up;
			}
			if (MInput.Keyboard.Check((Keys)90))
			{
				val14 += Vector3.Down;
			}
			Model.Camera.Position += val14 * (MInput.Keyboard.Check((Keys)160) ? 0.5f : 5f) * Engine.DeltaTime;
			if (MInput.Mouse.CheckLeftButton)
			{
				MouseState state = Mouse.GetState();
				Viewport viewport = Engine.Graphics.GraphicsDevice.Viewport;
				int num4 = viewport.Width / 2;
				viewport = Engine.Graphics.GraphicsDevice.Viewport;
				int num5 = viewport.Height / 2;
				int num6 = state.X - num4;
				int num7 = state.Y - num5;
				Model.Camera.Rotation *= Quaternion.CreateFromAxisAngle(Vector3.Up, (float)num6 * 0.1f * Engine.DeltaTime);
				Model.Camera.Rotation *= Quaternion.CreateFromAxisAngle(val13, (float)(-num7) * 0.1f * Engine.DeltaTime);
				Mouse.SetPosition(num4, num5);
			}
			if (Area >= 0)
			{
				Vector3 target = AreaData.Areas[Area].MountainIdle.Target;
				Vector3 val15 = val13 * 0.05f;
				Vector3 val16 = Vector3.Up * 0.05f;
				Model.DebugPoints.Clear();
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 + val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 + val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 + val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 * 0.25f - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 * 0.25f - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 * 0.25f + Vector3.Down * 100f, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 * 0.25f - val16, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target + val15 * 0.25f + Vector3.Down * 100f, Color.Red));
				Model.DebugPoints.Add(new VertexPositionColor(target - val15 * 0.25f + Vector3.Down * 100f, Color.Red));
			}
		}
		door = Calc.Approach(door, (Area == 9 && !rotateAroundCenter) ? 1 : 0, Engine.DeltaTime * 1f);
		Model.CoreWallPosition = Vector3.Lerp(Vector3.Zero, -new Vector3(-1.5f, 1.5f, 1f), Ease.CubeInOut(door));
		Model.NearFogAlpha = Calc.Approach(Model.NearFogAlpha, (ForceNearFog || rotateAroundCenter) ? 1 : 0, (float)(rotateAroundCenter ? 1 : 4) * Engine.DeltaTime);
		if (Celeste.PlayMode == Celeste.PlayModes.Debug)
		{
			if (MInput.Keyboard.Pressed((Keys)80))
			{
				Console.WriteLine(GetCameraString());
			}
			if (MInput.Keyboard.Pressed((Keys)113))
			{
				Engine.Scene = new OverworldLoader(Overworld.StartMode.ReturnFromOptions);
			}
			if (MInput.Keyboard.Pressed((Keys)32))
			{
				inFreeCameraDebugMode = !inFreeCameraDebugMode;
			}
			Model.DrawDebugPoints = inFreeCameraDebugMode;
			if (MInput.Keyboard.Pressed((Keys)112))
			{
				AreaData.ReloadMountainViews();
			}
		}
	}

	private Vector3 GetBetween(Vector3 from, Vector3 to, float ease)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from2 = default(Vector2);
		from2 = new Vector2(from.X, from.Z);
		Vector2 from3 = default(Vector2);
		from3 = new Vector2(to.X, to.Z);
		float startAngle = Calc.Angle(from2, Vector2.Zero);
		float endAngle = Calc.Angle(from3, Vector2.Zero);
		float angleRadians = Calc.AngleLerp(startAngle, endAngle, ease);
		float num = from2.Length();
		float num2 = from3.Length();
		float length = num + (num2 - num) * ease;
		float num3 = from.Y + (to.Y - from.Y) * ease;
		Vector2 val = -Calc.AngleToVector(angleRadians, length);
		return new Vector3(val.X, num3, val.Y);
	}

	public override void BeforeRender(Scene scene)
	{
		Model.BeforeRender(scene);
	}

	public override void Render(Scene scene)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): Model.Render(scene) draws the 3D straight into the back buffer at native
		// resolution (no offscreen mountain buffer to blit here any more).
		long __t0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Model.Render(scene);
		long __t1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Draw.SpriteBatch.Begin((SpriteSortMode)1, BlendState.NonPremultiplied, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
		OVR.Atlas["vignette"].Draw(Vector2.Zero, Vector2.Zero, Color.White * 0.2f);
		Draw.SpriteBatch.End();
		if (inFreeCameraDebugMode)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)1, BlendState.NonPremultiplied, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
			ActiveFont.DrawOutline(GetCameraString(), new Vector2(8f, 8f), Vector2.Zero, Vector2.One * 0.75f, Color.White, 2f, Color.Black);
			Draw.SpriteBatch.End();
		}
		long __t2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Engine.PspLog && __t2 - __t0 >= 6000)
		{
			Console.WriteLine("MRND us=" + (__t2 - __t0) + " model=" + (__t1 - __t0) + " vig=" + (__t2 - __t1));
		}
	}

	public void SnapCamera(int area, MountainCamera transform, bool targetRotate = false)
	{
		Area = area;
		Animating = false;
		rotateAroundCenter = false;
		rotateAroundTarget = targetRotate;
		Model.Camera = transform;
		// Port (PSP): Update() copies easeCameraTo's rotation and target into the camera when
		// it is neither animating nor rotating; without this a snapped camera (the title
		// screen's) took the default zero quaternion (identity rotation) and looked wrong.
		easeCameraFrom = transform;
		easeCameraTo = transform;
		UntiltedCamera = transform;
		percent = 1f;
	}

	public void SnapState(int state)
	{
		Model.SnapState(state);
	}

	public float EaseCamera(int area, MountainCamera transform, float? duration = null, bool nearTarget = true, bool targetRotate = false)
	{
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0173: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_0181: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		if (Area != area && area >= 0)
		{
			PlayWhoosh(Area, area);
		}
		Area = area;
		percent = 0f;
		Animating = true;
		rotateAroundCenter = false;
		rotateAroundTarget = targetRotate;
		userOffset = Vector2.Zero;
		easeCameraFrom = Model.Camera;
		if (nearTarget)
		{
			easeCameraFrom.Target = easeCameraFrom.Position + (easeCameraFrom.Target - easeCameraFrom.Position).SafeNormalize() * 0.5f;
		}
		easeCameraTo = transform;
		float num = easeCameraFrom.Rotation.Forward().XZ().Angle();
		float radiansB = easeCameraTo.Rotation.Forward().XZ().Angle();
		float num2 = Calc.AngleDiff(num, radiansB);
		float num3 = (float)(-Math.Sign(num2)) * ((float)Math.PI * 2f - Math.Abs(num2));
		Vector3 between = GetBetween(easeCameraFrom.Position, easeCameraTo.Position, 0.5f);
		Vector2 val = Calc.AngleToVector(MathHelper.Lerp(num, num + num2, 0.5f), 1f);
		Vector2 val2 = Calc.AngleToVector(MathHelper.Lerp(num, num + num3, 0.5f), 1f);
		Vector3 val3 = between + new Vector3(val.X, 0f, val.Y);
		float num4 = val3.Length();
		val3 = between + new Vector3(val2.X, 0f, val2.Y);
		if (num4 < val3.Length())
		{
			easeCameraRotationAngleTo = num + num2;
		}
		else
		{
			easeCameraRotationAngleTo = num + num3;
		}
		if (!duration.HasValue)
		{
			this.duration = GetDuration(easeCameraFrom, easeCameraTo);
		}
		else
		{
			this.duration = duration.Value;
		}
		return this.duration;
	}

	public void EaseState(int state)
	{
		Model.EaseState(state);
	}

	public void GotoRotationMode()
	{
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		if (!rotateAroundCenter)
		{
			rotateAroundCenter = true;
			rotateTimer = Calc.Angle(new Vector2(Model.Camera.Position.X, Model.Camera.Position.Z));
			Model.EaseState(0);
		}
	}

	private float GetDuration(MountainCamera from, MountainCamera to)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		float value = Calc.AngleDiff(Calc.Angle(new Vector2(from.Position.X, from.Position.Z), new Vector2(from.Target.X, from.Target.Z)), Calc.Angle(new Vector2(to.Position.X, to.Position.Z), new Vector2(to.Target.X, to.Target.Z)));
		Vector3 val = from.Position - to.Position;
		return Calc.Clamp((float)(Math.Max(val2: Math.Sqrt(val.Length()) / 3.0, val1: Math.Abs(value) * 0.5f) * 0.699999988079071), 0.3f, 1.1f);
	}

	private void PlayWhoosh(int from, int to)
	{
		string text = "";
		if (from == 0 && to == 1)
		{
			text = "event:/ui/world_map/whoosh/400ms_forward";
		}
		else if (from == 1 && to == 0)
		{
			text = "event:/ui/world_map/whoosh/400ms_back";
		}
		else if (from == 1 && to == 2)
		{
			text = "event:/ui/world_map/whoosh/600ms_forward";
		}
		else if (from == 2 && to == 1)
		{
			text = "event:/ui/world_map/whoosh/600ms_back";
		}
		else if (from < to && from > 1 && from < 7)
		{
			text = "event:/ui/world_map/whoosh/700ms_forward";
		}
		else if (from > to && from > 2 && from < 8)
		{
			text = "event:/ui/world_map/whoosh/700ms_back";
		}
		else if (from == 7 && to == 8)
		{
			text = "event:/ui/world_map/whoosh/1000ms_forward";
		}
		else if (from == 8 && to == 7)
		{
			text = "event:/ui/world_map/whoosh/1000ms_back";
		}
		else if (from == 8 && to == 9)
		{
			text = "event:/ui/world_map/whoosh/600ms_forward";
		}
		else if (from == 9 && to == 8)
		{
			text = "event:/ui/world_map/whoosh/600ms_back";
		}
		else if (from == 9 && to == 10)
		{
			text = "event:/ui/world_map/whoosh/1000ms_forward";
		}
		else if (from == 10 && to == 9)
		{
			text = "event:/ui/world_map/whoosh/1000ms_back";
		}
		if (!string.IsNullOrEmpty(text))
		{
			Audio.Play(text);
		}
	}

	private string GetCameraString()
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		Vector3 position = Model.Camera.Position;
		Vector3 val = position + Vector3.Transform(Vector3.Forward, Model.Camera.Rotation.Conjugated()) * 2f;
		return "position=\"" + position.X.ToString("0.000") + ", " + position.Y.ToString("0.000") + ", " + position.Z.ToString("0.000") + "\" \ntarget=\"" + val.X.ToString("0.000") + ", " + val.Y.ToString("0.000") + ", " + val.Z.ToString("0.000") + "\"";
	}
}
